const values = [1, 2, 3, 4, 5, 6];
console.log("Doubled:", values.map(n => n * 2));
console.log("Even:", values.filter(n => n % 2 === 0));
console.log("Sum:", values.reduce((total, n) => total + n, 0));
