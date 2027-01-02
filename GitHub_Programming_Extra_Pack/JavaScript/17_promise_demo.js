const wait=ms=>new Promise(resolve=>setTimeout(resolve,ms)); wait(300).then(()=>console.log("Finished waiting"));
