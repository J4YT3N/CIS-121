CIS 121 Introduction to Programming

Problem Set – Nested If and compound relational conditions. For each problem create an IPO chart and c++ code file.

1.  The input to the problem is quantity of widgets and customer status. You set the price based upon quantity and status using the table below. Your program should determine the price to charge based on the schedule below. Calculate the extended price. Calculate tax at 7%. Display the extended price, tax amount and total.

> Quantity Status Price
>
> \>10000 A \$10
>
> \>10000 B \$12
>
> 5000 to 10000 C \$20
>
> 5000 to 10000 D \$22
>
> Below 5000 Any \$30

| Input | Process | Output |
|----|----|----|
| quantity |  |  |
| status |  |  |
|  | If quant \> 1000 if status = a price = 10 else if status = b price = 12 |  |
|  | If quant \>= 5000 & \<= 10000 if status = c price = 20 else if status = d price = 22 |  |
|  | Else price = 30 |  |
|  | Ep = quant \* price |  |
|  | Tax = ep \* .007 |  |
|  | Total = ep + tax |  |
|  |  | Quant, price, ep, tax, total |

2.  Enter a part number of the following (10, 99, 55, 70, 50). Also enter the quantity. Determine the cost per unit using the table below. Then calculate the total cost. Display the part number, cost per unit and total.

> **Part Quantity Cost Per Unit**

10. \> 1000 1.00

<!-- -->

99. \> 500 2.00

> All others All others 5.00

| Input | Process | Output |
|----|----|----|
| Part#, quant |  |  |
|  | If part# = 10 & quant \> 1000 cpu = 1 |  |
|  | Else if part# = 99 & quant \> 500 cpu = 2 |  |
|  | Else cpu = 3 |  |
|  | Total = cpu \* quant |  |
|  |  | Part#, quant, cpu, total |

3.  Allow the user to enter number of concert tickets and location code (H, L). The price per ticket depends on the volume and location (see below). Display the number of tickets, price per ticket and the total cost.

| Input    | Process                                        | Output         |
|----------|------------------------------------------------|----------------|
| \#, code |                                                |                |
|          | If \# \> 25 or code = h cpt = 30               |                |
|          | Else if \# \> 10 & \<= 24 or code = l cpt = 40 |                |
|          | Else cpt = 50                                  |                |
|          | Total = cpt \* \#                              |                |
|          |                                                | \#, cpt, total |
|          |                                                |                |

> Volume is greater than 25 or location is H cost per ticket is \$30.00
>
> Volume is greater than 10 (10 to 24) or location is L cost per ticket is \$40.00
>
> All other quantities or locations are \$50.00

4.  Allow the user to enter equipment code of a rental and a code indicating half day or full day. Determine the cost of the rental. Display the rental cost

> Equipment Code Day Cost
>
> A F 10.00
>
> A H 15.00
>
> B F 20.00
>
> B H 35.00
>
> C H 40.00
>
> C F 45.00
>
> All others All others 50.00

| Input     | Process                              | Output          |
|-----------|--------------------------------------|-----------------|
| Code, day |                                      |                 |
|           | If code = a & day = f cost = 10      |                 |
|           | Else if code = a & day = h cost = 15 |                 |
|           | Else if code = b & day = f cost = 20 |                 |
|           | Else if code = b & day = h cost = 35 |                 |
|           | Else if code = c & day = h cost = 40 |                 |
|           | Else if code = c & day = f cost = 45 |                 |
|           | Else cost = 50                       |                 |
|           |                                      | Code, day, cost |

5.  You need to display the gross salary for an employee. They input a job code and Hours. First, determine the rate of pay based on job code and hours (see table below). Next, compute gross pay (hrs \* rate). No overtime pay.

> Job Code Hours Rate of Pay
>
> L \> 40 50.00
>
> L \<=40 40.00
>
> J \>60 100.00
>
> J \<=60 75.00
>
> A \>40 25.00
>
> A \<=40 20.00

| Input | Process | Output |
|----|----|----|
| Job code, hours |  |  |
|  | If job code = l & hours \> 40 pay = 50 |  |
|  | Else if job code = l & hours \<= 40 pay = 40 |  |
|  | Else if code = j & hours \> 60 pay = 100 |  |
|  | Else if code = j & hours \<= 60 pay = 75 |  |
|  | Else if code = a & hours \> 50 pay = 25 |  |
|  | Else if code a & hours \<= 50 pay = 20 |  |
|  | Else pay = 0 return 1 |  |
|  | Salary = hours \* pay |  |
|  |  | Code, hours, pay, salary |
