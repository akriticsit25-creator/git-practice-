#include <stdio.h>
#include <conio.h>

int main()
{
    int arr[5], i, largest;
    int *p;


    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }

    p = arr;          
    largest = *p;     

    for(i = 1; i < 5; i++)
    {
        if(*(p + i) > largest)
        {
            largest = *(p + i);
        }
    }

    printf("Largest element = %d", largest);

    getch();
}
