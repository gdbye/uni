const posWords = [
  "great",
  "excellent",
  "good",
  "amazing",
  "wonderful",
  "happy",
  "awesome"
];

const negWords = [
  "bad",
  "poor",
  "terrible",
  "awful",
  "horrible",
  "sad",
  "disappointing"
];

function evaluateWord(word) {
  let cleanWord = word.toLowerCase();

  if (posWords.includes(cleanWord)) {
    return "positive";
  } else if (negWords.includes(cleanWord)) {
    return "negative";
  } else {
    return "neutral";
  }
}

function analyzeFeedback(feedback) {
  const words = feedback.split(" ");

  let posCount = 0;
  let negCount = 0;
  let neutCount = 0;
  let score = 0;

  const foundPos = [];
  const fondNeg = [];

  words.forEach(word => {
    const cleanWord = word.replace(/[,.!?]+$/, "");//removes puncuation

    const result = evaluateWord(cleanWord);

    if (result === "positive") {
      posCount++;
      score++;

      if (!foundPos.includes(cleanWord.toLowerCase())) {
        foundPos.push(cleanWord.toLowerCase());
      }

    } else if (result === "negative") {
      negCount++;
      score--;

      if (!fondNeg.includes(cleanWord.toLowerCase())) {
        fondNeg.push(cleanWord.toLowerCase());
      }

    } else {
      neutCount++;
    }
  });

  console.log("Positive words:", posCount);
  console.log("Negative words:", negCount);
  console.log("Neutral words:", neutCount);
  console.log("Feedback score:", score);

  console.log("Found positive words:", foundPos);
  console.log("Found negative words:", fondNeg);
}

const feedback = "The service was good and the staff was happy, but the enviroment was awful.";

analyzeFeedback(feedback);

