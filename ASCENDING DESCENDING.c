//ASCENDING AND DESCENDING ORDER.
#include <stdio.h>
int main()
{
    int n=0, i=0, j=0, temp=0;

    printf("Enter how many numbers you want to enter:\n");
    scanf("%d", &n);

    int a[n];
    for(i = 0; i < n; i++)
    {
    printf("Enter a[%d] numbers:\n", i);
    scanf("%d", &a[i]);
}
    for(i = 0; i < n; i++)
    {
    for(j = i + 1; j < n; j++)
   {
    if(a[i] > a[j])
    {
    temp = a[i];
    a[i] = a[j];
    a[j] = temp;
    }
}
}
    printf("\nNumbers in ascending order:\n");

    for(i = 0; i < n; i++)
    {
    printf("%d ", a[i]);
    }
    for(i = 0; i < n; i++)
    {
    for(j = i + 1; j < n; j++)
   {
    if(a[i] < a[j])
    {
    temp = a[i];
    a[i] = a[j];
    a[j] = temp;
    }
    }
    }
    printf("\nNumbers in descending order:\n");
    for(i = 0; i < n; i++)
    {
    printf("%d ", a[i]);
    }
    return 0;
}
