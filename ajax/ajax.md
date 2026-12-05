
# AJAX – Complete Notes
## BSc IT Semester 2

---

# TABLE OF CONTENTS

1. Introduction to AJAX
2. Full Form of AJAX
3. Why AJAX is Used
4. Traditional Web Application vs AJAX
5. Working of AJAX
6. AJAX Architecture
7. XMLHttpRequest Object
8. XMLHttpRequest Methods
9. XMLHttpRequest Properties
10. Ready States
11. HTTP Methods in AJAX
12. Creating an AJAX Application
13. AJAX with HTML and JavaScript
14. AJAX with XML
15. AJAX with JSON
16. AJAX with PHP
17. AJAX Events
18. Advantages of AJAX
19. Disadvantages of AJAX
20. Applications of AJAX
21. Common Errors and Solutions
22. Important Viva Questions
23. Interview Questions
24. Practice Programs

---

# 1. INTRODUCTION TO AJAX

AJAX is a web development technique used to create fast,
interactive and dynamic web applications.

It allows a web page to communicate with a server
asynchronously without reloading the entire webpage.

AJAX updates only the required portion of a webpage
instead of refreshing the complete page.

### Example

When we type something in a Google search box,
suggestions appear automatically without refreshing
the entire webpage.

This is an example of AJAX-based functionality.

# 2. FULL FORM OF AJAX

AJAX stands for:

**Asynchronous JavaScript and XML**

Meaning:

- Asynchronous: Operations can happen without
  blocking the entire webpage.
- JavaScript: Used to send requests and update content.
- XML: A data format originally associated with AJAX.
  Modern AJAX applications commonly use JSON.

# 3. WHY AJAX IS USED

AJAX is used to:

1. Update webpage content without refreshing.
2. Send and receive data from a server.
3. Create interactive web applications.
4. Reduce unnecessary page reloads.
5. Improve user experience.
6. Load data dynamically.
7. Communicate with server-side technologies.

# 4. TRADITIONAL WEB APPLICATION VS AJAX

| Traditional Web Application | AJAX Web Application |
|---|---|
| Entire page reloads | No complete page reload |
| Slower interaction | Faster interaction |
| More unnecessary requests | Updates required content |
| Synchronous-style navigation | Supports asynchronous requests |
| Less dynamic | More interactive |

# 5. WORKING OF AJAX

AJAX works through communication between the browser
and the web server.

### Steps:

1. User performs an action on a webpage.
2. JavaScript creates an AJAX request.
3. The request is sent to the server.
4. The server processes the request.
5. The server sends a response.
6. JavaScript receives the response.
7. The webpage updates the required content.

### AJAX Workflow

User Action
    ↓
JavaScript
    ↓
XMLHttpRequest / Fetch
    ↓
Web Server
    ↓
Server Processing
    ↓
Response
    ↓
Update Webpage

# 6. AJAX ARCHITECTURE

AJAX architecture consists of:

1. HTML – Defines webpage structure.
2. CSS – Provides webpage styling.
3. JavaScript – Handles application logic.
4. XMLHttpRequest – Communicates with the server.
5. Web Server – Processes client requests.
6. Database – Stores and retrieves information.
7. XML/JSON – Transfers data between client and server.

# 7. XMLHTTPREQUEST OBJECT

XMLHttpRequest (XHR) is a JavaScript object used to
communicate with a server.

It allows browsers to send HTTP requests and receive
responses without reloading the webpage.

### Creating an XMLHttpRequest Object

```javascript
let xhr = new XMLHttpRequest();
```

### Opening a Request

```javascript
xhr.open("GET", "data.txt", true);
```

Parameters:

- GET: HTTP request method.
- data.txt: Server resource.
- true: Asynchronous request.

### Sending a Request

```javascript
xhr.send();
```

# 8. XMLHTTPREQUEST METHODS

| Method | Description |
|---|---|
| open() | Initializes a request |
| send() | Sends a request |
| setRequestHeader() | Sets HTTP request headers |
| abort() | Cancels a request |
| getResponseHeader() | Gets a specific response header |
| getAllResponseHeaders() | Gets all response headers |

### Example

```javascript
let xhr = new XMLHttpRequest();

xhr.open("GET", "data.txt", true);
xhr.send();
```

# 9. XMLHTTPREQUEST PROPERTIES

| Property | Description |
|---|---|
| readyState | Current state of request |
| status | HTTP status code |
| statusText | HTTP status message |
| responseText | Response as text |
| responseXML | Response as XML |
| response | Response based on responseType |
| responseType | Expected response format |
| onreadystatechange | Event handler for state changes |

# 10. READY STATES IN AJAX

The readyState property represents the current
state of an XMLHttpRequest.

