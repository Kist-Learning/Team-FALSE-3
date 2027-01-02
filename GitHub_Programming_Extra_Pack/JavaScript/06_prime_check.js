const n=Number(process.argv[2]??29); let prime=n>=2; for(let d=2;d<=Math.sqrt(n);d++)if(n%d===0)prime=false; console.log(prime?"Prime":"Not prime");
