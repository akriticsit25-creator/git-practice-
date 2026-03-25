#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

int main()
{
    int n, i;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = (int *) malloc(n * sizeof(int));   

    printf("Enter %d integers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", (p + i));
    }

    printf("Entered elements are:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", *(p + i));
    }

    free(p);  

    getch();
}
