const wait = ms => new Promise(resolve => setTimeout(resolve, ms));
wait(100).then(() => "step one").then(value => console.log(value));
