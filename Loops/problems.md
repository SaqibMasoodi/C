# Loops Programming Problems

### Solution Nomenclature

This folder contains multiple implementations of the problems listed below. The file prefixes indicate the approach used to solve the problem:

| Prefix Format | Implementation Approach | Example File |
| :--- | :--- | :--- |
| `[Number].c` | `goto` statement | `1.c` |
| `dw[Number].c` | `do-while` loop | `dw1.c` |
| `w[Number].c` | `while` loop | `w1.c` |
| `f[Number].c` | `for` loop | `f1.c` |
| `fn[Number].c` | Built using `functions` | `fn18.c` |

---

**01.** Print `Hello` 10 times.  
**02.** Print numbers from `1-10`.  
**03.** Print even numbers up to `20`.  
**04.** Print odd numbers up to `20`.  
**05.** Take input `N` from the user. Print odd numbers up to `N`.  
**06.** Take input `N` from the user. Print even numbers up to `N`.  

**07.** Read data from the table and stop at `EOF`.  

| Emp_No | Name |
| :--- | :--- |
| 1 | ABC |
| 2 | ACX |
| 3 | BEN |
| 4 | SPT |
| 5 | RPS |
| EOF | |

**08.** Repeat problem 7, but also calculate the salary for each emp (`Salary = BA + DA`).  

| Emp_No | Name | BA | DA |
| :--- | :--- | :--- | :--- |
| 1 | ABC | 1000 | 150 |
| 2 | ACX | 1200 | 200 |
| 3 | BEN | 1500 | 160 |
| 4 | SPT | 1450 | 200 |
| 5 | RPS | 1320 | 180 |

**09.** Repeat problem 8, but every woman gets a `+100` bonus.  

| Emp_No | Name | BA | DA | GEN |
| :--- | :--- | :--- | :--- | :--- |
| 1 | ABC | 1000 | 150 | M |
| 2 | ACX | 1200 | 200 | F |
| 3 | BEN | 1500 | 160 | M |
| 4 | SPT | 1450 | 200 | F |
| 5 | RPS | 1320 | 180 | F |

**10.** Repeat problem 9, but every married person gets a `+200` bonus.  

| Emp_No | Name | BA | DA | GEN | MS |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | ABC | 900 | 100 | M | Y |
| 2 | DEF | 1000 | 200 | F | N |
| 3 | GHJ | 800 | 300 | M | Y |
| 4 | IKL | 1200 | 100 | F | Y |
| 5 | MNO | 1300 | 200 | M | N |
| 6 | PQR | 2000 | 300 | F | N |
| 7 | STU | 2500 | 100 | F | Y |
| 8 | VWX | 3000 | 200 | F | Y |
| 9 | YZ | 3500 | 300 | F | Y |

**11.** Repeat problem 10, but applying the following rules based on the number of children (NOC):  
* `1 child` = `+ 300` Bonus  
* `2 children` = `+ 500` Bonus  
* `3 children` = `+ 700` Bonus  
* `More than 3` = `- 200` Deduction  

| Emp_No | Name | BA | DA | GEN | MS | NOC |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | ABC | 900 | 100 | M | Y | 1 |
| 2 | DEF | 1000 | 200 | F | N | 0 |
| 3 | GHJ | 800 | 300 | M | Y | 2 |
| 4 | IKL | 1200 | 100 | F | Y | 3 |
| 5 | MNO | 1300 | 200 | M | N | 0 |
| 6 | PQR | 2000 | 300 | F | N | 0 |
| 7 | STU | 2500 | 100 | F | Y | 6 |
| 8 | VWX | 3000 | 200 | F | Y | 7 |
| 9 | YZ | 3500 | 300 | F | Y | 0 |

**12.** Repeat problem 11, but apply a tax deduction to the Total Salary:  
* If `BA > 1000`: `- 10%` (Total Salary)  
* If `BA > 2000`: `- 20%` (Total Salary)  
* If `BA > 3000`: `- 30%` (Total Salary)  
*(Note: Add all other bonuses to the Total Salary before deducting the tax)*  

**13.** If all five subjects have passed (`>= 33 marks`), print **PASS**; otherwise, if at least one subject has failed, print **FAIL**.  

| RNo | Name | Eng | Math | sc | sst | ur |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | A | 74 | 33 | 45 | 44 | 55 |
| 2 | B | 64 | 44 | 32 | 36 | 76 |
| 3 | C | 44 | 30 | 41 | 32 | 46 |
| 4 | D | 32 | 40 | 30 | 31 | 46 |
| 5 | E | 45 | 30 | 32 | 28 | 29 |
| 6 | F | 30 | 20 | 31 | 32 | 29 |

**14.** Repeat 13, but print **PASS/FAIL** and **Total marks** (sum of marks).  

**15.** Using the table from 13, apply the following conditions:  
* Passed **5** subjects: Print `Promoted`, Sum of marks of passed subjects  
* Passed **4** subjects: Print `Reappear`, Sum of marks of passed subjects  
* Passed **3** subjects: Print `Compartment`, Sum of marks of passed subjects  
* Passed **2** subjects: Print `Carry On`  
* Passed **1** or **0** subjects: Print `Not Promoted`  

**16.** Check if a given number is even or odd.  
**17.** Print the first 10 multiples of `2`.  
**18.** Print the first 10 multiples of `N`.  
**19.** Print the first `R` multiples of `N`.  
**20.** Print multiples of `N` starting from `N*S` and stopping at `N*R`.  
**21.** Repeat question 20, but this time: 
- If `R > S`, start at `N*S` and stop at `N*R`. 
- If `S > R`, start at `N*R` and stop at `N*S`.  

**22.** Print the following sequence:  
`1 2 3 3 3 4 5 6 6 6 7 8 9 9 9 10`  

