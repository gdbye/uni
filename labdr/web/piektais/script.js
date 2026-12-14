
// Array of transaction objects
let transactions = [];

// Execute the script when the HTML document has been completely parsed
document.addEventListener("DOMContentLoaded", (event) => {

    const form = document.getElementById("transaction-form");
    const transactionList = document.getElementById("transaction-list");
    const sortSelect = document.getElementById("sort");

    let currentTypeFilter = "All";

    // TODO:
    // 1. Validate form fields
    // 2. Create transaction object and push it into transactions[]
    // 3. Render transaction table with signed and colored amounts
    // 4. Implement removal of transactions
    // 5. Implement filtering by transaction type
    // 6. Implement sorting
    // 7. Update the financial summary

    form.addEventListener("submit", (e) => {
        // TODO: add transaction
    });

    // Transaction type filter buttons
    document.querySelectorAll('input[name="type-filter"]').forEach(radio => {
        radio.addEventListener("change", () => {
            // TODO: re-render filtered transactions with sorting
        });
    });

    // Sorting
    sortSelect.addEventListener("change", () => {
        // TODO: re-render filtered transactions with sorting
    });

    // Function to render transactions
    function renderTransactions() {
        transactionList.innerHTML = "";
        // TODO: apply filtering, sorting, and render
    }

    // Function to update the financial summary
    function updateSummary() {
        // TODO: calculate and display total income
        // TODO: calculate and display total expenses
        // TODO: calculate and display current balance
    }
});
