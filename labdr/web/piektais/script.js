// Array of transaction objects
let transactions = [];
let nextId = 1; // unique id for each transaction (used for removal)

// Execute the script when the HTML document has been completely parsed
document.addEventListener("DOMContentLoaded", (event) => {

  const form = document.getElementById("transaction-form");
  const transactionList = document.getElementById("transaction-list");
  const sortSelect = document.getElementById("sort");

  let currentTypeFilter = "All";

  // ---------- Validation ----------

  function setError(field, message) {
    document.getElementById(field + "-error").textContent = message;
  }

  function clearErrors() {
    ["description", "type", "category", "amount", "date"].forEach(f => setError(f, ""));
  }

  // Date in YYYY-MM-DD format
  function todayString() {
    const now = new Date();
    const month = String(now.getMonth() + 1).padStart(2, "0");
    const day = String(now.getDate()).padStart(2, "0");
    return `${now.getFullYear()}-${month}-${day}`;
  }

  // Returns true if all fields are valid; shows error messages otherwise
  function validateForm() {
    clearErrors();
    let valid = true;

    const description = document.getElementById("description").value.trim();
    const type = document.getElementById("type").value;
    const category = document.getElementById("category").value;
    const amountRaw = document.getElementById("amount").value.trim();
    const date = document.getElementById("date").value;

    if (description === "") {
      setError("description", "Description is required.");
      valid = false;
    } else if (description.length < 3) {
      setError("description", "Description must contain at least 3 characters.");
      valid = false;
    }

    if (type === "") {
      setError("type", "Please select a transaction type.");
      valid = false;
    }

    if (category === "") {
      setError("category", "Please select a category.");
      valid = false;
    }

    if (amountRaw === "") {
      setError("amount", "Amount is required.");
      valid = false;
    } else {
      const amount = Number(amountRaw);
      if (isNaN(amount)) {
        setError("amount", "Amount must be a valid number.");
        valid = false;
      } else if (amount <= 0) {
        setError("amount", "Amount must be greater than 0.");
        valid = false;
      } else if (amount > 10000) {
        setError("amount", "Amount must not exceed 10000 EUR.");
        valid = false;
      }
    }

    if (date === "") {
      setError("date", "Date is required.");
      valid = false;
    } else if (date > todayString()) { // ISO dates compare correctly as strings
      setError("date", "Date must not be in the future.");
      valid = false;
    }

    return valid;
  }

  // ---------- Adding transactions ----------

  form.addEventListener("submit", (e) => {
    e.preventDefault();

    if (!validateForm()) {
      return;
    }

    const transaction = {
      id: nextId++,
      description: document.getElementById("description").value.trim(),
      type: document.getElementById("type").value,
      category: document.getElementById("category").value,
      amount: Number(document.getElementById("amount").value),
      date: document.getElementById("date").value
    };

    transactions.push(transaction);

    form.reset();
    clearErrors();

    renderTransactions();
    updateSummary();
  });

  // ---------- Filtering ----------

  // Transaction type filter buttons
  document.querySelectorAll('input[name="type-filter"]').forEach(radio => {
    radio.addEventListener("change", () => {
      currentTypeFilter = radio.value;
      renderTransactions();
    });
  });

  // ---------- Sorting ----------

  sortSelect.addEventListener("change", () => {
    renderTransactions();
  });

  function sortTransactions(list, sortValue) {
    switch (sortValue) {
      case "description-asc":
        return list.sort((a, b) => a.description.localeCompare(b.description));
      case "description-desc":
        return list.sort((a, b) => b.description.localeCompare(a.description));
      case "amount-asc":
        return list.sort((a, b) => a.amount - b.amount);
      case "amount-desc":
        return list.sort((a, b) => b.amount - a.amount);
      case "date-asc":
        return list.sort((a, b) => a.date.localeCompare(b.date));
      case "date-desc":
        return list.sort((a, b) => b.date.localeCompare(a.date));
      default:
        return list; // no sorting selected: keep insertion order
    }
  }

  // ---------- Rendering ----------

  // Helper to create a table cell with text
  function createCell(text) {
    const td = document.createElement("td");
    td.textContent = text;
    return td;
  }

  // Function to render transactions
  function renderTransactions() {
    transactionList.innerHTML = "";

    // Filter (creates a new array, so the original is not modified)
    let visible = transactions.filter(t =>
      currentTypeFilter === "All" || t.type === currentTypeFilter
    );

    // Sort the filtered copy
    visible = sortTransactions(visible, sortSelect.value);

    visible.forEach(t => {
      const tr = document.createElement("tr");

      tr.appendChild(createCell(t.description));
      tr.appendChild(createCell(t.type));
      tr.appendChild(createCell(t.category));

      // Amount: green with "+" for income, red with "-" for expenses
      const amountCell = document.createElement("td");
      const sign = t.type === "Income" ? "+" : "-";
      amountCell.textContent = sign + t.amount.toFixed(2);
      amountCell.style.color = t.type === "Income" ? "green" : "red";
      tr.appendChild(amountCell);

      tr.appendChild(createCell(t.date));

      // Remove button
      const actionCell = document.createElement("td");
      const removeBtn = document.createElement("button");
      removeBtn.type = "button";
      removeBtn.textContent = "Remove";
      removeBtn.addEventListener("click", () => removeTransaction(t.id));
      actionCell.appendChild(removeBtn);
      tr.appendChild(actionCell);

      transactionList.appendChild(tr);
    });
  }

  // ---------- Removing ----------

  function removeTransaction(id) {
    transactions = transactions.filter(t => t.id !== id);
    renderTransactions();
    updateSummary();
  }

  // ---------- Summary ----------

  // Function to update the financial summary
  // (uses all transactions, so filtering and sorting do not affect it)
  function updateSummary() {
    const totalIncome = transactions
      .filter(t => t.type === "Income")
      .reduce((sum, t) => sum + t.amount, 0);

    const totalExpenses = transactions
      .filter(t => t.type === "Expense")
      .reduce((sum, t) => sum + t.amount, 0);

    const balance = totalIncome - totalExpenses;

    document.getElementById("total-income").textContent = totalIncome.toFixed(2);
    document.getElementById("total-expenses").textContent = totalExpenses.toFixed(2);
    document.getElementById("balance").textContent = balance.toFixed(2);
  }

  // Initial render
  renderTransactions();
  updateSummary();
});
