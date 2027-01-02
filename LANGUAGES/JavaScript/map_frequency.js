const words = ["red", "blue", "red", "green", "blue", "red"];
const counts = new Map();
for (const word of words) counts.set(word, (counts.get(word) ?? 0) + 1);
console.log(Object.fromEntries(counts));
