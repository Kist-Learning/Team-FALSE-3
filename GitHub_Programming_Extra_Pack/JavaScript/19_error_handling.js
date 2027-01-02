try { JSON.parse("{bad json}"); } catch (error) { console.log("Could not parse JSON:", error.message); }
