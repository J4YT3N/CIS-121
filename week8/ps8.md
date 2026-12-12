CIS 121 Introduction to Programming

Problem Set – Loops & Functions

1. Enter destination city, miles travelled to get there and gallons of gasoline used for any number of trips entered at the keyboard (use ctl+z to stop). Use a function to compute miles per gallon. Display the destination city and miles per gallon for each trip entered. Sum the miles travelled and give a count of the number of trips made. Display these at the end of the program.

| Input | Process | Output |
|-------|---------|--------|
| destCity, miTrav, gallons | | |
| | If gallons == 0.0f return 0.0f | |
| | Else return miles / gallons | |
| | | destCity, mpg |
| | | Total trips made, total miles travelled |

2. Allow the employee to enter last name, job code and hours worked (use ctl+z to stop). Use a function to calculate pay. (Job code L is \$25/hr, A is \$30/hr and J is \$50/hr). Give time and a half for overtime. Display last name and pay for each employee. Sum the pay for each employee as well as count the entries made. After all entries are made, compute and display the average pay and the number of entries made.

| Input | Process | Output |
|-------|---------|--------|
| lastName, code, hours | | |
| | If !overTime | |
| | Switch code | |
| | Case 'L': pay = hours * 25.0f | |
| | Case 'A': pay = hours * 30.0f | |
| | Case 'J': pay = hours * 50.0f | |
| | Else | |
| | Switch code | |
| | Case 'L': pay = hours * 25.0f * 1.5f | |
| | Case 'A': pay = hours * 30.0f * 1.5f | |
| | Case 'J': pay = hours * 50.0f * 1.5f | |
| | | lastName, pay |
| | | Total pay, entries |
| | | Average pay, entries |

3. Allow any number of students to enter their last name and the credits taken (use ctl+z to stop). Charge \$250 per credit hour. Use a function to compute total tuition. Display student last name, credits taken and tuition owed. Sum tuition and give a count of the number of students who entered data.

| Input | Process | Output |
|-------|---------|--------|
| lastName, creditHours | | |
| | tuition = creditHours * 250 | |
| | | lastName, creditHours, tuition |
| | | Total tuition, numStudents |

4. Any number of customers will enter a product code (W, C, G) and a quantity (ctl+z to stop). Use a function to determine unit price. Write another function to compute shipping. Then compute the total. Display the product code, unit price, shipping, extended price (quantity x unit price) and total for the order for each entry. Sum and display the total of all entries made.

| Input | Process | Output |
|-------|---------|--------|
| productCode, quantity | | |
| | Switch productCode | |
| | Case 'W': unitPrice = 10.0f | |
| | Case 'C': unitPrice = 15.0f | |
| | Case 'G': unitPrice = 20.0f | |
| | Switch productCode | |
| | Case 'W': shipping = 2.0f | |
| | Case 'C': shipping = 5.0f | |
| | Case 'G': shipping = 7.0f | |
| | total = quantity * (unitPrice + shipping) | |
| | | productCode, unitPrice, shipping, total |
| | | Total sum |

5. Allow students to enter the department and course code as noted below for any number of courses (ctl+z to stop). Use a function to determine the lab fee also in the table below. For each entry display the department, course code and lab fee. Give the total of all lab fees to collect. Compute and display the average lab fee.

| Input | Process | Output |
|-------|---------|--------|
| dept, course | | |
| | If dept == "CIS" and course == "101" | |
| | Return 50.00f | |
| | Else if dept == "CIS" and course == "121" | |
| | Return 100.00f | |
| | Else if dept == "MAT" and course == "111" | |
| | Return 25.00f | |
| | Else if dept == "MAT" and course == "112" | |
| | Return 35.00f | |
| | Else if dept == "ENG" and course == "100" | |
| | Return 55.00f | |
| | Else | |
| | Return 50.00f | |
| | | dept, course, fee |
| | | Total Lab Fees, Average Lab Fee |
