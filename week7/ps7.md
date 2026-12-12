### Problem Set – While Loops. Develop IPO for each of the problems below and then save within this document. Then Write the code files using C++. Upload both IPO and .CPP files to Blackboard.

1.  Allow any number of users to enter a quantity and price at the keyboard (use ctl+z to stop). Compute the extended price (quantity times price). If quantity is over 1000 give a 10% discount. Display quantity, price and extended, discount amount and discounted price for each entry. Keep a sum of the total for all the discounted prices. Display the total of discounted prices after all entries have been entered.

| Input | Process | Output |
|-------|---------|--------|
| quantity, price | extended_price = quantity * price | quantity, price, extended_price, discount_amount, discounted_price |
|       | if quantity > 1000 discount_amount = extended_price * 0.10 else discount_amount = 0.0 | |
|       | discounted_price = extended_price - discount_amount | |
|       | total_discounted_prices += discounted_price | |
|       | | total_discounted_prices |

2.  Allow any number of players to enter last name, number of hits and at bats at the keyboard (use ctl+z to stop). Compute batting average (hits/ at bats). Display last name and batting average for each player. Keep a count of the number of players (or entries) made. Display the count after all entries have been made.

| Input | Process | Output |
|-------|---------|--------|
| lname, hits, at_bats | batting_average = hits / at_bats | lname, batting_average |
|       | player_count++ | |
|       | | player_count |

3.  Enter destination city, miles travelled to get there and gallons of gasoline used for any number of trips entered at the keyboard (use ctl+z to stop). Compute miles per gallon (miles travelled / gallons used). Display the destination city and miles per gallon for each trip entered. Sum the miles travelled and give a count of the number of trips made. Display these at the end of the program.

| Input | Process | Output |
|-------|---------|--------|
| city, miles, gallons | miles_per_gallon = miles / gallons | city, miles_per_gallon |
|       | total_miles += miles | |
|       | trip_count++ | |
|       | | total_miles, trip_count |

4.  Allow the employee to enter last name, job code and hours worked (use ctl+z to stop). Calculate pay. (Job code L is \$25/hr, A is \$30/hr and J is \$50/hr). Give time and a half for overtime. Display last name, job code, hours worked and pay for each employee. Sum the pay for each employee as well as count the entries made. After all entries are made, compute and display the average pay and the number of entries made.

| Input | Process | Output |
|-------|---------|--------|
| lname, job_code, hours | if job_code = 'L' rate = 25 else if job_code = 'A' rate = 30 else if job_code = 'J' rate = 50 | lname, job_code, hours, pay |
|       | if hours > 40 overtime = hours - 40 else overtime = 0 | |
|       | pay = (40 * rate) + (overtime * rate * 1.5) | |
|       | total_pay += pay | |
|       | employee_count++ | |
|       | | total_pay, employee_count |
|       | | average_pay = total_pay / employee_count |

5.  Allow the user to enter student last name, credit hours and district code for any number of students (use ctl+z to stop). Compute tuition owed. In district (code of I) is charged \$250 per credit hour. Out of district (code of O) is \$550 per credit hour. Display student name and tuition owed for each entry. Sum the amount of tuition owed for all students as well and the total credit hours taken and finally the number of students who entered data. Display total tuition, total credit hours taken and count of number of students at the end.

| Input | Process | Output |
|-------|---------|--------|
| lname, credit_hours, district_code | if district_code = 'I' tuition = credit_hours * 250 else tuition = credit_hours * 550 | lname, tuition |
|       | total_tuition += tuition | |
|       | total_credit_hours += credit_hours | |
|       | student_count++ | |
|       | | total_tuition, total_credit_hours, student_count |
