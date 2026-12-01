
#include <stdio.h>

// Function declarations
int square(int n);
int cube(int n);
int factorial(int n);
int isPrime(int n);
void studentInfo();
void displayMenu();

int main()
{
    int choice;
    int a, b, c, num, i, n;
    int sum, digit, reverse, count;
    int largest, smallest;
    int marks, age, citizen, year;
    int arr[100];
    int first, second, next;
    float average, fahrenheit;
    char ch;

    // Display project information and menu only once
    displayMenu();

    do
    {
        printf("\nEnter your choice (1-32): ");
        scanf("%d", &choice);

        switch(choice)
        {
            // 1. Display Hello World
            case 1:
                printf("\nHello World!\n");
                break;

            // 2. Display Student Information
            case 2:
                studentInfo();
                break;

            // 3. Sum of Two Numbers
            case 3:
                printf("\nEnter two numbers: ");
                scanf("%d %d", &a, &b);

                printf("Sum = %d\n", a + b);
                break;

            // 4. Area of Rectangle
            case 4:
                printf("\nEnter length and width: ");
                scanf("%d %d", &a, &b);

                if(a < 0 || b < 0)
                    printf("Invalid dimensions!\n");
                else
                    printf("Area of Rectangle = %d\n", a * b);
                break;

            // 5. Celsius to Fahrenheit
            case 5:
                printf("\nEnter temperature in Celsius: ");
                scanf("%f", &fahrenheit);

                fahrenheit = (fahrenheit * 9.0 / 5.0) + 32;

                printf("Temperature in Fahrenheit = %.2f\n",
                       fahrenheit);
                break;

            // 6. ASCII Value of Character
            case 6:
                printf("\nEnter a character: ");
                scanf(" %c", &ch);

                printf("Character = %c\n", ch);
                printf("ASCII Value = %d\n", ch);
                break;

            // 7. Arithmetic Operations
            case 7:
                printf("\nEnter two integers: ");
                scanf("%d %d", &a, &b);

                printf("Addition = %d\n", a + b);
                printf("Subtraction = %d\n", a - b);
                printf("Multiplication = %d\n", a * b);

                if(b != 0)
                {
                    printf("Division = %.2f\n", (float)a / b);
                    printf("Modulus = %d\n", a % b);
                }
                else
                {
                    printf("Division by zero is not possible.\n");
                }
                break;

            // 8. Largest Among Three Numbers
            case 8:
                printf("\nEnter three numbers: ");
                scanf("%d %d %d", &a, &b, &c);

                largest = a;

                if(b > largest)
                    largest = b;

                if(c > largest)
                    largest = c;

                printf("Largest Number = %d\n", largest);
                break;

            // 9. Smallest Among Three Numbers
            case 9:
                printf("\nEnter three numbers: ");
                scanf("%d %d %d", &a, &b, &c);

                smallest = a;

                if(b < smallest)
                    smallest = b;

                if(c < smallest)
                    smallest = c;

                printf("Smallest Number = %d\n", smallest);
                break;

            // 10. Even or Odd
            case 10:
                printf("\nEnter a number: ");
                scanf("%d", &num);

                if(num % 2 == 0)
                    printf("%d is Even.\n", num);
                else
                    printf("%d is Odd.\n", num);
                break;

            // 11. Student Grade Calculation
            case 11:
                printf("\nEnter your marks: ");
                scanf("%d", &marks);

                if(marks < 0 || marks > 100)
                    printf("Invalid Marks!\n");
                else if(marks >= 80)
                    printf("Grade = A+\n");
                else if(marks >= 70)
                    printf("Grade = A\n");
                else if(marks >= 60)
                    printf("Grade = A-\n");
                else if(marks >= 50)
                    printf("Grade = B\n");
                else if(marks >= 40)
                    printf("Grade = C\n");
                else if(marks >= 33)
                    printf("Grade = D\n");
                else
                    printf("Grade = F\n");
                break;

            // 12. Leap Year Check
            case 12:
                printf("\nEnter a year: ");
                scanf("%d", &year);

                if(year % 400 == 0 ||
                  (year % 4 == 0 && year % 100 != 0))
                    printf("%d is a Leap Year.\n", year);
                else
                    printf("%d is not a Leap Year.\n", year);
                break;

            // 13. Voting Eligibility
            case 13:
                printf("\nEnter your age: ");
                scanf("%d", &age);

                printf("Are you a citizen? (1=Yes, 0=No): ");
                scanf("%d", &citizen);

                if(age >= 18 && citizen == 1)
                    printf("You are eligible to vote.\n");
                else
                    printf("You are not eligible to vote.\n");
                break;

            // 14. Age Classification
            case 14:
                printf("\nEnter your age: ");
                scanf("%d", &age);

                if(age < 0)
                    printf("Invalid Age!\n");
                else if(age <= 12)
                    printf("Category: Child\n");
                else if(age <= 19)
                    printf("Category: Teenager\n");
                else if(age <= 64)
                    printf("Category: Adult\n");
                else
                    printf("Category: Senior\n");
                break;

            // 15. Hello World 10 Times
            case 15:
                printf("\n");

                for(i = 1; i <= 10; i++)
                {
                    printf("Hello World!\n");
                }
                break;

            // 16. Numbers from 1 to 100
            case 16:
                printf("\nNumbers from 1 to 100:\n");

                for(i = 1; i <= 100; i++)
                {
                    printf("%d ", i);
                }
                printf("\n");
                break;

            // 17. Even Numbers from 1 to 100
            case 17:
                printf("\nEven Numbers:\n");

                for(i = 2; i <= 100; i += 2)
                {
                    printf("%d ", i);
                }
                printf("\n");
                break;

            // 18. Odd Numbers from 1 to 100
            case 18:
                printf("\nOdd Numbers:\n");

                for(i = 1; i <= 99; i += 2)
                {
                    printf("%d ", i);
                }
                printf("\n");
                break;

            // 19. Multiplication Table
            case 19:
                printf("\nEnter a number: ");
                scanf("%d", &num);

                for(i = 1; i <= 10; i++)
                {
                    printf("%d x %d = %d\n",
                           num, i, num * i);
                }
                break;

            // 20. Factorial of a Number
            case 20:
                printf("\nEnter a number (0-12): ");
                scanf("%d", &num);

                if(num < 0 || num > 12)
                {
                    printf("Invalid Number!\n");
                    break;
                }

                sum = 1;

                for(i = 1; i <= num; i++)
                {
                    sum = sum * i;
                }

                printf("Factorial = %d\n", sum);
                break;

            // 21. Sum of Digits
            case 21:
                printf("\nEnter a positive number: ");
                scanf("%d", &num);

                if(num < 0)
                {
                    printf("Invalid Number!\n");
                    break;
                }

                sum = 0;

                while(num > 0)
                {
                    digit = num % 10;
                    sum = sum + digit;
                    num = num / 10;
                }

                printf("Sum of Digits = %d\n", sum);
                break;

            // 22. Count Digits
            case 22:
                printf("\nEnter a non-negative number: ");
                scanf("%d", &num);

                if(num < 0)
                {
                    printf("Invalid Number!\n");
                    break;
                }

                count = 0;

                if(num == 0)
                    count = 1;

                while(num > 0)
                {
                    count++;
                    num = num / 10;
                }

                printf("Total Digits = %d\n", count);
                break;

            // 23. Reverse a Number
            case 23:
                printf("\nEnter a positive number: ");
                scanf("%d", &num);

                if(num < 0)
                {
                    printf("Invalid Number!\n");
                    break;
                }

                reverse = 0;

                while(num > 0)
                {
                    digit = num % 10;
                    reverse = reverse * 10 + digit;
                    num = num / 10;
                }

                printf("Reversed Number = %d\n", reverse);
                break;

            // 24. Prime Number Check
            case 24:
                printf("\nEnter a number: ");
                scanf("%d", &num);

                if(isPrime(num))
                    printf("%d is a Prime Number.\n", num);
                else
                    printf("%d is not a Prime Number.\n", num);
                break;

            // 25. Palindrome Number Check
            case 25:
                printf("\nEnter a number: ");
                scanf("%d", &num);

                if(num < 0)
                {
                    printf("Negative numbers are not Palindrome.\n");
                    break;
                }

                a = num;
                reverse = 0;

                while(num > 0)
                {
                    digit = num % 10;
                    reverse = reverse * 10 + digit;
                    num = num / 10;
                }

                if(a == reverse)
                    printf("%d is a Palindrome Number.\n", a);
                else
                    printf("%d is not a Palindrome Number.\n", a);
                break;

            // 26. Fibonacci Series
            case 26:
                printf("\nEnter number of terms (1-46): ");
                scanf("%d", &n);

                if(n < 1 || n > 46)
                {
                    printf("Please enter terms between 1 and 46.\n");
                    break;
                }

                first = 0;
                second = 1;

                printf("Fibonacci Series:\n");

                for(i = 1; i <= n; i++)
                {
                    printf("%d ", first);

                    next = first + second;
                    first = second;
                    second = next;
                }
                printf("\n");
                break;

            // 27. Square and Cube Using Function
            case 27:
                printf("\nEnter a number: ");
                scanf("%d", &num);

                printf("Square = %d\n", square(num));
                printf("Cube = %d\n", cube(num));
                break;

            // 28. Factorial Using Function
            case 28:
                printf("\nEnter a number (0-12): ");
                scanf("%d", &num);

                if(num < 0 || num > 12)
                {
                    printf("Invalid Number!\n");
                    break;
                }

                printf("Factorial = %d\n", factorial(num));
                break;

            // 29. Array Elements with Index
            case 29:
                printf("\nEnter array size (1-100): ");
                scanf("%d", &n);

                if(n < 1 || n > 100)
                {
                    printf("Invalid Array Size!\n");
                    break;
                }

                printf("Enter %d elements:\n", n);

                for(i = 0; i < n; i++)
                {
                    scanf("%d", &arr[i]);
                }

                printf("\nArray Elements with Index:\n");

                for(i = 0; i < n; i++)
                {
                    printf("Index %d = %d\n", i, arr[i]);
                }
                break;

            // 30. Largest and Smallest in Array
            case 30:
                printf("\nEnter array size (1-100): ");
                scanf("%d", &n);

                if(n < 1 || n > 100)
                {
                    printf("Invalid Array Size!\n");
                    break;
                }

                printf("Enter %d elements:\n", n);

                for(i = 0; i < n; i++)
                {
                    scanf("%d", &arr[i]);
                }

                largest = arr[0];
                smallest = arr[0];

                for(i = 1; i < n; i++)
                {
                    if(arr[i] > largest)
                        largest = arr[i];

                    if(arr[i] < smallest)
                        smallest = arr[i];
                }

                printf("Largest Element = %d\n", largest);
                printf("Smallest Element = %d\n", smallest);
                break;

            // 31. Sum and Average of Array
            case 31:
                printf("\nEnter array size (1-100): ");
                scanf("%d", &n);

                if(n < 1 || n > 100)
                {
                    printf("Invalid Array Size!\n");
                    break;
                }

                sum = 0;

                printf("Enter %d elements:\n", n);

                for(i = 0; i < n; i++)
                {
                    scanf("%d", &arr[i]);
                    sum = sum + arr[i];
                }

                average = (float)sum / n;

                printf("Sum = %d\n", sum);
                printf("Average = %.2f\n", average);
                break;

            // 32. Exit
            case 32:
                printf("\nThank you for using this program!\n");
                printf("Project by Siam.\n");
                printf("Program Exited Successfully.\n");
                break;

            default:
                printf("\nInvalid Choice! Please select 1-32.\n");
        }

    } while(choice != 32);

    return 0;
}


