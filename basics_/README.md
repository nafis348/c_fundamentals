                                                  Day-1
# Basics: Hello, World!

A minimal C program demonstrating standard output and basic program structure.

   c
#include <stdio.h>

int main(void)
{
    printf("Hello, World!\n");
    return 0;
}


Key Takeaways:

#include <stdio.h>: Imports the Standard Input/Output library required for printf().
int main(void): Entry point of the program; takes no arguments and returns an integer status code.
printf("Hello, World!\n");`: Prints formatted text to the console, where \n moves the cursor to a new line.
return 0;: Signals successful program termination to the operating system.
Semicolons (;) & Braces{}: Statements end with ; and function bodies are enclosed within {}.

                                                 Day-2
#A C program demonstrating basic arithmetic operations (+, -, *, /, %) and floating-point division using typecasting.

#include <stdio.h>

int main() {
    int num1 = 2;
    int num2 = 3;

    // Integer Arithmetic Operations
    int sum = num1 + num2;
    int difference = num1 - num2;
    int product = num1 * num2;
    int int_quotient = num1 / num2;      // Integer division (truncates decimal)
    int remainder = num1 % num2;         // Modulo (remainder after division)

    // Floating-Point Division
    // Typecasting num1 to float prevents integer truncation
    float float_quotient = (float)num1 / num2;

    // Output Results
    printf("Numbers: num1 = %d, num2 = %d\n", num1, num2);
    printf("----------------------------------------\n");
    printf("Addition (num1 + num2)        : %d\n", sum);
    printf("Subtraction (num1 - num2)     : %d\n", difference);
    printf("Multiplication (num1 * num2)  : %d\n", product);
    printf("Integer Division (num1 / num2): %d\n", int_quotient);
    printf("Modulo / Remainder (num1 %% num2): %d\n", remainder);
    printf("Float Division ((float)num1 / num2): %.4f\n", float_quotient);

    return 0;
}

# Basic Arithmetic & Floating-Point Operations in C
key takeways
This program demonstrates fundamental arithmetic operations in C using two integer variables (`num1 = 2` and `num2 = 3`). It covers addition (`+`), subtraction (`-`), multiplication (`*`), integer division (`/`), and modulo (`%`) to find the remainder. Since dividing two integers in C truncates the decimal value, the program also uses explicit typecasting (`(float)num1 / num2`) to perform floating-point division and preserve decimal precision (`0.6667`).

                                                   Day-3
## User Input & Formatted Output (`printf` & `scanf`)

### Concept
In C, `<stdio.h>` provides `printf()` to display formatted output on the console and `scanf()` to read user input from standard input (keyboard).

### Example Code
```c
#include <stdio.h>

int main() {
    int age;
    float gpa;

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your GPA: ");
    scanf("%f", &gpa);

    printf("Age: %d | GPA: %.2f\n", age, gpa);
    return 0;
}
Key Takeaways
Header Requirement: Both printf() and scanf() require #include <stdio.h>.

Format Specifiers: Use %d for integers (int), %f for floating-point numbers (float), and %c for single characters (char).

Address-of Operator (&): scanf() requires & before the variable name (e.g., &age) so it knows the exact memory address where the input value should be stored.

Precision Formatting: Using %.2f inside printf() rounds and displays a float up to 2 decimal places.

Escape Sequences: \n moves the cursor to a new line for cleaner console output.

                                                day-4
## a basic monthly expense & savings cal. using some input and output functions!!

#include <stdio.h>
int main()
{
    //a monthly expense & savings cal.
    float monthly_income, house_rent, utility_bill, transport_bill, grocery_bill, others_bill;

    printf("enter your monthly income:");
    scanf("%f", &monthly_income);

    printf("enter your house rent:");
    scanf("%f", &house_rent);

    printf("enter your utility bill:");
    scanf("%f", &utility_bill);

    printf("enter your transportation bill:");
    scanf("%f", &transport_bill);

    printf("enter your grocery bill:");
    scanf("%f", &grocery_bill);

    printf("enter your others bill;");
    scanf("%f", &others_bill);

    float total_expenses = house_rent + utility_bill + transport_bill + grocery_bill + others_bill;

    printf("your monthly total expense:%.2f\n", total_expenses);
    float savings = monthly_income - total_expenses;

    printf("your savings will:%.2f\n", savings);
    float expense_per_day = total_expenses / 30;

    printf("you have to bear %.2f expenses everyday on an avarage\n", expense_per_day);
    return 0;

}

## Monthly Expense & Savings Calculator

### Key Takeaways
* **Floating-Point Variables (`float`):** Declared multiple `float` variables in a single statement to store decimal values for income and expense categories.
* **User Input (`scanf`) & Address-of Operator (`&`):** Used `scanf("%f", &variable)` to capture user-entered numeric values directly into memory addresses.
* **Arithmetic Operations & Variable Reuse:** Computed `total_expenses` once and reused that stored result to calculate both `savings` and `expense_per_day`, avoiding redundant calculations.
* **Implicit Type Conversion in Division:** Divided a `float` (`total_expenses`) by an integer literal (`30`), which automatically promotes the result to a floating-point average.
* **Formatted Output (`%.2f`):** Used the `%.2f` format specifier inside `printf()` to display currency and average figures rounded cleanly to two decimal places.

                                                  Day-5
