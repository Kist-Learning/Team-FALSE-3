function groupBy(items, keyFn) {
  return items.reduce((groups, item) => {
    const key = keyFn(item);
    if (!groups[key]) {
      groups[key] = [];
    }
    groups[key].push(item);
    return groups;
  }, {});
}

const words = ["apple", "apricot", "banana", "blueberry"];
console.log(groupBy(words, (w) => w[0]));
