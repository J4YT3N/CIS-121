CIS 121 Introduction to Programming

Problem Set – More on Pass By Value Functions. Create an IPO for each of the problems below. Save the document with the IPO’s and then upload to Blackboard. Next write code for the problems. Then upload the .cpp files to Blackboard.

1.  Allow the user to enter a quantity and price, use ctl+z to stop. Use a function to compute the total (quantity times price). The function should be passed the quantity and price and then return the total. Use another function to compute 10% discount if the total is over \$10,0000.00 and 5% for any amount equal to or lower than \$10,000.00. The second function should receive the total, check which discount rate to charge, compute discount amount and then compute the discount total (total – discount amount). It should return the discount total. Display total and discount total. Sum total and discount total and display at the end.

| Input | Process | Output |
|-------|---------|--------|
| quantity, price | | |
| | total = quantity * price | |
| | If total > 100000.00 discount = total * 0.10 | |
| | Else discount = total * 0.05 | |
| | discountTotal = total - discount | |
| | | total, discountTotal |
| | | Sum of total, sum of discountTotal |

2.  Enter players last name, number of hits and at bats at the keyboard, use ctl+z to stop. Use a function to compute batting average. Pass the hits and at bats to the function. The function should return batting average (hits /at bats. Give a count of the number of players entered and display the count after the loop.

| Input | Process | Output |
|-------|---------|--------|
| lastName, hits, atBats | | |
| | battingAverage = hits / atBats | |
| | | lastName, battingAverage |
| | | Count of players |

3.  Enter the destination city, miles travelled and gallons used for a trip, use ctl+z to stop. Use a function to compute miles per gallon. Pass miles travelled and gallons used to the function. The function should return miles per gallon. Use another function to compute gas cost. Pass to this function gallons used. Each gallon costs \$3.50. Compute and return the cost. Display destination city, miles per gallon and cost of gas. Sum and display the total cost of gas.

| Input | Process | Output |
|-------|---------|--------|
| destCity, miTrav, gallons | | |
| | mpg = miTrav / gallons | |
| | gasCost = gallons * 3.50 | |
| | | destCity, mpg, gasCost |
| | | Total gas cost |

4.  Allow the employee to enter last name, job code and hours worked, use ctl+z to stop. Use a function to determine the pay rate. Pass to this function the job code and it should return rate of pay. Use the following rates based on Job code: L is \$25/hr, A is \$30/hr and J is \$50/hr for respective pay rates. Write another function to determine the gross pay. Pass to this function the hours worked and pay rate and return gross pay. Give time and a half for overtime. Display last name and gross pay. Sum and display total of all gross pay.

| Input | Process | Output |
|-------|---------|--------|
| lastName, jobCode, hours | | |
| | If jobCode = 'L' rate = 25.00 | |
| | Else if jobCode = 'A' rate = 30.00 | |
| | Else if jobCode = 'J' rate = 50.00 | |
| | Else rate = 0.00 | |
| | If hours > 40 grossPay = (hours - 40) * rate * 1.5 + 40 * rate | |
| | Else grossPay = hours * rate | |
| | | lastName, grossPay |
| | | Total gross pay |

5.  Allow the user to enter student last name, credit hours and district code, use ctl+z to stop. Use a function to compute tuition owed. First, write a function to determine the cost per credit hour. Charge In district (code of I) \$250 per credit hour. Out of district (code of O) is \$550 per credit hour. Write another function to compute tuition cost. Display student name and tuition cost. Sum and display total of all tuition costs.

| Input | Process | Output |
|-------|---------|--------|
| lastName, creditHours, districtCode | | |
| | If districtCode = 'I' costPerCredit = 250 | |
| | Else if districtCode = 'O' costPerCredit = 550 | |
| | tuitionCost = creditHours * costPerCredit | |
| | | lastName, tuitionCost |
| | | Total tuition cost |
