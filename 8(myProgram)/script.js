let toDo = prompt("What do you want to do?");
const array = [];
while (toDo !== "quit") {
  if (toDo === "new") {
    const newToDO = prompt("Enter new toDo");
    array.push(newToDO);

    
  } else if (toDo === "delete") {
    const indexDelete = prompt("Enter index to delete: ");
    array.splice(indexDelete, 1);

    
  } else if (toDo === "list") {
    console.log("*********YOUR LIST TODOS*********");
    for (let i = 0; i < array.length; i++) {
      const el = array[i];
      console.log(`${i}. ${el}`)
    }
    console.log("************************************");
    
  } else {
    prompt("Syntax error. Enter any key.");
  }
  toDo = prompt("What do you want to do?");
}
console.log("U quit");
