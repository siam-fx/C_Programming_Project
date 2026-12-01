#include<stdio.h>
void displayMenu()
{
    printf("\n========================================\n");
    printf("          C PROGRAMMING MENU\n");
    printf("========================================\n");
    printf("1.  Display Hello World\n");
    printf("2.  Display Student Information\n");
    printf("3.  Sum of Two Numbers\n");
    printf("4.  Area of Rectangle\n");
    printf("5.  Area of Circle\n");
    printf("6.  Area of Triangle\n");
    printf("7.  Perimeter of Rectangle\n");
    printf("8.  Perimeter of Circle\n");
    printf("9.  Perimeter of Triangle\n");
    printf("10. Simple Interest Calculation\n");
    printf("11. Compound Interest Calculation\n");
    printf("12. Celsius to Fahrenheit Conversion\n");
    printf("13. Fahrenheit to Celsius Conversion\n");
    printf("14. Check Even or Odd Number\n");
    printf("15. Check Positive or Negative Number\n");
    printf("16. Check Leap Year\n");
    printf("17. Find Largest Number among Three Numbers\n");
    printf("18. Find Smallest Number among Three Numbers\n");
    printf("19. Calculate Factorial of a Number\n");
    printf("20. Calculate Power of a Number (a^b)\n");
    printf("21. Check Prime Number\n");
    printf("22. Reverse a Number\n");
    printf("23. Count Digits in a Number\n");
    printf("24. Sum of Digits in a Number\n");
    printf("25. Generate Fibonacci Series up to n Terms\n");
    printf("26. Calculate Average of n Numbers\n");
    printf("27. Find Largest Element in an Array\n");
    printf("28. Find Smallest Element in an Array\n");
    printf("29. Sort an Array in Ascending Order\n");
    printf("30. Sort an Array in Descending Order\n");
    printf("31. Search for an Element in an Array (Linear Search)\n");
    printf("32. Exit\n");

    printf("========================================\n");
}

int main()
{
    int choice;

    do{
        displayMenu();
        printf("\nEnter your choice (1-32): ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nHello World!\n");
                break;

            case 32:
                printf("\nThank you for using the C Programming Menu. Goodbye!\n"); 
                break;
            
            default:
                printf("\nInvalid choice! Please select a valid option from the menu.\n");
                break;
        }

        printf("\n");

    } while (choice != 32);

    return 0;
}
