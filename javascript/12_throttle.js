function throttle(fn, limitMs) {
  let inThrottle = false;
  return function (...args) {
    if (!inThrottle) {
      fn.apply(this, args);
      inThrottle = true;
      setTimeout(() => {
        inThrottle = false;
      }, limitMs);
    }
  };
}

const log = throttle((msg) => console.log(msg), 500);
log("First call executes immediately");
