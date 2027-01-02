const words=["cat","dog","cat","bird","dog","cat"]; const counts=new Map(); for(const w of words)counts.set(w,(counts.get(w)||0)+1); console.log(Object.fromEntries(counts));
