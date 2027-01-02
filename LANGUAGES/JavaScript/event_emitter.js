const { EventEmitter } = require("node:events");
const events = new EventEmitter();
events.on("message", text => console.log("Received:", text));
events.emit("message", "Hello from an event");
