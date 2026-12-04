# JavaScript Complete Notes

## Beginner to Advanced --- One-File Study Guide

> **How to use this file in VS Code:** Open this `.md` file in VS Code.
> Use the Outline panel to navigate headings. JavaScript examples are
> marked with `javascript` for syntax highlighting. Copy a code example
> into a `.js` file only when you want to execute it; all notes and
> examples remain documented in this one file.

------------------------------------------------------------------------

## Table of Contents

1.  [Introduction to JavaScript](#1-introduction-to-javascript)
2.  [Setup and First Program](#2-setup-and-first-program)
3.  [Variables and Data Types](#3-variables-and-data-types)
4.  [Operators](#4-operators)
5.  [Conditional Statements](#5-conditional-statements)
6.  [Loops](#6-loops)
7.  [Functions](#7-functions)
8.  [Arrays](#8-arrays)
9.  [Strings](#9-strings)
10. [Objects](#10-objects)
11. [DOM Manipulation](#11-dom-manipulation)
12. [Events and Forms](#12-events-and-forms)
13. [Modern JavaScript (ES6+)](#13-modern-javascript-es6)
14. [Asynchronous JavaScript](#14-asynchronous-javascript)
15. [Error Handling, Debugging and Best
    Practices](#15-error-handling-debugging-and-best-practices)
16. [Advanced JavaScript Concepts](#16-advanced-javascript-concepts)
17. [Browser APIs, JSON and Storage](#17-browser-apis-json-and-storage)
18. [Modules, npm and Node.js](#18-modules-npm-and-nodejs)
19. [Common Mistakes and Their
    Fixes](#19-common-mistakes-and-their-fixes)
20. [Mini Project Briefs](#20-mini-project-briefs)
21. [50 JavaScript Interview Questions and
    Answers](#21-50-javascript-interview-questions-and-answers)
22. [20 Output-Based Practice
    Questions](#22-20-output-based-practice-questions)
23. [Quick Revision Cheat Sheet](#23-quick-revision-cheat-sheet)

------------------------------------------------------------------------

# 1. Introduction to JavaScript

### What is JavaScript?

JavaScript (JS) is a high-level programming language used to make
websites interactive and dynamic. HTML provides structure, CSS provides
appearance, and JavaScript provides behaviour.

Examples of what JavaScript can do: - Respond when a user clicks a
button. - Validate form inputs. - Display messages and update page
content. - Fetch information from a server without reloading the page. -
Build web applications, games, server applications and tools.

### JavaScript is not Java

JavaScript and Java are different programming languages. Their names are
similar, but their syntax, runtime environments and common uses differ.

### Where does JavaScript run?

-   **Browser:** Chrome, Edge, Firefox and other browsers provide a
    JavaScript engine and browser APIs such as the DOM.
-   **Node.js:** Runs JavaScript outside the browser, commonly for
    servers, scripts and command-line tools.

**Important:** `document`, `window`, `alert()` and DOM methods are
browser features. They are not automatically available in ordinary
Node.js scripts.

### How JavaScript works

1.  You write JavaScript source code.
2.  A JavaScript engine parses and executes it.
3.  The program produces a result or performs an action.
4.  In a browser, JavaScript can interact with the webpage through
    browser APIs.

### Features of JavaScript

-   Dynamically typed: a variable can hold values of different types
    over time.
-   Case-sensitive: `name` and `Name` are different identifiers.
-   Supports object-oriented, functional and event-driven programming.
-   Runs in browsers and, with Node.js, outside browsers.
-   Has first-class functions: functions can be stored in variables and
    passed to other functions.

------------------------------------------------------------------------

# 2. Setup and First Program

### Running JavaScript in VS Code

1.  Install Visual Studio Code.
2.  Install Node.js if you want to run JavaScript from the terminal.
3.  Create a file named `first.js`.
4.  Write JavaScript code.
5.  Open the VS Code terminal: **Terminal → New Terminal**.
6.  Run `node first.js`.

Example:

``` javascript
console.log("Hello, JavaScript!");
```

Expected terminal output:

``` text
Hello, JavaScript!
```

### Browser method

Create an HTML file and place JavaScript inside a `<script>` element:

``` html
<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <title>JavaScript Demo</title>
</head>
<body>
  <h1 id="heading">Original heading</h1>

  <script>
    document.getElementById("heading").textContent = "Hello, JavaScript!";
  </script>
</body>
</html>
```

Open the HTML file in a browser. The heading changes.

### Output methods

``` javascript
console.log("For debugging and terminal output");
console.warn("Warning message");
console.error("Error message");
console.table([{ name: "Asha", age: 20 }, { name: "Dev", age: 21 }]);
```

-   `console.log()` displays general output.
-   `console.warn()` displays a warning.
-   `console.error()` displays an error message.
-   `console.table()` displays tabular data in supported developer
    consoles.

### Comments

``` javascript
// This is a single-line comment.

/*
  This is a
  multi-line comment.
*/

const taxRate = 0.05; // Short explanation beside code
```

Comments explain code; they do not execute.

------------------------------------------------------------------------

# 3. Variables and Data Types

## 3.1 Declaring variables

A variable is a named place used to refer to a value.

``` javascript
let age = 20;
const country = "India";
var oldStyle = "Avoid var in most modern code";

console.log(age);
console.log(country);
```

  Keyword   Reassignment   Scope      Typical use
  --------- -------------- ---------- -----------------------------------
  `let`     Allowed        Block      Value may change
  `const`   Not allowed    Block      Binding should not be reassigned
  `var`     Allowed        Function   Older JavaScript; generally avoid

`const` prevents reassignment of the variable binding. It does not make
an object or array deeply immutable.

``` javascript
const student = { name: "Riya" };
student.name = "Mira"; // Allowed: object property changes
// student = {};       // TypeError: cannot reassign a const binding
```

### Naming rules

-   Names can contain letters, digits, `_` and `$`.
-   Names cannot begin with a digit.
-   Reserved keywords cannot be used as variable names.
-   Names are case-sensitive.
-   Prefer descriptive camelCase names: `studentName`, `totalMarks`.

## 3.2 Data types

JavaScript has primitive types and objects.

### Primitive types

  Type        Example
  ----------- -------------------------
  String      `"Hello"`
  Number      `25`, `3.14`, `NaN`
  BigInt      `12345678901234567890n`
  Boolean     `true`, `false`
  Undefined   `let x;`
  Null        `let result = null;`
  Symbol      `Symbol("id")`

### Object type

Objects include ordinary objects, arrays and functions.

``` javascript
const person = { name: "Aarav", age: 20 };
const colors = ["red", "green", "blue"];
function greet() {
  return "Hello";
}
```

### Checking a type

Use `typeof` for many basic type checks:

``` javascript
console.log(typeof "hello"); // "string"
console.log(typeof 42);      // "number"
console.log(typeof true);    // "boolean"
console.log(typeof undefined); // "undefined"
console.log(typeof 10n);     // "bigint"
console.log(typeof Symbol()); // "symbol"
console.log(typeof {});      // "object"
console.log(typeof []);      // "object"
console.log(typeof null);    // "object" (historical JavaScript behaviour)
console.log(typeof function () {}); // "function"
```

For arrays, use `Array.isArray(value)`.

``` javascript
console.log(Array.isArray([1, 2, 3])); // true
```

## 3.3 Dynamic typing

A variable can refer to values of different types:

``` javascript
let value = 100;
value = "one hundred";
value = true;

console.log(value); // true
```

This flexibility is called dynamic typing.

## 3.4 Type conversion

Explicit conversion is often clearer than relying on automatic
conversion.

``` javascript
const textNumber = "45";
const number = Number(textNumber);
console.log(number + 5); // 50

const value = 99;
console.log(String(value)); // "99"

console.log(Boolean(1));    // true
console.log(Boolean(0));    // false
console.log(Boolean(""));   // false
console.log(Boolean("hi")); // true
```

Common conversions:

-   `Number("12")` → `12`
-   `Number("hello")` → `NaN`
-   `String(25)` → `"25"`
-   `Boolean(0)` → `false`
-   `Boolean("false")` → `true` because it is a non-empty string
-   `parseInt("25px", 10)` → `25`
-   `parseFloat("3.5kg")` → `3.5`

`NaN` means "Not a Number". Check it with `Number.isNaN()`.

``` javascript
const answer = Number("abc");
console.log(Number.isNaN(answer)); // true
```

## 3.5 Truthy and falsy values

Falsy values include:

`false`, `0`, `-0`, `0n`, `""`, `null`, `undefined` and `NaN`.

Most other values are truthy, including empty arrays `[]` and empty
objects `{}`.

``` javascript
if ([]) {
  console.log("An empty array is truthy");
}
```

------------------------------------------------------------------------

# 4. Operators

Operators perform calculations, comparisons and logical operations.

## 4.1 Arithmetic operators

  Operator   Meaning          Example
  ---------- ---------------- -----------------
  `+`        Addition         `5 + 2` → `7`
  `-`        Subtraction      `5 - 2` → `3`
  `*`        Multiplication   `5 * 2` → `10`
  `/`        Division         `5 / 2` → `2.5`
  `%`        Remainder        `5 % 2` → `1`
  `**`       Exponentiation   `2 ** 3` → `8`
  `++`       Increment        `x++`
  `--`       Decrement        `x--`

``` javascript
let a = 10;
let b = 3;

console.log(a + b); // 13
console.log(a % b); // 1
console.log(a ** b); // 1000
```

## 4.2 Assignment operators

``` javascript
let score = 10;
score += 5; // score = score + 5
score -= 2;
score *= 2;
score /= 2;
score %= 3;
```

Other assignment operators include `**=`, `&&=`, `||=` and `??=`.

## 4.3 Comparison operators

``` javascript
console.log(5 > 3);    // true
console.log(5 < 3);    // false
console.log(5 >= 5);   // true
console.log(5 <= 4);   // false
console.log(5 === 5);  // true
console.log(5 !== "5"); // true
```

Prefer strict equality (`===`) and strict inequality (`!==`) because
they do not perform type coercion.

``` javascript
console.log(5 == "5");  // true: loose equality converts types
console.log(5 === "5"); // false: different types
```

## 4.4 Logical operators

-   `&&` (AND): both conditions must be truthy.
-   `||` (OR): at least one condition must be truthy.
-   `!` (NOT): reverses truthiness.

``` javascript
const age = 22;
const hasID = true;

console.log(age >= 18 && hasID); // true
console.log(age < 18 || hasID);  // true
console.log(!hasID);             // false
```

Logical operators return operand values, not necessarily Boolean values.

## 4.5 Ternary operator

Short form of an `if...else` expression:

``` javascript
const age = 17;
const status = age >= 18 ? "Adult" : "Minor";
console.log(status); // Minor
```

Use it for simple decisions. Use `if...else` when the logic becomes
complicated.

## 4.6 Nullish coalescing and optional chaining

``` javascript
const username = null;
console.log(username ?? "Guest"); // Guest

const user = { profile: { city: "Ahmedabad" } };
console.log(user.profile?.city); // Ahmedabad
console.log(user.contact?.email); // undefined
```

-   `??` uses the right side only when the left side is `null` or
    `undefined`.
-   `?.` safely accesses a property or method when the value before it
    is nullish.

Compare `||` and `??`:

``` javascript
console.log(0 || 10); // 10
console.log(0 ?? 10); // 0
```

------------------------------------------------------------------------

# 5. Conditional Statements

Conditional statements allow a program to make decisions.

## 5.1 if

``` javascript
const temperature = 32;

if (temperature > 30) {
  console.log("It is hot");
}
```

## 5.2 if...else

``` javascript
const number = 7;

if (number % 2 === 0) {
  console.log("Even");
} else {
  console.log("Odd");
}
```

## 5.3 if...else if...else

``` javascript
const marks = 82;

if (marks >= 90) {
  console.log("Grade A");
} else if (marks >= 75) {
  console.log("Grade B");
} else if (marks >= 50) {
  console.log("Grade C");
} else {
  console.log("Needs improvement");
}
```

Conditions are checked from top to bottom. The first true branch runs.

## 5.4 Nested if

``` javascript
const age = 20;
const hasTicket = true;

if (age >= 18) {
  if (hasTicket) {
    console.log("Entry allowed");
  } else {
    console.log("Ticket required");
  }
} else {
  console.log("Age requirement not met");
}
```

## 5.5 switch

Useful when comparing one expression against several fixed cases.

``` javascript
const day = 3;

switch (day) {
  case 1:
    console.log("Monday");
    break;
  case 2:
    console.log("Tuesday");
    break;
  case 3:
    console.log("Wednesday");
    break;
  default:
    console.log("Unknown day");
}
```

`break` prevents execution from falling through to the next case.
Fall-through can be intentional, but should be clear.

------------------------------------------------------------------------

# 6. Loops

Loops repeat code.

## 6.1 for loop

Use when the number of repetitions is known or controlled by a counter.

``` javascript
for (let i = 1; i <= 5; i++) {
  console.log(i);
}
```

Output: `1 2 3 4 5` (each value appears on a separate line).

## 6.2 while loop

Checks the condition before each iteration.

``` javascript
let count = 1;

while (count <= 3) {
  console.log(count);
  count++;
}
```

## 6.3 do...while loop

Runs the body at least once because the condition is checked afterward.

``` javascript
let number = 5;

do {
  console.log(number);
  number++;
} while (number <= 3);

// Output: 5
```

## 6.4 for...of

Iterates over values in an iterable, such as an array or string.

``` javascript
const fruits = ["Apple", "Mango", "Banana"];

for (const fruit of fruits) {
  console.log(fruit);
}
```

## 6.5 for...in

Iterates over enumerable property keys of an object.

``` javascript
const student = { name: "Mira", age: 20 };

for (const key in student) {
  console.log(key, student[key]);
}
```

For arrays, prefer `for...of` or array methods. `for...in` is for object
keys and may include inherited enumerable properties.

## 6.6 break and continue

``` javascript
for (let i = 1; i <= 5; i++) {
  if (i === 3) continue; // Skip this iteration
  if (i === 5) break;    // Stop the loop
  console.log(i);
}
// Output: 1, 2, 4
```

## 6.7 Nested loops

A loop inside another loop is called a nested loop.

``` javascript
for (let row = 1; row <= 3; row++) {
  let line = "";

  for (let column = 1; column <= 3; column++) {
    line += "* ";
  }

  console.log(line);
}
```

Output:

``` text
* * *
* * *
* * *
```

## 6.8 Common loop programs

### Sum of numbers from 1 to n

``` javascript
const n = 5;
let sum = 0;

for (let i = 1; i <= n; i++) {
  sum += i;
}

console.log(sum); // 15
```

### Factorial

``` javascript
const n = 5;
let factorial = 1;

for (let i = 1; i <= n; i++) {
  factorial *= i;
}

console.log(factorial); // 120
```

### Multiplication table

``` javascript
const number = 4;

for (let i = 1; i <= 10; i++) {
  console.log(`${number} x ${i} = ${number * i}`);
}
```

### Prime number check

``` javascript
const number = 17;
let isPrime = number > 1;

for (let i = 2; i <= Math.sqrt(number) && isPrime; i++) {
  if (number % i === 0) {
    isPrime = false;
  }
}

console.log(isPrime ? "Prime" : "Not prime");
```

### Reverse digits of a positive integer

``` javascript
let number = 1234;
let reversed = 0;

while (number > 0) {
  const digit = number % 10;
  reversed = reversed * 10 + digit;
  number = Math.floor(number / 10);
}

console.log(reversed); // 4321
```

------------------------------------------------------------------------

# 7. Functions

A function is a reusable block of code designed to perform a task.

## 7.1 Function declaration

``` javascript
function greet() {
  console.log("Hello!");
}

greet();
```

## 7.2 Parameters and arguments

-   A **parameter** is a variable listed in the function definition.
-   An **argument** is the actual value passed when calling the
    function.

``` javascript
function greetUser(name) { // name is a parameter
  console.log("Hello, " + name);
}

greetUser("Riya"); // "Riya" is an argument
```

## 7.3 Return statement

`return` sends a value back to the caller and ends that function
execution.

``` javascript
function add(a, b) {
  return a + b;
}

const result = add(10, 20);
console.log(result); // 30
```

`console.log()` displays a value; `return` makes a value available to
the code that called the function.

## 7.4 Function expression

``` javascript
const multiply = function (a, b) {
  return a * b;
};

console.log(multiply(4, 5)); // 20
```

## 7.5 Arrow function

``` javascript
const subtract = (a, b) => a - b;
console.log(subtract(9, 4)); // 5

const sayHello = () => "Hello!";
console.log(sayHello());
```

Arrow functions have a shorter syntax and do not create their own `this`
value.

## 7.6 Default parameters

``` javascript
function welcome(name = "Guest") {
  return `Welcome, ${name}`;
}

console.log(welcome()); // Welcome, Guest
console.log(welcome("Asha")); // Welcome, Asha
```

## 7.7 Rest parameters

Collect multiple arguments into an array.

``` javascript
function total(...numbers) {
  return numbers.reduce((sum, number) => sum + number, 0);
}

console.log(total(10, 20, 30)); // 60
```

## 7.8 Callback functions

A callback is a function passed to another function.

``` javascript
function processUser(name, callback) {
  callback(name);
}

function showName(name) {
  console.log(`User: ${name}`);
}

processUser("Mira", showName);
```

## 7.9 Scope

Scope determines where a variable can be accessed.

-   **Global scope:** accessible in the relevant global environment.
-   **Function scope:** accessible inside the function where it is
    declared.
-   **Block scope:** `let` and `const` declared inside `{}` are limited
    to that block.

``` javascript
const globalMessage = "Global";

function demo() {
  const functionMessage = "Function";

  if (true) {
    let blockMessage = "Block";
    console.log(blockMessage);
  }

  console.log(functionMessage);
  // console.log(blockMessage); // ReferenceError
}

demo();
console.log(globalMessage);
```

## 7.10 Recursion

A recursive function calls itself. It needs a base case to stop.

``` javascript
function factorial(n) {
  if (n <= 1) return 1; // Base case
  return n * factorial(n - 1);
}

console.log(factorial(5)); // 120
```

Without a valid stopping condition, recursion can continue until a stack
overflow occurs.

------------------------------------------------------------------------

# 8. Arrays

An array stores an ordered collection of values. Arrays are
zero-indexed.

``` javascript
const fruits = ["Apple", "Mango", "Banana"];

console.log(fruits[0]); // Apple
console.log(fruits.length); // 3
```

## 8.1 Creating and changing arrays

``` javascript
const numbers = [10, 20, 30];
numbers[1] = 25;

console.log(numbers); // [10, 25, 30]
```

`const` prevents reassignment of the array variable, but array elements
can still be changed.

## 8.2 Common array methods

  Method         Purpose                 Mutates original?
  -------------- ----------------------- -------------------
  `push()`       Add at end              Yes
  `pop()`        Remove from end         Yes
  `unshift()`    Add at start            Yes
  `shift()`      Remove from start       Yes
  `slice()`      Copy a portion          No
  `splice()`     Add/remove items        Yes
  `includes()`   Check if value exists   No
  `indexOf()`    Find first index        No
  `join()`       Join into a string      No
  `concat()`     Combine arrays          No
  `reverse()`    Reverse in place        Yes
  `sort()`       Sort in place           Yes

``` javascript
const colors = ["red", "blue"];

colors.push("green");
console.log(colors); // ["red", "blue", "green"]

const removed = colors.pop();
console.log(removed); // green

console.log(colors.includes("red")); // true
console.log(colors.join(", ")); // red, blue
```

### slice versus splice

``` javascript
const values = [10, 20, 30, 40];

const part = values.slice(1, 3);
console.log(part);   // [20, 30]
console.log(values); // Original unchanged

values.splice(1, 1); // Start at index 1; remove 1 item
console.log(values); // [10, 30, 40]
```

## 8.3 Array iteration methods

### forEach

Runs a callback for each element. It does not create a transformed
array.

``` javascript
[1, 2, 3].forEach((number) => {
  console.log(number);
});
```

### map

Creates a new array by transforming each element.

``` javascript
const numbers = [1, 2, 3];
const doubled = numbers.map((number) => number * 2);

console.log(doubled); // [2, 4, 6]
```

### filter

Creates a new array containing elements that pass a condition.

``` javascript
const ages = [12, 18, 25, 15, 30];
const adults = ages.filter((age) => age >= 18);

console.log(adults); // [18, 25, 30]
```

### reduce

Combines array values into one accumulated result.

``` javascript
const prices = [100, 200, 50];

const total = prices.reduce((sum, price) => sum + price, 0);
console.log(total); // 350
```

### find and findIndex

``` javascript
const numbers = [5, 12, 18, 25];

console.log(numbers.find((n) => n > 15)); // 18
console.log(numbers.findIndex((n) => n > 15)); // 2
```

### some and every

``` javascript
const marks = [45, 70, 82];

console.log(marks.some((mark) => mark >= 80)); // true
console.log(marks.every((mark) => mark >= 35)); // true
```

## 8.4 Sorting numbers

Default `sort()` converts values to strings, so supply a comparator for
numeric sorting.

``` javascript
const numbers = [100, 5, 20, 3];

numbers.sort((a, b) => a - b);
console.log(numbers); // [3, 5, 20, 100]

numbers.sort((a, b) => b - a);
console.log(numbers); // [100, 20, 5, 3]
```

## 8.5 Multidimensional arrays

An array can contain other arrays.

``` javascript
const matrix = [
  [1, 2, 3],
  [4, 5, 6],
  [7, 8, 9]
];

console.log(matrix[1][2]); // 6
```

## 8.6 Spread and array copying

``` javascript
const original = [1, 2, 3];
const copy = [...original];

copy.push(4);

console.log(original); // [1, 2, 3]
console.log(copy);     // [1, 2, 3, 4]
```

This is a shallow copy. Nested objects or arrays are still shared
references.

------------------------------------------------------------------------

# 9. Strings

A string represents text. Strings are immutable: string methods return
new strings rather than changing the original.

``` javascript
const firstName = "Rutvi";
const message = 'Hello';
const template = `Welcome, ${firstName}!`;

console.log(template);
```

## 9.1 String properties and methods

``` javascript
const text = "JavaScript Programming";

console.log(text.length);
console.log(text.toUpperCase());
console.log(text.toLowerCase());
console.log(text.includes("Script"));
console.log(text.startsWith("Java"));
console.log(text.endsWith("Programming"));
console.log(text.indexOf("Script"));
console.log(text.slice(0, 10));
console.log(text.replace("Programming", "Language"));
console.log("  hello  ".trim());
console.log("a,b,c".split(","));
```

## 9.2 Template literals

Use backticks to insert expressions and create multi-line strings.

``` javascript
const name = "Asha";
const marks = 85;

const report = `
Student: ${name}
Marks: ${marks}
Status: ${marks >= 35 ? "Pass" : "Fail"}
`;

console.log(report);
```

## 9.3 Useful string programs

### Reverse a string

``` javascript
const word = "hello";
const reversed = word.split("").reverse().join("");

console.log(reversed); // olleh
```

### Check palindrome

``` javascript
function isPalindrome(value) {
  const normalized = value.toLowerCase().replace(/[^a-z0-9]/g, "");
  return normalized === normalized.split("").reverse().join("");
}

console.log(isPalindrome("Madam")); // true
console.log(isPalindrome("Hello")); // false
```

### Count vowels

``` javascript
function countVowels(text) {
  const matches = text.match(/[aeiou]/gi);
  return matches ? matches.length : 0;
}

console.log(countVowels("JavaScript")); // 3
```

------------------------------------------------------------------------

# 10. Objects

An object stores data as key-value pairs.

``` javascript
const student = {
  name: "Riya",
  age: 20,
  course: "BSc IT"
};

console.log(student.name);
console.log(student["course"]);
```

## 10.1 Adding, updating and deleting properties

``` javascript
const user = { name: "Aarav" };

user.age = 21;          // Add
user.name = "Dev";      // Update
delete user.age;        // Delete

console.log(user);
```

## 10.2 Methods in objects

A method is a function stored as an object property.

``` javascript
const person = {
  name: "Mira",
  greet() {
    console.log(`Hello, I am ${this.name}`);
  }
};

person.greet(); // Hello, I am Mira
```

`this` depends on how a function is called. In a method call such as
`person.greet()`, `this` refers to `person`. Arrow functions do not
create their own `this`.

## 10.3 Object methods

``` javascript
const student = { name: "Riya", age: 20 };

console.log(Object.keys(student));   // ["name", "age"]
console.log(Object.values(student)); // ["Riya", 20]
console.log(Object.entries(student)); // [["name","Riya"],["age",20]]
```

## 10.4 Destructuring objects

``` javascript
const employee = {
  name: "Asha",
  role: "Developer",
  city: "Pune"
};

const { name, role } = employee;

console.log(name);
console.log(role);
```

Rename or set defaults:

``` javascript
const { city: location = "Unknown" } = employee;
console.log(location);
```

## 10.5 Spread and merging objects

``` javascript
const basic = { name: "Mira", age: 20 };
const extra = { city: "Ahmedabad" };

const profile = { ...basic, ...extra };
console.log(profile);
```

If keys repeat, the later spread value overwrites the earlier one.

## 10.6 Optional chaining

``` javascript
const account = {
  details: {
    email: "person@example.com"
  }
};

console.log(account.details?.email);
console.log(account.settings?.theme); // undefined
```

## 10.7 Object references and shallow copies

Objects are assigned and passed by reference.

``` javascript
const first = { score: 10 };
const second = first;

second.score = 50;

console.log(first.score); // 50
```

A shallow copy creates a new outer object:

``` javascript
const original = { name: "Riya", settings: { theme: "light" } };
const copied = { ...original };

copied.name = "Mira";
copied.settings.theme = "dark";

console.log(original.name); // Riya
console.log(original.settings.theme); // dark: nested object is shared
```

For supported data, `structuredClone(original)` can create a deep clone.
It has limitations for values such as functions and some special
objects.

------------------------------------------------------------------------

# 11. DOM Manipulation

DOM stands for **Document Object Model**. The browser represents an HTML
document as a tree of objects. JavaScript can select and modify those
objects.

These examples require a browser page, not plain Node.js.

## 11.1 Selecting elements

``` javascript
const heading = document.getElementById("heading");
const firstButton = document.querySelector("button");
const allItems = document.querySelectorAll(".item");
```

-   `getElementById()` selects an element by ID.
-   `querySelector()` returns the first matching CSS selector.
-   `querySelectorAll()` returns a static NodeList of matching elements.

## 11.2 Changing content

``` javascript
const heading = document.querySelector("#heading");

heading.textContent = "Updated heading";
heading.innerHTML = "<strong>Bold heading</strong>";
```

Use `textContent` for ordinary text. Do not put untrusted user input
into `innerHTML`, because it can create cross-site scripting (XSS)
vulnerabilities.

## 11.3 Changing styles and classes

``` javascript
const box = document.querySelector(".box");

box.style.backgroundColor = "lightblue";
box.style.padding = "20px";

box.classList.add("active");
box.classList.remove("hidden");
box.classList.toggle("selected");
console.log(box.classList.contains("active"));
```

Prefer CSS classes for larger style changes.

## 11.4 Attributes

``` javascript
const image = document.querySelector("img");

image.setAttribute("alt", "A mountain view");
console.log(image.getAttribute("alt"));
image.removeAttribute("title");
```

## 11.5 Creating and removing elements

``` javascript
const list = document.querySelector("#list");

const item = document.createElement("li");
item.textContent = "New item";

list.appendChild(item);

// Later:
item.remove();
```

## 11.6 Example: change heading on click

``` html
<h1 id="heading">Welcome</h1>
<button id="changeButton">Change heading</button>

<script>
  const heading = document.querySelector("#heading");
  const button = document.querySelector("#changeButton");

  button.addEventListener("click", () => {
    heading.textContent = "JavaScript is working!";
  });
</script>
```

------------------------------------------------------------------------

# 12. Events and Forms

An event is an action or occurrence detected by the browser, such as a
click, key press, input change or form submission.

## 12.1 addEventListener

``` javascript
const button = document.querySelector("#myButton");

button.addEventListener("click", function () {
  console.log("Button clicked");
});
```

Common events:

-   `click`
-   `dblclick`
-   `mouseover`
-   `mouseout`
-   `keydown`
-   `keyup`
-   `input`
-   `change`
-   `submit`
-   `focus`
-   `blur`

## 12.2 Event object

The browser passes an event object to the event handler.

``` javascript
document.querySelector("#myInput").addEventListener("input", (event) => {
  console.log(event.target.value);
});
```

`event.target` is the element that triggered the event.

## 12.3 Preventing default behaviour

``` javascript
const form = document.querySelector("#loginForm");

form.addEventListener("submit", (event) => {
  event.preventDefault();
  console.log("Form handled with JavaScript");
});
```

`preventDefault()` stops the browser's default action for that event,
such as a form's normal submission.

## 12.4 Form validation example

``` html
<form id="signupForm">
  <label>
    Name:
    <input id="name" type="text" required>
  </label>

  <label>
    Email:
    <input id="email" type="email" required>
  </label>

  <button type="submit">Register</button>
  <p id="message"></p>
</form>

<script>
  const form = document.querySelector("#signupForm");
  const message = document.querySelector("#message");

  form.addEventListener("submit", (event) => {
    event.preventDefault();

    const name = document.querySelector("#name").value.trim();
    const email = document.querySelector("#email").value.trim();

    if (!name || !email) {
      message.textContent = "Please complete all fields.";
      return;
    }

    message.textContent = `Welcome, ${name}!`;
    form.reset();
  });
</script>
```

Client-side validation improves user experience but does not replace
server-side validation. A user can bypass browser checks, so a server
must validate data independently.

## 12.5 Event bubbling and delegation

Most DOM events bubble from the target element toward its ancestors.

``` javascript
document.querySelector("#list").addEventListener("click", (event) => {
  if (event.target.matches("li")) {
    console.log("Clicked:", event.target.textContent);
  }
});
```

This is event delegation: one parent listener handles events from
matching child elements. It is useful for lists whose items are added
dynamically.

------------------------------------------------------------------------

# 13. Modern JavaScript (ES6+)

ES6 (ECMAScript 2015) introduced many features that are now standard in
modern JavaScript.

## 13.1 let and const

Use `const` by default. Use `let` when reassignment is needed. Avoid
`var` in most new code.

## 13.2 Template literals

``` javascript
const name = "Riya";
console.log(`Hello, ${name}!`);
```

## 13.3 Arrow functions

``` javascript
const square = (number) => number * number;
console.log(square(5)); // 25
```

## 13.4 Destructuring

``` javascript
const coordinates = [10, 20];
const [x, y] = coordinates;

const user = { name: "Mira", age: 21 };
const { name, age } = user;
```

## 13.5 Spread syntax

Expands an iterable or object properties.

``` javascript
const a = [1, 2];
const b = [3, 4];
const combined = [...a, ...b];

const user = { name: "Asha" };
const updatedUser = { ...user, active: true };
```

## 13.6 Rest parameters

Collect remaining function arguments.

``` javascript
function showItems(first, ...remaining) {
  console.log(first);
  console.log(remaining);
}

showItems("Pen", "Book", "Bag");
```

## 13.7 Default parameters

``` javascript
function greet(name = "Guest") {
  return `Hello, ${name}`;
}
```

## 13.8 Enhanced object literals

``` javascript
const name = "Riya";
const age = 20;

const user = {
  name,
  age,
  greet() {
    return `Hi, ${this.name}`;
  }
};
```

## 13.9 for...of

``` javascript
for (const value of ["A", "B", "C"]) {
  console.log(value);
}
```

## 13.10 Map and Set

`Map` stores key-value pairs and allows keys of any type.

``` javascript
const scores = new Map();

scores.set("Riya", 90);
scores.set("Asha", 85);

console.log(scores.get("Riya")); // 90
console.log(scores.has("Asha")); // true
console.log(scores.size); // 2
```

`Set` stores unique values.

``` javascript
const uniqueNumbers = new Set([1, 2, 2, 3, 3]);
console.log([...uniqueNumbers]); // [1, 2, 3]

uniqueNumbers.add(4);
uniqueNumbers.delete(1);
console.log(uniqueNumbers.has(2)); // true
```

## 13.11 Classes

Classes provide syntax for creating objects with shared methods.

``` javascript
class Student {
  constructor(name, marks) {
    this.name = name;
    this.marks = marks;
  }

  introduce() {
    return `I am ${this.name}`;
  }

  getResult() {
    return this.marks >= 35 ? "Pass" : "Fail";
  }
}

const student1 = new Student("Riya", 82);

console.log(student1.introduce());
console.log(student1.getResult());
```

## 13.12 Inheritance

A class can extend another class.

``` javascript
class Person {
  constructor(name) {
    this.name = name;
  }

  greet() {
    return `Hello, ${this.name}`;
  }
}

class Teacher extends Person {
  constructor(name, subject) {
    super(name);
    this.subject = subject;
  }

  teach() {
    return `${this.name} teaches ${this.subject}`;
  }
}

const teacher = new Teacher("Asha", "JavaScript");
console.log(teacher.greet());
console.log(teacher.teach());
```

`super()` calls the parent class constructor and must be called before
using `this` in a derived constructor.

------------------------------------------------------------------------

# 14. Asynchronous JavaScript

JavaScript commonly handles tasks that take time, such as network
requests, timers and file operations. Asynchronous programming lets the
program continue without waiting synchronously for every task to finish.

## 14.1 Synchronous versus asynchronous

Synchronous code runs in sequence: each statement waits for the previous
statement to finish.

Asynchronous operations can complete later. Their callbacks, promise
handlers or `await` continuations run when the relevant operation
settles.

## 14.2 setTimeout

Runs a callback after at least the specified delay; it does not
guarantee exact timing.

``` javascript
console.log("First");

setTimeout(() => {
  console.log("After timer");
}, 1000);

console.log("Second");
```

Typical order:

``` text
First
Second
After timer
```

## 14.3 setInterval and clearInterval

``` javascript
let count = 0;

const timerId = setInterval(() => {
  count++;
  console.log(count);

  if (count === 3) {
    clearInterval(timerId);
  }
}, 1000);
```

`setInterval()` repeats. `clearInterval()` stops the interval.

## 14.4 Promises

A Promise represents the eventual completion or failure of an
asynchronous operation.

Promise states: - `pending` - `fulfilled` - `rejected`

``` javascript
const task = new Promise((resolve, reject) => {
  const success = true;

  if (success) {
    resolve("Task completed");
  } else {
    reject(new Error("Task failed"));
  }
});

task
  .then((result) => console.log(result))
  .catch((error) => console.error(error.message))
  .finally(() => console.log("Task finished"));
```

-   `resolve()` fulfils the promise.
-   `reject()` rejects the promise.
-   `.then()` handles fulfilment.
-   `.catch()` handles rejection.
-   `.finally()` runs after settlement.

## 14.5 async and await

`async` makes a function return a Promise. `await` pauses that async
function until a Promise settles; it does not block the entire
JavaScript thread.

``` javascript
function getData() {
  return new Promise((resolve) => {
    setTimeout(() => resolve("Data received"), 1000);
  });
}

async function displayData() {
  console.log("Loading...");
  const result = await getData();
  console.log(result);
}

displayData();
```

## 14.6 Error handling with async/await

``` javascript
async function loadData() {
  try {
    const result = await Promise.reject(new Error("Network problem"));
    console.log(result);
  } catch (error) {
    console.error("Could not load:", error.message);
  } finally {
    console.log("Request finished");
  }
}

loadData();
```

## 14.7 Fetch API

`fetch()` makes HTTP requests in environments that provide it, such as
modern browsers and supported Node.js versions.

``` javascript
async function loadUsers() {
  try {
    const response = await fetch("https://jsonplaceholder.typicode.com/users");

    if (!response.ok) {
      throw new Error(`HTTP error: ${response.status}`);
    }

    const users = await response.json();
    console.log(users);
  } catch (error) {
    console.error("Request failed:", error.message);
  }
}

loadUsers();
```

Important: - `fetch()` usually rejects for network failures, not simply
because the server returned HTTP 404 or 500. - Check `response.ok` or
`response.status`. - `response.json()` is asynchronous and returns a
Promise. - In real applications, handle loading, empty and error states.

## 14.8 Promise.all

Runs multiple promises concurrently and fulfils when all fulfil. It
rejects if any input promise rejects.

``` javascript
async function loadBoth() {
  const results = await Promise.all([
    Promise.resolve("Profile"),
    Promise.resolve("Settings")
  ]);

  console.log(results); // ["Profile", "Settings"]
}

loadBoth();
```

Other useful methods: - `Promise.allSettled()` waits for all to settle
and reports each outcome. - `Promise.race()` settles with the first
settled input. - `Promise.any()` fulfils with the first fulfilled input,
or rejects if all reject.

## 14.9 Event loop: a simple mental model

JavaScript runs synchronous code on a call stack. Browser or runtime
APIs manage many asynchronous operations. When ready, callbacks are
queued.

-   **Call stack:** currently executing function calls.
-   **Task (macrotask) queue:** for tasks such as timer callbacks and
    many event callbacks.
-   **Microtask queue:** includes Promise reactions and
    `queueMicrotask()` callbacks.
-   The runtime generally drains microtasks after the current task and
    before moving to the next task.

Example:

``` javascript
console.log("A");

setTimeout(() => console.log("B"), 0);

Promise.resolve().then(() => console.log("C"));

console.log("D");
```

Output:

``` text
A
D
C
B
```

A zero-millisecond timer does not run immediately.

------------------------------------------------------------------------

# 15. Error Handling, Debugging and Best Practices

## 15.1 Types of errors

-   **Syntax error:** code breaks language grammar.
-   **Reference error:** code accesses an undeclared identifier.
-   **Type error:** an operation is invalid for a value's type.
-   **Range error:** a value is outside an allowed range.
-   **Logical error:** code runs but produces the wrong result.

## 15.2 try...catch...finally

``` javascript
try {
  const result = JSON.parse("{invalid json}");
  console.log(result);
} catch (error) {
  console.error("Invalid JSON:", error.message);
} finally {
  console.log("This always runs after try/catch");
}
```

## 15.3 Throwing custom errors

``` javascript
function withdraw(balance, amount) {
  if (amount <= 0) {
    throw new Error("Amount must be positive");
  }

  if (amount > balance) {
    throw new Error("Insufficient balance");
  }

  return balance - amount;
}

try {
  console.log(withdraw(1000, 1200));
} catch (error) {
  console.error(error.message);
}
```

## 15.4 Debugging in VS Code

1.  Open the `.js` file.
2.  Click beside a line number to add a breakpoint.
3.  Open **Run and Debug**.
4.  Start debugging (Node.js configuration for a Node script).
5.  Use Step Over, Step Into and Step Out.
6.  Inspect variables in the Variables panel.
7.  Check the Debug Console.

Useful debugging techniques:

``` javascript
console.log("Value:", value);
console.table(records);
console.trace("How did execution reach here?");
debugger; // Pauses when developer tools/debugger is active
```

## 15.5 Best practices

-   Use `const` by default and `let` when reassignment is required.
-   Prefer `===` and `!==`.
-   Use meaningful variable and function names.
-   Keep functions small and focused.
-   Avoid unnecessary global variables.
-   Validate external input.
-   Handle errors rather than silently ignoring them.
-   Use `textContent` for untrusted text rather than injecting it with
    `innerHTML`.
-   Keep secrets and private API keys out of frontend JavaScript.
-   Use consistent indentation and formatting.
-   Avoid duplicating logic; extract reusable functions.
-   Test normal, boundary and invalid inputs.
-   Add comments to explain why something is done, not merely repeat the
    code.

------------------------------------------------------------------------

# 16. Advanced JavaScript Concepts

## 16.1 Hoisting

Hoisting describes how declarations are processed before code execution.

``` javascript
console.log(greeting); // undefined
var greeting = "Hello";
```

The `var` declaration is hoisted and initialised with `undefined`.

``` javascript
// console.log(city); // ReferenceError: temporal dead zone
let city = "Pune";
```

`let` and `const` declarations are also processed before execution, but
cannot be accessed before their declaration is evaluated. This period is
called the **temporal dead zone (TDZ)**.

Function declarations can generally be called before their textual
position:

``` javascript
sayHello();

function sayHello() {
  console.log("Hello");
}
```

## 16.2 Closures

A closure occurs when a function retains access to variables from its
surrounding lexical scope, even after the outer function has finished.

``` javascript
function createCounter() {
  let count = 0;

  return function () {
    count++;
    return count;
  };
}

const counter = createCounter();

console.log(counter()); // 1
console.log(counter()); // 2
console.log(counter()); // 3
```

Uses include private state, callbacks, function factories and event
handlers.

## 16.3 The `this` keyword

`this` is determined mainly by how a function is called.

``` javascript
const user = {
  name: "Riya",
  showName() {
    console.log(this.name);
  }
};

user.showName(); // Riya
```

Arrow functions inherit `this` from their surrounding scope:

``` javascript
const team = {
  name: "Developers",
  members: ["Asha", "Mira"],

  showMembers() {
    this.members.forEach((member) => {
      console.log(`${member} is in ${this.name}`);
    });
  }
};

team.showMembers();
```

## 16.4 call, apply and bind

These methods control the `this` value for ordinary functions.

``` javascript
function introduce(city, country) {
  return `${this.name} lives in ${city}, ${country}`;
}

const person = { name: "Asha" };

console.log(introduce.call(person, "Pune", "India"));
console.log(introduce.apply(person, ["Pune", "India"]));

const boundIntroduce = introduce.bind(person, "Pune");
console.log(boundIntroduce("India"));
```

-   `call()` invokes immediately with arguments listed individually.
-   `apply()` invokes immediately with arguments in an array-like value.
-   `bind()` returns a new function with `this` (and optionally some
    arguments) fixed.

## 16.5 Prototypes

JavaScript objects can inherit properties and methods from other objects
through the prototype chain.

``` javascript
const animal = {
  speak() {
    return "Some sound";
  }
};

const dog = Object.create(animal);
dog.name = "Buddy";

console.log(dog.name);
console.log(dog.speak()); // inherited from animal
```

Classes use JavaScript's prototype-based inheritance underneath.

## 16.6 Higher-order functions

A higher-order function accepts a function as an argument, returns a
function, or both.

``` javascript
function repeatAction(action, times) {
  for (let i = 0; i < times; i++) {
    action(i);
  }
}

repeatAction((index) => console.log(index), 3);
```

Array methods such as `map`, `filter` and `reduce` are common examples.

## 16.7 Pure functions and immutability

A pure function: - Returns the same output for the same input. - Does
not cause observable side effects.

``` javascript
function addTax(price, rate) {
  return price + price * rate;
}
```

Avoid unexpectedly modifying input data:

``` javascript
const original = [3, 1, 2];
const sortedCopy = [...original].sort((a, b) => a - b);

console.log(original);   // [3, 1, 2]
console.log(sortedCopy); // [1, 2, 3]
```

## 16.8 Big O basics

Big O describes how an algorithm's resource use grows as input size
grows.

  Complexity   Common example                         General idea
  ------------ -------------------------------------- --------------
  O(1)         Access array element by index          Constant
  O(log n)     Binary search on sorted data           Logarithmic
  O(n)         Scan an array once                     Linear
  O(n log n)   Efficient comparison sorting           Linearithmic
  O(n²)        Compare every pair with nested loops   Quadratic

Example of O(n):

``` javascript
function findMaximum(numbers) {
  let maximum = numbers[0];

  for (const number of numbers) {
    if (number > maximum) maximum = number;
  }

  return maximum;
}
```

The loop visits each element once.

------------------------------------------------------------------------

# 17. Browser APIs, JSON and Storage

## 17.1 JSON

JSON (JavaScript Object Notation) is a text format used to exchange
structured data.

``` javascript
const student = {
  name: "Riya",
  age: 20,
  passed: true
};

const jsonText = JSON.stringify(student);
console.log(jsonText);

const parsedStudent = JSON.parse(jsonText);
console.log(parsedStudent.name);
```

-   `JSON.stringify()` converts a supported JavaScript value to JSON
    text.
-   `JSON.parse()` converts valid JSON text into a JavaScript value.
-   JSON property names and string values use double quotes.
-   JSON does not support functions, `undefined`, comments or trailing
    commas.

## 17.2 localStorage

Browser `localStorage` stores string key-value pairs with no automatic
expiry.

``` javascript
localStorage.setItem("username", "Riya");

const username = localStorage.getItem("username");
console.log(username);

localStorage.removeItem("username");
// localStorage.clear(); // Removes all keys for this origin
```

Store objects by converting them to JSON:

``` javascript
const settings = { theme: "light", notifications: true };

localStorage.setItem("settings", JSON.stringify(settings));

const savedSettings = JSON.parse(localStorage.getItem("settings"));
console.log(savedSettings.theme);
```

In production, handle invalid or missing stored data. Do not store
passwords, session secrets or sensitive information in localStorage.

## 17.3 sessionStorage

Similar to localStorage, but data is scoped to a browser tab's page
session and is generally cleared when that tab's session ends.

``` javascript
sessionStorage.setItem("step", "2");
console.log(sessionStorage.getItem("step"));
```

## 17.4 Geolocation

Browser geolocation requires user permission and a secure context in
supported browsers.

``` javascript
if ("geolocation" in navigator) {
  navigator.geolocation.getCurrentPosition(
    (position) => {
      console.log(position.coords.latitude);
      console.log(position.coords.longitude);
    },
    (error) => {
      console.error(error.message);
    }
  );
}
```

## 17.5 URL and URLSearchParams

``` javascript
const url = new URL("https://example.com/products?category=books");

console.log(url.hostname); // example.com
console.log(url.pathname); // /products

const params = new URLSearchParams(url.search);
console.log(params.get("category")); // books
```

## 17.6 Timers and browser APIs

Browser APIs include timers, DOM events, fetch, geolocation, storage and
many others. They are provided by the host environment, not all by the
JavaScript language itself.

------------------------------------------------------------------------

# 18. Modules, npm and Node.js

## 18.1 What is Node.js?

Node.js is a JavaScript runtime that allows JavaScript to run outside a
web browser. It is often used for backend services, command-line
programs and automation.

Check installation:

``` bash
node --version
npm --version
```

Run a file:

``` bash
node app.js
```

## 18.2 npm

npm is a package manager commonly used with Node.js. It installs and
manages project dependencies and runs scripts.

Start a project:

``` bash
npm init -y
```

Install a package:

``` bash
npm install package-name
```

Install a development dependency:

``` bash
npm install --save-dev package-name
```

Run a script defined in `package.json`:

``` bash
npm run script-name
```

Important project files: - `package.json`: project metadata, scripts and
dependency declarations. - `package-lock.json`: records the resolved
dependency tree. - `node_modules/`: installed packages; usually not
committed to Git.

## 18.3 ES modules

Export from one module:

``` javascript
// math.js
export function add(a, b) {
  return a + b;
}

export const PI = 3.14159;
```

Import into another module:

``` javascript
// app.js
import { add, PI } from "./math.js";

console.log(add(2, 3));
console.log(PI);
```

Default export:

``` javascript
// greet.js
export default function greet(name) {
  return `Hello, ${name}`;
}
```

``` javascript
// app.js
import greet from "./greet.js";

console.log(greet("Riya"));
```

In Node.js, configure ES modules using `"type": "module"` in
`package.json`, or use an `.mjs` extension. Browsers can load modules
using `<script type="module">`.

## 18.4 CommonJS in Node.js

Older and still common Node.js projects may use CommonJS:

``` javascript
// math.cjs
function add(a, b) {
  return a + b;
}

module.exports = { add };
```

``` javascript
// app.cjs
const { add } = require("./math.cjs");

console.log(add(2, 3));
```

ES modules use `import` and `export`; CommonJS commonly uses `require()`
and `module.exports`.

## 18.5 Simple Node.js program

``` javascript
const name = "JavaScript";
console.log(`Running ${name} with Node.js`);
```

------------------------------------------------------------------------

# 19. Common Mistakes and Their Fixes

  -----------------------------------------------------------------------
  Mistake                 Why it is a problem     Better approach
  ----------------------- ----------------------- -----------------------
  Using `=` in a          Assigns instead of      Use `===`
  comparison              comparing               

  Using `==` without      Can produce surprising  Prefer `===`
  understanding coercion  results                 

  Forgetting `return`     Function may return     Return the intended
                          `undefined`             result

  Using an undeclared     Causes a reference      Declare with `const` or
  variable                error in strict         `let`
                          contexts                

  Infinite loop           Condition never becomes Update loop state
                          false                   correctly

  Accessing array index   May return `undefined`  Check length and index
  out of range                                    

  Treating `const` as     Object properties can   Understand binding vs
  immutable data          still change            object mutation

  Comparing arrays or     Objects compare by      Compare required
  objects by value with   reference               properties or contents
  `===`                                           

  Forgetting `await`      Code may use a Promise  Await inside an async
                          instead of its result   function

  Not checking            HTTP error responses    Check status before
  `response.ok`           may be treated as       parsing
                          success                 

  Using `for...in` for    Iterates keys, not      Use `for...of`
  array values            values                  

  Using `sort()` without  Sorts lexicographically Use `(a, b) => a - b`
  a comparator for        by default              
  numbers                                         

  Injecting untrusted     Can create XSS          Use `textContent`
  text with `innerHTML`   vulnerabilities         

  Expecting DOM APIs in   Node has no browser     Run DOM code in a
  Node.js                 document by default     browser

  Confusing `console.log` Displaying is not       Use `return` to send a
  with `return`           returning               result back
  -----------------------------------------------------------------------

### Equality and references

``` javascript
console.log([] === []); // false
console.log({} === {}); // false

const a = [1, 2];
const b = a;

console.log(a === b); // true: same array reference
```

### Floating-point precision

Binary floating-point cannot represent every decimal exactly.

``` javascript
console.log(0.1 + 0.2); // 0.30000000000000004
```

For simple display, round when appropriate:

``` javascript
const total = 0.1 + 0.2;
console.log(total.toFixed(2)); // "0.30" (a string)
```

For financial applications, use integer minor units (such as paise) or a
suitable decimal arithmetic library rather than relying on
floating-point rounding alone.

------------------------------------------------------------------------

# 20. Mini Project Briefs

These are project specifications to practise JavaScript. Build the
interface with HTML and CSS, then implement behaviour with JavaScript.
Keep each project small at first and add features gradually.

## Project 1: Calculator

**Goal:** Perform basic arithmetic.

Requirements: - Number buttons from 0 to 9. - Addition, subtraction,
multiplication and division. - Clear and delete controls. - Display the
current expression or result. - Handle division by zero and invalid
input.

Practise: DOM selection, events, functions, conditionals and input
validation.

## Project 2: To-Do List

**Goal:** Manage daily tasks.

Requirements: - Add a task. - Mark a task complete. - Delete a task. -
Show all, active and completed tasks. - Save tasks in localStorage.

Practise: arrays, objects, DOM creation, event delegation and storage.

## Project 3: Student Marks Manager

**Goal:** Maintain student marks and calculate results.

Requirements: - Add student name and marks. - Display students in a list
or table. - Calculate total and percentage. - Display pass/fail or
grade. - Search for a student. - Validate marks range.

Practise: arrays of objects, loops, functions, `map`, `filter` and
`reduce`.

## Project 4: Digital Clock

**Goal:** Display the current time.

Requirements: - Show hours, minutes and seconds. - Update every
second. - Use 12-hour or 24-hour format. - Add a date display.

Practise: Date object, `setInterval`, functions and DOM updates.

## Project 5: Quiz Application

**Goal:** Ask multiple-choice questions and calculate a score.

Requirements: - Display one question at a time. - Show answer options. -
Track correct answers. - Display final score. - Add restart
functionality.

Practise: arrays, objects, conditionals, events and state management.

## Project 6: Expense Tracker

**Goal:** Record income and expenses.

Requirements: - Add description, amount and category. - Show transaction
history. - Calculate total income, expenses and balance. - Delete a
transaction. - Persist transactions in localStorage.

Practise: array methods, objects, numeric validation and JSON.

## Project 7: Password Strength Checker

**Goal:** Give feedback on password strength.

Requirements: - Accept a password input. - Check length, uppercase,
lowercase, number and special character. - Display which requirements
are met. - Never store or transmit the password.

Practise: strings, regular expressions, conditionals and input events.

## Project 8: Weather App

**Goal:** Display weather information from a weather API.

Requirements: - Search by city. - Fetch weather data. - Display
temperature and conditions. - Show loading and error states. - Handle
unknown cities and network errors.

Practise: fetch, async/await, JSON, DOM and error handling. Use an API
provider's terms and protect any secret API key on a backend.

## Project 9: Notes App

**Goal:** Create and manage short notes.

Requirements: - Add, edit and delete notes. - Search notes by title or
content. - Save notes locally. - Display a helpful empty state.

Practise: objects, arrays, string methods, localStorage and DOM
manipulation.

## Project 10: Random Password Generator

**Goal:** Generate a password based on user-selected rules.

Requirements: - Select password length. - Include or exclude uppercase,
lowercase, digits and symbols. - Generate a password. - Copy it to
clipboard. - Validate that at least one character category is selected.

Practise: strings, arrays, browser APIs and input validation. For
security-sensitive password generation, use the browser's
cryptographically secure `crypto.getRandomValues()` rather than
`Math.random()`.

------------------------------------------------------------------------

# 21. 50 JavaScript Interview Questions and Answers

### 1. What is JavaScript?

JavaScript is a programming language used to add behaviour and
interactivity to websites. It also runs outside browsers through
environments such as Node.js.

### 2. Is JavaScript the same as Java?

No. They are different languages with different runtimes, designs and
common uses.

### 3. What are the three common ways to declare variables?

`var`, `let` and `const`. Modern code generally prefers `const` and
`let`.

### 4. What is the difference between let and const?

Both are block-scoped. `let` allows reassignment; `const` does not allow
reassignment of its binding.

### 5. What are JavaScript data types?

Primitive types are string, number, bigint, boolean, undefined, null and
symbol. Objects include arrays and functions.

### 6. What does typeof do?

It returns a string describing the type of a value, with some historical
quirks such as `typeof null === "object"`.

### 7. What is the difference between null and undefined?

`undefined` commonly means a value has not been assigned. `null` is an
intentional absence of a value.

### 8. What is NaN?

NaN means "Not a Number". It is a special numeric value representing an
invalid numeric result.

### 9. What is the difference between == and ===?

`==` performs type coercion in many comparisons; `===` compares without
that coercion.

### 10. What is a function?

A reusable block of code that can accept inputs and return a result.

### 11. What is the difference between a parameter and an argument?

A parameter is named in a function definition; an argument is the value
passed during a call.

### 12. What does return do?

It ends the current function execution and sends a value back to the
caller.

### 13. What is an arrow function?

A shorter function expression syntax using `=>`. It does not have its
own `this`.

### 14. What is scope?

Scope determines where identifiers can be accessed.

### 15. What is a closure?

A function together with access to variables from its surrounding
lexical scope.

### 16. What is an array?

An ordered, zero-indexed collection of values.

### 17. What is the difference between push and pop?

`push()` adds items to the end; `pop()` removes and returns the last
item.

### 18. What is the difference between shift and unshift?

`shift()` removes the first item; `unshift()` adds items at the
beginning.

### 19. What is the difference between slice and splice?

`slice()` returns a portion without changing the original array.
`splice()` changes the original array by adding or removing items.

### 20. What does map do?

It creates a new array by applying a callback to each element.

### 21. What does filter do?

It creates a new array containing elements for which the callback
returns a truthy value.

### 22. What does reduce do?

It processes array elements to build a single accumulated result.

### 23. What is an object?

A collection of properties, usually represented as key-value pairs.

### 24. What is a method?

A function stored as an object property.

### 25. What is this?

A value available inside a function whose meaning depends mainly on how
the function is called. Arrow functions inherit it from their
surrounding scope.

### 26. What is the DOM?

The Document Object Model: a tree-like object representation of an HTML
document.

### 27. How do you select an element by ID?

Use `document.getElementById("id")` or `document.querySelector("#id")`
in a browser.

### 28. What is an event?

An occurrence such as a click, key press, input or form submission that
code can respond to.

### 29. What does addEventListener do?

It registers a function to run when a specified event occurs on an
object.

### 30. What is event bubbling?

The process in which an event propagates from its target through
ancestor elements.

### 31. What is event delegation?

Attaching a listener to a parent and using event information to handle
events from matching descendants.

### 32. What is JSON?

A text-based data interchange format commonly used to send structured
data between applications.

### 33. What is the difference between JSON.stringify and JSON.parse?

`stringify` converts a supported value to JSON text; `parse` converts
valid JSON text into a JavaScript value.

### 34. What is localStorage?

Browser storage that keeps string key-value pairs across browser
sessions for the same origin, subject to browser policies and limits.

### 35. What is sessionStorage?

Browser storage scoped to a page session, typically associated with a
tab.

### 36. What is a callback?

A function passed to another function to be called later or during an
operation.

### 37. What is a Promise?

An object representing the eventual success or failure of an
asynchronous operation.

### 38. What are the states of a Promise?

Pending, fulfilled and rejected.

### 39. What is async/await?

Syntax for writing Promise-based asynchronous code in a more sequential
style.

### 40. What is fetch?

An API for making network requests and receiving a Promise for a
Response.

### 41. Does fetch reject on HTTP 404?

Usually no. The request can fulfil with a Response whose `ok` property
is false, so check the status.

### 42. What is the event loop?

The runtime mechanism that coordinates the call stack and queued
asynchronous callbacks.

### 43. What is hoisting?

The processing of declarations before code execution, which affects when
identifiers can be accessed.

### 44. What is the temporal dead zone?

The period from entering a scope until a `let` or `const` declaration is
evaluated, during which access throws a ReferenceError.

### 45. What is a prototype?

An object from which another object can inherit properties and methods
through the prototype chain.

### 46. What is a class?

A syntax for defining a constructor and methods for objects, using
JavaScript's prototype-based system.

### 47. What is inheritance?

A way for one class or object to reuse and extend behaviour from
another.

### 48. What is the difference between call, apply and bind?

`call` and `apply` invoke a function with a chosen `this`; `bind`
returns a new function with a chosen `this` and optional preset
arguments.

### 49. What is Node.js?

A JavaScript runtime that runs JavaScript outside a browser.

### 50. What is the difference between synchronous and asynchronous code?

Synchronous code proceeds step by step, waiting for each operation.
Asynchronous code allows certain operations to complete later while
other work can continue.

------------------------------------------------------------------------

# 22. 20 Output-Based Practice Questions

Try to predict each output before reading the answer. Run the examples
in VS Code to check your understanding.

## Question 1

``` javascript
console.log(10 + 5);
```

**Answer:** `15`

**Why:** Both operands are numbers, so `+` performs addition.

## Question 2

``` javascript
console.log("10" + 5);
```

**Answer:** `105`

**Why:** When one operand is a string, `+` performs string concatenation
in this case.

## Question 3

``` javascript
console.log("10" - 5);
```

**Answer:** `5`

**Why:** The subtraction operator converts the numeric string to a
number.

## Question 4

``` javascript
console.log(5 == "5");
console.log(5 === "5");
```

**Answer:**

``` text
true
false
```

**Why:** Loose equality coerces types; strict equality does not.

## Question 5

``` javascript
let x = 5;
console.log(x++);
console.log(x);
```

**Answer:**

``` text
5
6
```

**Why:** Post-increment returns the old value, then increases the
variable.

## Question 6

``` javascript
console.log(Boolean(""));
console.log(Boolean("0"));
```

**Answer:**

``` text
false
true
```

**Why:** An empty string is falsy. A non-empty string is truthy.

## Question 7

``` javascript
const values = [1, 2, 3];
values.push(4);
console.log(values.length);
```

**Answer:** `4`

**Why:** `push()` adds one element.

## Question 8

``` javascript
const numbers = [2, 4, 6];
const result = numbers.map((n) => n + 1);
console.log(result);
```

**Answer:** `[3, 5, 7]`

**Why:** `map()` creates a new array with each value increased by one.

## Question 9

``` javascript
const numbers = [1, 2, 3, 4];
console.log(numbers.filter((n) => n % 2 === 0));
```

**Answer:** `[2, 4]`

**Why:** Only even numbers pass the filter.

## Question 10

``` javascript
const person = { name: "Riya" };
console.log(person.age);
```

**Answer:** `undefined`

**Why:** The `age` property does not exist.

## Question 11

``` javascript
console.log(typeof []);
console.log(Array.isArray([]));
```

**Answer:**

``` text
object
true
```

**Why:** Arrays are objects, and `Array.isArray()` specifically
identifies them.

## Question 12

``` javascript
for (let i = 1; i <= 3; i++) {
  console.log(i);
}
```

**Answer:**

``` text
1
2
3
```

**Why:** The loop runs while `i <= 3`.

## Question 13

``` javascript
let count = 0;

while (count < 3) {
  count++;
}

console.log(count);
```

**Answer:** `3`

**Why:** The counter increases until the condition becomes false.

## Question 14

``` javascript
function test() {
  return 10;
  console.log("Hello");
}

console.log(test());
```

**Answer:** `10`

**Why:** Statements after `return` in the same function path do not
execute.

## Question 15

``` javascript
const add = (a, b = 2) => a + b;
console.log(add(5));
```

**Answer:** `7`

**Why:** The default value of `b` is used because no second argument was
supplied.

## Question 16

``` javascript
console.log("A");

setTimeout(() => console.log("B"), 0);

Promise.resolve().then(() => console.log("C"));

console.log("D");
```

**Answer:**

``` text
A
D
C
B
```

**Why:** Synchronous statements run first, then Promise microtasks, then
the timer task.

## Question 17

``` javascript
const a = [1, 2];
const b = a;
b.push(3);

console.log(a);
```

**Answer:** `[1, 2, 3]`

**Why:** Both variables refer to the same array.

## Question 18

``` javascript
const nums = [10, 2, 30];
nums.sort();

console.log(nums);
```

**Answer:** `[10, 2, 30]`

**Why:** Default sorting compares string representations. The order is
lexicographic, not numeric.

## Question 19

``` javascript
console.log(0 || "Guest");
console.log(0 ?? "Guest");
```

**Answer:**

``` text
Guest
0
```

**Why:** `||` uses truthiness; `??` falls back only for null or
undefined.

## Question 20

``` javascript
function outer() {
  let message = "Hello";

  return function inner() {
    return message;
  };
}

const result = outer();
console.log(result());
```

**Answer:** `Hello`

**Why:** The returned inner function retains access to the outer
function's variable through a closure.

------------------------------------------------------------------------

# 23. Quick Revision Cheat Sheet

## Variables

``` javascript
const name = "Riya"; // Cannot reassign binding
let age = 20;        // Can reassign
age = 21;
```

## Data types

``` javascript
typeof "text";       // string
typeof 10;           // number
typeof true;         // boolean
typeof undefined;    // undefined
typeof {};           // object
Array.isArray([]);   // true
```

## Operators

``` javascript
+  -  *  /  %  **
===  !==  >  <  >=  <=
&&  ||  !
??  ?.
```

## Conditions

``` javascript
if (condition) {
  // code
} else {
  // other code
}

const result = condition ? "Yes" : "No";
```

## Loops

``` javascript
for (let i = 0; i < 5; i++) {}

while (condition) {}

do {
  // runs at least once
} while (condition);

for (const value of array) {}
for (const key in object) {}
```

## Functions

``` javascript
function add(a, b) {
  return a + b;
}

const multiply = (a, b) => a * b;
```

## Arrays

``` javascript
array.push(value);
array.pop();
array.shift();
array.unshift(value);
array.slice(start, end);
array.splice(start, count);
array.map(callback);
array.filter(callback);
array.reduce(callback, initialValue);
array.find(callback);
array.includes(value);
```

## Strings

``` javascript
text.length;
text.toUpperCase();
text.toLowerCase();
text.trim();
text.includes("word");
text.slice(0, 3);
text.split(" ");
```

## Objects

``` javascript
const user = { name: "Riya", age: 20 };
user.name;
user["age"];
Object.keys(user);
Object.values(user);
Object.entries(user);
```

## DOM

``` javascript
document.getElementById("id");
document.querySelector(".class");
document.querySelectorAll("p");
element.textContent = "New text";
element.classList.add("active");
element.addEventListener("click", handler);
document.createElement("li");
parent.appendChild(child);
```

## Events

``` javascript
element.addEventListener("click", (event) => {
  console.log(event.target);
});

form.addEventListener("submit", (event) => {
  event.preventDefault();
});
```

## Modern JavaScript

``` javascript
const copy = [...array];
const merged = { ...objectA, ...objectB };
const { name } = user;
const [first, second] = array;
const message = `Hello ${name}`;
```

## Asynchronous JavaScript

``` javascript
setTimeout(callback, 1000);

const promise = Promise.resolve("Done");

async function load() {
  try {
    const response = await fetch("/api/data");
    if (!response.ok) throw new Error("Request failed");
    return await response.json();
  } catch (error) {
    console.error(error);
  }
}
```

## JSON and storage

``` javascript
const text = JSON.stringify(object);
const value = JSON.parse(text);

localStorage.setItem("key", "value");
localStorage.getItem("key");
localStorage.removeItem("key");
```

## Error handling

``` javascript
try {
  // risky operation
} catch (error) {
  console.error(error.message);
} finally {
  // cleanup
}
```

## VS Code / Node.js commands

``` bash
node --version
npm --version
node app.js
npm init -y
npm install package-name
```

------------------------------------------------------------------------

## Final Learning Checklist

-   [ ] I can explain what JavaScript is and where it runs.
-   [ ] I can declare variables and identify data types.
-   [ ] I understand type conversion, truthy/falsy values and operators.
-   [ ] I can write conditions and loops without copying.
-   [ ] I can create functions, use parameters and return values.
-   [ ] I can work with arrays, strings and objects.
-   [ ] I understand `map`, `filter` and `reduce`.
-   [ ] I can select and update DOM elements.
-   [ ] I can handle clicks, inputs and form submissions.
-   [ ] I understand modern syntax such as destructuring and spread.
-   [ ] I can explain promises, async/await and fetch.
-   [ ] I can use try/catch and debug code in VS Code.
-   [ ] I understand closures, `this`, prototypes and classes.
-   [ ] I can use JSON and browser storage safely.
-   [ ] I can run a JavaScript file with Node.js and understand basic
    npm usage.
-   [ ] I can build at least one small project independently.

**Study advice:** Do not only read the examples. Type them, predict the
output before running them, change the input, intentionally create an
error, and fix it. You learn JavaScript by writing and debugging code
yourself.
