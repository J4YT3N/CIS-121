Nested If Assignment Problems. Do the IPO and code for each of the problems below.

1)  The student will enter their last name and score. Determine their letter grade using the scale below. Display the student last name and letter grade.

Score Letter Grade

90 & up A

80 to 89 B

70 to 79 C

60 to 69 D

Below 60 F

| Input | Process                        | Output              |
|-------|--------------------------------|---------------------|
| lname |                                |                     |
| score |                                |                     |
|       | If score \>= 90 grade = a      |                     |
|       | Else if score \>= 80 grade = b |                     |
|       | Else if score \>= 70 grade = c |                     |
|       | Else if score \>= 60 grade = d |                     |
|       | Else grade = f                 |                     |
|       |                                | Lname, score, grade |

2)  You are buying apples in bulk. Enter the quantity in pounds, determine the price per pound, then display the price per pound and total.

> LBS Price Per Pound
>
> \>100 .10
>
> 50-100 .25
>
> Under 50 .50

| Input | Process                     | Output     |
|-------|-----------------------------|------------|
| qnt   |                             |            |
|       | If qnt \> 100 ppp = .1      |            |
|       | Else if qnt \>= 50 ppp =.25 |            |
|       | Else pp = .5                |            |
|       | Total = qnt \* ppp          |            |
|       |                             | Ppp, total |

3)  Enter the employee last name, hours worked and job code. Compute the pay based on the hourly rate per the job code. Display employee last name, hours worked, pay rate and total.

> Job Code Pay Rate
>
> E 25.00
>
> J 20.00
>
> A 15.00

| Input        | Process                       | Output                   |
|--------------|-------------------------------|--------------------------|
| Lname        |                               |                          |
| Hours worked |                               |                          |
| Job code     |                               |                          |
|              | If job code = e pay = 25      |                          |
|              | Else if job code = j pay - 20 |                          |
|              | Else if job code = a pay = 15 |                          |
|              | Else return 1                 |                          |
|              |                               | Lname, hours, pay, total |

4)  Allow the user to enter the annual salary. Determine the tax rate from the table below. Compute the tax amount owed. Display salary, tax rate and tax amount.

Salary Tax Rate

\>100,000 40%

50,000 - 100,000 35%

Under 50,000 25%

| Input  | Process                          | Output              |
|--------|----------------------------------|---------------------|
| salary |                                  |                     |
|        | If salary \> 100k tax = .4       |                     |
|        | Else if salary \>= 50k tax = .35 |                     |
|        | Else tax = .25                   |                     |
|        | Amount = salary \* tax           |                     |
|        |                                  | Salary, tax, amount |

5)  You are running a metal recycling center and must pay people for metals they bring in. You give them a rate based on the weight in the table below. Allow the user to enter the weight. Determine the rate and then display the weight, rate and total given to the customer.

Weight Rate Per Pound

\>100 .50

30-100 .25

20- less 30 .20

Less 20 .10

| Input  | Process                          | Output              |
|--------|----------------------------------|---------------------|
| weight |                                  |                     |
|        | If weight \> 100 rate = .5       |                     |
|        | Else if weight \>= 30 rate - .25 |                     |
|        | Else if weight \>= 20 rate = .2  |                     |
|        | Else rate = .1                   |                     |
|        | Total = weight \* rate           |                     |
|        |                                  | Weight, rate, total |
