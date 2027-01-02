async function showExample() {
  const response = await Promise.resolve({ status: "success", items: 3 });
  console.log(response);
}
showExample();
