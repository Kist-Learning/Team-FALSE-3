#include<stdio.h>
int main()
{
	int r=0,c=0,i=0,j=0;
	printf("enter the numeber of rows and columns:");
	scanf("%d%d",&r,&c);
	int a[r][c] , b[r][c] , sum[r][c];
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("enter a[%d][%d]",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<r;i++)
	{
	for(j=0;j<c;j++)
	{
	printf("enter b[%d][%d]",i,j);
	scanf("%d",&b[i][j]);
	}
	}
	for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            sum[i][j]=a[i][j]+b[i][j];
        }
    }
	for(i=0;i<r;i++)
	{
	for(j=0;j<c;j++)
	{	
	printf("%d\t",sum[i][j]);
	}
	printf("\n");
	}
	return 0;
}