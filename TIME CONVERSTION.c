#include<stdio.h>
int main()
{
	int time=0,hour=0, seconds=0 ,sec =0;
	int mins=0;
	printf("please enter time in seconds\n");
	scanf("%d",&seconds);
	hour = seconds / 3600;
	mins = (seconds % 3600) / 60;
	sec = ((seconds % 3600) % 60);
	 
	printf("%d seconds after process becomes %d hours %d minutes and %d seconds ",seconds,hour,mins,sec);
	return 0;
	
}