const count = s => s.split(/\s+/).reduce((m,w)=>(m[w]=(m[w]||0)+1,m),{}); console.log(count('git commit git push'));
