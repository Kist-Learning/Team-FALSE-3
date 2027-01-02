const fib = n => { let a=0,b=1,r=[]; for(let i=0;i<n;i++){ r.push(a); [a,b]=[b,a+b]; } return r; }; console.log(fib(10));
