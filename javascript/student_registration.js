const readline = require("readline");

const rl = readline.createInterface({
  input: process.stdin,
  output: process.stdout,
});

console.log("=== Student Registration Status Checker ===\n");

rl.question("Enter student name: ", (name) => {
  rl.question("Enter number of registered units: ", (unitsInput) => {
    const units = parseInt(unitsInput);

    let status;
    if (units > 7) {
      status = "Overload - Approval Required";
    } else {
      status = "Registration Accepted";
    }

    console.log("\n--- Registration Summary ---");
    console.log(`Student Name : ${name}`);
    console.log(`Units        : ${units}`);
    console.log(`Status       : ${status}`);
    console.log("----------------------------");

    rl.close();
  });
});