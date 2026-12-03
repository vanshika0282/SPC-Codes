#include <stdio.h>
#include <stdlib.h>
int main()
{
    while (1)
    {
        int a, b;
        int choice;

        printf("\nenter number");
        scanf("%d %d", &a, &b);

        printf("enter 1 for addition\n");
        printf("enter 2 for subtraction\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\nresult is=%d", (a + b));
            break;

        case 2:
            printf("subtraction is =%d", (a - b));
            break;

        default:
            printf("enter a valid choice\n");
        }
    }
}