**23.** Take input `N` from the user. Print the factorial of that number (`N!`).  
**24.** Take two numbers from the user, say `N`, `R`. Print the value of `N^R`.  
**25.** Take input `N` from the user and check whether it is prime or not.  
**26.** Take input `N` from the user:  
- If `N = 1`, print `0 1 2 3 4 5 4 3 2 1 0`  
- If `N = 2`, print `0 1 2 3 4 5 4 3 2 1 0 1 2 3 4 5 4 3 2 1 0`, and so on.  
*(Note: Zero doesn’t repeat twice)*  

**27.** Print all prime numbers up to `N`.  
**28.** Print the Fibonacci series up to infinite terms.  
**29.** Print the first 10 terms of the Fibonacci series.  
**30.** Print the first `N` terms of the Fibonacci series.  
**31.** Take 3 numbers from the user. Print the greatest number among them.  

**32.** Take 3 numbers from the user, say `N`, `S`, `R`. Print the 3 numbers in descending order.  
- If `N = 1, S = 6, R = 3 -> Output: 631 (SRN)`  

**33.** Take `N`, `R` as input from the user. Print the combination `nCr = N! / (R! * (N - R)!)`.  
**34.** Calculate Compound Interest:  
* Amount `A = P(1 + r/n)^(nt)`  
* Compound Interest `CI = A - P`  

**35.** Make a digital clock in 24-hour format that prints time:  
```text
H    M    S 
0    0    0 
0    0    1 
0    1   59 
0    2    0 
...
23  59   59 
0    0    0 
```

**36.** Make a digital clock in 12-hour format that prints time:  
```text
H    M    S    am/pm 
12  59   59    am 
1    0    0    am 
11  59   59    am 
12   0    0    pm 
...
```

**37.** Take a number `N` from the user. Count the number of digits in it.  
**38.** Take a number `N` from the user. Check whether it is an Armstrong number or not.  
**39.** Print Armstrong numbers from 1 to 1000.  
**40.** Question 39, but in a parallel generation method *(Contact sir for further elaboration on this)*.  

**41.** Write an algorithm to find the man of the series (highest scorer). *(File-based problem)*  

| ID | Name | Score |
| :--- | :--- | :--- |
| 1 | Babar Azam | 196 |
| 2 | Sachin Tendulkar | 248 |
| 3 | Ricky Ponting | 257 |
| 4 | Viv Richards | 291 |
| 5 | Don Bradman | 334 |
| 6 | Brian Lara | 400 |
| 7 | MS Dhoni | 224 |
| 8 | AB de Villiers | 278 |
| 9 | Garfield Sobers | 365 |
| 10 | Rahul Dravid | 270 |
| 11 | Wasim Akram | 257 |

**42.** Calculate the sum of 10 numbers taken from the user *(Input loop)*.  

**43.** Given an input amount, calculate and print the number of each coin/note required to represent the amount using these denominations: `2000, 1000, 500, 200, 100, 50, 20, 10, 5, 2, 1`.  

**44.** Calculate Electricity Bill, take Units consumed from user.  
* `0 < Units <= 200`, Rate = 0.5  
* `200 < Units <= 300`, Rate = 1  
* `300 < Units <= 400`, Rate = 1.5  
* `400 < Units <= 500`, Rate = 2  
* `500 < Units`, Rate = 3  
*Additionally, if the user is an industrial consumer, the total bill will be double.*  

**45.** Check if a given number is a member of the Fibonacci sequence.  
**46.** Print Fibonacci sequence up to `N`.  
**47.** Print the first `N` Prime numbers.  
**48.** Print the reverse of a number.  
**49.** Check if a number is a palindrome.  
**50.** Print the sum of digits of `N`.  
**51.** Greatest of 10 numbers *(Input loop)*.  
**52.** Sum of numbers from 1 to 10.  
**53.** Print `a-z` *(loop)*.  
**54.** Print `A-Z` *(loop)*.  
**55.** Check if a given number is negative, positive, or zero, and ask the user if they want to continue. Include input validation for the continuation prompt.  

---

### Pattern Questions
*(For pattern questions, take the input `n`, which specifies the number of rows.)*

**56.**
```text
* 
* * 
* * * 
* * * * 
* * * * * 
```

**57.**
```text
1 
1 1 
1 1 1  
1 1 1 1 
1 1 1 1 1 
```

**58.**
```text
1 
2 2 
3 3 3 
4 4 4 4 
5 5 5 5 5 
```

**59.**
```text
1 
1 2 
1 2 3 
1 2 3 4  
1 2 3 4 5 
```

**60.**
```text
1 1 1 1 
1 1 1 1 1 
```

**61.**
```text
1 
1 1 
1 1 1 
4 4 4 4 
5 5 5 5 5 
```

**62.**
```text
1 
2 2 
3 3 3 
1 
1 2 
1 2 3 
1 2 3 4 
1 2 3 4 5 
```

**63.**
```text
1 
1 1 
1 1 1  
1 1 1 1 
1 1 1 1 1 
1 1 1 1 
1 1 1  
1 1 
1 
```

**64.**
```text
1  
1 1 
1 1 1 
1 1 1 1  
1 1 1 1 1 
1 1 1 1 
1 1 1 
1 1 
1 
```

**65.**
```text
1 
1 2 
1 2 3 
1 2 3 4 
1 2 3 4 5 
1 2 3 4 
1 2 3 
1 2 
1 
```

**66.**
```text
1 
1 2 1 
1 2 3 2 1 
1 2 3 4 3 2 1 
1 2 3 4 5 4 3 2 1 
```

**67.**
```text
1  
2 2  
3 3 3  
4 4 4 4 
5 5 5 5 5 
4 4 4 4 
3 3 3 
2 2  
1 
```