| Value | State | Description |
|---|---|---|
| 0 | UNSENT | Request not initialized |
| 1 | OPENED | open() has been called |
| 2 | HEADERS_RECEIVED | Response headers received |
| 3 | LOADING | Response is being received |
| 4 | DONE | Request completed |

IMPORTANT:

readyState = 4 means the request has completed.

It does NOT automatically mean the request succeeded.
Always check the HTTP status code too.

# 11. HTTP METHODS IN AJAX

### GET

Used to retrieve data from a server.

```javascript
xhr.open("GET", "users.php", true);
xhr.send();
```

### POST

Used to send data to a server.

```javascript
xhr.open("POST", "login.php", true);

xhr.setRequestHeader(
    "Content-Type",
    "application/x-www-form-urlencoded"
);

xhr.send("username=Rutvi&password=12345");
```

### Other HTTP Methods

- PUT: Updates or replaces a resource.
- PATCH: Partially updates a resource.
- DELETE: Deletes a resource.

# 12. CREATING AN AJAX APPLICATION

To create a basic AJAX application:

1. Create an HTML file.
2. Create a JavaScript function.
3. Create an XMLHttpRequest object.
4. Open a request.
5. Send the request.
6. Handle the response.
7. Display the result.

# 13. AJAX WITH HTML AND JAVASCRIPT

### Example: Load Data Without Page Refresh

Create two files:

- index.html
- data.txt

### File 1: data.txt

```text
Welcome to AJAX!

AJAX allows us to update webpage content
without reloading the complete page.
```

### File 2: index.html

```html
<!DOCTYPE html>
<html>
<head>
    <title>AJAX Example</title>
</head>

<body>

    <h2>AJAX Demonstration</h2>

    <button onclick="loadData()">
        Load Data
    </button>

    <p id="result"></p>

    <script>
        function loadData() {

            let xhr = new XMLHttpRequest();

            xhr.onreadystatechange = function() {

                if (
                    xhr.readyState === 4 &&
                    xhr.status === 200
                ) {
                    document.getElementById("result")
                        .innerText = xhr.responseText;
                }
            };

            xhr.open("GET", "data.txt", true);
            xhr.send();
        }
    </script>

</body>
</html>
```

### Output

Initially, the webpage displays a button.

After clicking the button, the text from data.txt
appears without refreshing the webpage.

# 14. AJAX WITH XML

XML stands for Extensible Markup Language.

It is used to store and transfer structured data.

### Example: students.xml

```xml
<?xml version="1.0"?>

<students>

    <student>
        <name>Rahul</name>
        <age>20</age>
    </student>

    <student>
        <name>Priya</name>
        <age>21</age>
    </student>

</students>
```

### Reading XML Using AJAX

```javascript
let xhr = new XMLHttpRequest();

xhr.onload = function() {

    if (xhr.status === 200) {

        let xmlData = xhr.responseXML;

        let students = xmlData.getElementsByTagName(
            "student"
        );

        for (let i = 0; i < students.length; i++) {

            let name = students[i]
                .getElementsByTagName("name")[0]
                .textContent;

            console.log(name);
        }
    }
};

xhr.open("GET", "students.xml", true);
xhr.send();
```

Output:

Rahul
Priya

# 15. AJAX WITH JSON

JSON stands for JavaScript Object Notation.

It is a lightweight format used for exchanging data.

JSON is commonly used in modern AJAX applications.

### Example JSON Data

```json
{
    "name": "Rutvi",
    "course": "BSc IT",
    "semester": 3
}
```

### JSON Methods

| Method | Description |
|---|---|
| JSON.parse() | Converts JSON string into JavaScript object |
| JSON.stringify() | Converts JavaScript object into JSON string |

### Example

```javascript
let jsonData = '{"name":"Rutvi","age":20}';

let obj = JSON.parse(jsonData);

console.log(obj.name);
console.log(obj.age);
```

Output:

Rutvi
20

# 16. AJAX WITH PHP

AJAX can communicate with server-side languages
such as PHP.

### File 1: index.html

```html
<!DOCTYPE html>
<html>
<head>
    <title>AJAX with PHP</title>
</head>

<body>

    <button onclick="loadData()">
        Get Server Data
    </button>

    <p id="result"></p>

    <script>

        function loadData() {

            let xhr = new XMLHttpRequest();

            xhr.onload = function() {

                if (xhr.status === 200) {

                    document.getElementById("result")
                        .innerHTML = xhr.responseText;
                }
            };

            xhr.open("GET", "server.php", true);
            xhr.send();
        }

    </script>

</body>
</html>
```

### File 2: server.php

```php
<?php

echo "Hello! Data received from PHP Server.";

?>
```

### Output

After clicking the button:

Hello! Data received from PHP Server.

Note: Run this example through a PHP-enabled local
server such as WAMP. Opening the HTML file directly
will not execute PHP.

# 17. AJAX EVENTS

