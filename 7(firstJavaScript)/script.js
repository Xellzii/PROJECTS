// let array = [
//     ['John', 'Candy', 'Mellon'],
//     ['Byba', 'Barbie', 'Jhorge'],
//     ['Jojo', 'Gaga', 'Barbie', 'Lolly']
// ]

// for (let i = 0; i < array.length; i++) {
//     let name = array[i];
//     for(let j = 0; j < name.length; j++){
//         console.log(name[j])
//     }
// }

// let input = prompt("Hello, print smth.");

// while (true) {
//     if (input.toLowerCase() === 'stop') break;
//     input = prompt(input);
// }

let max = parseInt(prompt("Enter a maximum: "));
console.log("Max is: " + max);

while (!max) {
  max = parseInt(prompt("Enter valid number: "));
  console.log("cycle");
}

let randNum = parseInt(Math.floor(Math.random() * max) + 1);
console.log("Random num is: " + randNum);
let num = prompt("Guess the number: ");

while (parseInt(num) !== randNum) {
  if (num < randNum) {
    num = prompt("Too low, try again: ");
  } else if (num > randNum) {
    num = prompt("Too hight, try again: ");
  } else if (num === "q") {
    console.log("quitting!!!");
    break;
  } else {
    num = prompt("ENTER ONLY NUMS!!!");
  }
}
console.log(`Num: ${num}, Rand num: ${randNum}.`);
if (num == randNum) {
  console.log("YOU WIN!!!");
} else {
  console.log("Well done.");
}

const numbers = [1, 2, 3, 4, 5, 6, 7, 8, 9]; //DON'T CHANGE THIS LINE PLEASE!

// WRITE YOUR LOOP BELOW THIS LINE
for (num of numbers) {
  console.log(num * num);
}