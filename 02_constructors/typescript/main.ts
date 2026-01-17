import { Customer } from "./Customer";

console.log("Default");
const c1 = new Customer();
c1.display();

console.log("Parameterized");
const c2 = new Customer("Arya", 101, 1000);
c2.display();

console.log("Overloaded");
const c3 = new Customer("Dev", 102, 0);
c3.display();

console.log("Copy (Clone)");
const c4 = c2.clone();
c4.display();

console.log("Depositing 500 into c2...");
c2.deposit(500);

console.log("c2:");
c2.display();

console.log("c4 (should not change):");
c4.display();

console.log("Same reference (shallow copy)");
// just another reference
const c5 = c2; 
c2.deposit(500);

console.log("c2:");
c2.display();

console.log("c5 (also changed because same object):");
c5.display();