AJAX events help us identify the different stages
of an XMLHttpRequest.

| Event | Description |
|---|---|
| onreadystatechange | Triggered when readyState changes |
| onload | Triggered when request completes successfully |
| onerror | Triggered when a network error occurs |
| onprogress | Triggered while receiving data |
| ontimeout | Triggered when request times out |
| onabort | Triggered when request is aborted |

# 18. ADVANTAGES OF AJAX

1. No complete webpage reload is required.
2. Faster and smoother user interaction.
3. Reduces unnecessary data transfer.
4. Supports dynamic webpage updates.
5. Improves user experience.
6. Works with different server-side technologies.
7. Supports asynchronous communication.

# 19. DISADVANTAGES OF AJAX

1. Requires JavaScript.
2. Debugging can be more complex.
3. Improper implementation can create security risks.
4. Browser history may need additional handling.
5. Search engine indexing can require extra care.
6. Network failures can interrupt requests.
7. Cross-Origin Resource Sharing (CORS) restrictions
   may prevent requests to other origins.

# 20. APPLICATIONS OF AJAX

AJAX is used in:

1. Search suggestions.
2. Online forms.
3. Chat applications.
4. Email applications.
5. Shopping websites.
6. Dynamic dashboards.
7. Live notifications.
8. Social media feeds.
9. Data filtering and searching.
10. Maps and location services.

# 21. COMMON ERRORS AND SOLUTIONS

| Error | Possible Solution |
|---|---|
| 404 Not Found | Check the file path |
| 500 Server Error | Check server-side code |
| CORS Error | Configure server CORS permissions |
| Empty response | Check response data |
| readyState not 4 | Check request completion |
| status not 200 | Check HTTP response status |
| PHP not working | Run through WAMP/server |
| File not loading | Use a local development server |

IMPORTANT:

A status code of 200 means the HTTP request succeeded.
Other successful responses can include 201 and 204,
depending on the operation.

# 22. IMPORTANT VIVA QUESTIONS

### Q1. What is AJAX?

AJAX stands for Asynchronous JavaScript and XML.
It is a technique used to exchange data with a server
and update webpage content without reloading the
entire webpage.

### Q2. Is AJAX a programming language?

No. AJAX is a web development technique.

### Q3. What is XMLHttpRequest?

It is a JavaScript object used to send HTTP requests
and receive responses from a server.

### Q4. What is asynchronous communication?

It means a request can be processed without blocking
the entire webpage while waiting for the response.

### Q5. What is readyState?

It is a property that represents the current state
of an XMLHttpRequest.

### Q6. What is the value of readyState when a request
is completed?

The value is 4.

### Q7. What is responseText?

It returns the server response as a text string.

### Q8. What is responseXML?

It returns the server response as an XML document
when the response contains valid XML.

### Q9. What is the difference between GET and POST?

GET retrieves data, whereas POST sends data to
the server, commonly for creating or processing data.

### Q10. Does AJAX require XML?

No. AJAX can use JSON, plain text, XML and other
response formats.

### Q11. What is JSON?

JSON is a lightweight data-interchange format.

### Q12. What is the use of open()?

It initializes an XMLHttpRequest with the HTTP method,
URL and asynchronous setting.

### Q13. What is the use of send()?

It sends the HTTP request to the server.

### Q14. What does status 404 mean?

It means the requested resource was not found.

### Q15. What does status 500 mean?

It indicates an internal server error.

# 23. INTERVIEW QUESTIONS

1. Explain the complete working of AJAX.
2. Explain all five readyState values.
3. Differentiate between AJAX and traditional requests.
4. Explain XMLHttpRequest methods and properties.
5. What is the difference between XML and JSON?
6. Explain synchronous and asynchronous requests.
7. How can AJAX communicate with PHP?
8. What is CORS?
9. What is the difference between responseText
   and responseXML?
10. Can AJAX update a webpage without refreshing?

# 24. PRACTICE PROGRAMS

Practice the following programs:

1. Display text using AJAX.
2. Load data from a text file.
3. Load student information from XML.
4. Fetch JSON data and display it.
5. Send form data using POST.
6. Create an AJAX-based search suggestion.
7. Retrieve data from a PHP file.
8. Display data from a database using PHP and AJAX.
9. Create a dynamic dropdown using AJAX.
10. Display server response using XMLHttpRequest.

---

# QUICK REVISION

| Topic | Remember |
|---|---|
| AJAX | Asynchronous JavaScript and XML |
| XHR | XMLHttpRequest |
| open() | Initializes request |
| send() | Sends request |
| readyState | Current request state |
| readyState = 4 | Request completed |
| status = 200 | HTTP success |
| responseText | Text response |
| responseXML | XML response |
| JSON.parse() | JSON string to object |
| JSON.stringify() | Object to JSON string |
| GET | Retrieve data |
| POST | Send data |

---