// Function to display student information
void studentInfo()
{
    printf("\n====================================\n");
    printf("       STUDENT INFORMATION\n");
    printf("====================================\n");

    printf("Name       : Siam\n");
    printf("Roll / ID  : 8088\n");
    printf("Semester   : 2nd\n");
    printf("Department : Computer Science and Engineering\n");
    printf("Course     : Structured Programming Language\n");
    printf("Course Code: CSE 1202\n");
    printf("Submitted To: Prof. Bulbul Ahamed\n");
    printf("University : Sonargaon University\n");

    printf("====================================\n");
}


// Function to display menu only once
void displayMenu()
{
    printf("\n========================================\n");
    printf("       C PROGRAMMING PROJECT\n");
    printf("========================================\n");

    printf("Name      : Siam\n");
    printf("Roll / ID : 8088\n");
    printf("Semester  : 2nd\n");

    printf("========================================\n");
    printf("\n========== MAIN MENU ==========\n");

    printf("01. Display Hello World\n");
    printf("02. Display Student Information\n");
    printf("03. Sum of Two Numbers\n");
    printf("04. Area of Rectangle\n");
    printf("05. Celsius to Fahrenheit\n");
    printf("06. ASCII Value of Character\n");
    printf("07. Arithmetic Operations\n");
    printf("08. Largest Among Three Numbers\n");
    printf("09. Smallest Among Three Numbers\n");
    printf("10. Even or Odd Check\n");
    printf("11. Student Grade Calculation\n");
    printf("12. Leap Year Check\n");
    printf("13. Voting Eligibility Check\n");
    printf("14. Age Classification\n");
    printf("15. Hello World 10 Times\n");
    printf("16. Numbers from 1 to 100\n");
    printf("17. Even Numbers from 1 to 100\n");
    printf("18. Odd Numbers from 1 to 100\n");
    printf("19. Multiplication Table\n");
    printf("20. Factorial of a Number\n");
    printf("21. Sum of Digits\n");
    printf("22. Count Digits\n");
    printf("23. Reverse a Number\n");
    printf("24. Prime Number Check\n");
    printf("25. Palindrome Number Check\n");
    printf("26. Fibonacci Series\n");
    printf("27. Square and Cube Using Function\n");
    printf("28. Factorial Using Function\n");
    printf("29. Array Elements with Index\n");
    printf("30. Largest and Smallest in Array\n");
    printf("31. Sum and Average of Array\n");
    printf("32. Exit\n");

    printf("========================================\n");
}


// Function to calculate square
int square(int n)
{
    return n * n;
}


// Function to calculate cube
int cube(int n)
{
    return n * n * n;
}


// Function to calculate factorial
int factorial(int n)
{
    int result = 1;
    int i;

    for(i = 1; i <= n; i++)
    {
        result = result * i;
    }

    return result;
}


// Function to check prime number
int isPrime(int n)
{
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i <= n / 2; i++)
    {
        if(n % i == 0)
            return 0;
    }

    return 1;
}
