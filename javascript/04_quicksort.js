const qs = a => a.length<=1 ? a : [...qs(a.slice(1).filter(x=>x<a[0])), a[0], ...qs(a.slice(1).filter(x=>x>=a[0]))]; console.log(qs([4,2,7,1,9]));