##temp

#include <stdio.h>
int main()
{
    int a = 10, b = 20;
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("a = %d\n", a);
    printf("b = %d\n", b);
}

This C program demonstrates how to swap the values of two integer variables using a temporary variable (temp).

Code Explanation

int a = 10, b = 20;

Declares two integer variables.

Assigns 10 to a and 20 to b.

printf("a = %d\n", a);

Prints the current value of a.

%d is the format specifier used to display integer values.

\n moves the cursor to a new line.

int temp;

Declares a temporary integer variable.

It helps store a value during the swapping process.

temp = a;

Copies the value of a into temp.

Now, temp = 10.

a = b;

Assigns the value of b to a.

Now, a = 20.

b = temp;

Assigns the original value of a (stored in temp) to b.

Now, b = 10.

Key Takeaways

Variable Declaration: Learned how to declare integer variables using int.

Variable Assignment: Understood how to assign and update variable values.

Temporary Variable: Learned how to use a temporary variable to preserve data during an operation.

Swapping: Understood how to exchange the values of two variables without losing the original values.

printf(): Practiced displaying integer values using the %d format specifier.

Escape Sequence: Learned that \n moves the output to a new line.

Program Flow: Understood how C executes statements sequentially from top to bottom.

                                               Day-6
##data types-basics
### Integer (int)

An integer is a data type in C programming that is used to store whole numbers without decimal points. It can store positive numbers, negative numbers, and zero.

Examples:
int age = 18;
int temperature = -5;
int marks = 90;

**Key Takeaways:**
Used to store whole numbers.
Does not store decimal values.
Declared using the int keyword.
Commonly used for age, marks, counting, and mathematical operations involving whole numbers.

### Floating Point (`float`)

A floating-point data type in C is used to store numbers that contain decimal points. It allows us to represent fractional values, unlike integers. In C, `float` is commonly used when decimal values are needed.

Examples:
float height = 5.8f;
float price = 99.50f;
float temperature = 36.5f;

**Key Takeaways:**
Used to store numbers with decimal points.
Can represent fractional values.
Declared using the float keyword.
Usually provides about 6–7 significant decimal digits of precision.
Commonly used for measurements, prices, and scientific calculations.

                                              Day-7
1. Double Data Type
The double data type is used to store decimal numbers with higher precision than float.

Code Example:

#include <stdio.h>

int main()
{
    double price = 99.99;
    double pi = 3.1415926535;

    printf("Price = %.2f\n", price);
    printf("Value of PI = %.10f\n", pi);

    return 0;
}

Output:

Price = 99.99
Value of PI = 3.1415926535

Explanation:
double price = 99.99; declares a double variable named price.
double pi = 3.1415926535; stores a decimal number with high precision.
%.2f displays two digits after the decimal point.
%.10f displays ten digits after the decimal point.
\n moves the cursor to a new line.

Format Specifiers:
Format Specifier	Description
%f	Used to print a double value with printf().
%lf	Used to read a double value with scanf().
%.2f	Prints two digits after the decimal point.
%.10f	Prints ten digits after the decimal point.

Important: In C, printf() uses %f for double, while scanf() uses %lf.

2. Char Data Type
The char data type is used to store a single character, such as letters, numbers, or symbols.

A character must be enclosed in single quotation marks (' ').

Code Example:

#include <stdio.h>

int main()
{
    char grade = 'A';
    char symbol = '@';

    printf("My Grade = %c\n", grade);
    printf("My Symbol = %c\n", symbol);

    return 0;
}

Output:
My Grade = A
My Symbol = @

Explanation:
char grade = 'A'; declares a character variable named grade.
char symbol = '@'; stores a special character.
%c is used to display a character.
Single quotation marks are required when assigning a character.

Format Specifiers:
Format Specifier	Description
%c	Displays or reads a character.
%d	Displays the integer value of a character (ASCII value for basic ASCII characters).

Key Takeaways
double stores decimal numbers with higher precision than float.
char stores a single character.
Use %f with printf() to display a double.
Use %lf with scanf() to input a double.
Use %c to display or input a character.
Use %d to display the ASCII integer value of a basic ASCII character.
Always use single quotation marks for character literals.

                                                  Day-8
##1st day of 3 days challenge!!
#.swap two floating number without using temp command!!
hint:math is the key to solution!!
check "temp-challenge.c" file for solution!!!

                                                   Day-9
##2nd day of 3 day challenge!!
#make a converter,where user can input temperature in celsius,your program must convert it in kelvin!!
hint:K=C+273.15!!
check "converter.c" file for solution!!

                                                    Day-10
##last day of 3 day challenge
#make program that converts seconds into hours,minutes and seconds!!!
hint:nothing for last day!!
check "last-challenge.c" for solution!!
