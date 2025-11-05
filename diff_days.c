#include<stdio.h>
struct Date
{
	int day;
	int month;
	int year;
};
int leapyear(int year)
{
	if(year%400==0 || year%100!=0 && year%4==0 )
	{
		return 1;
	}
	else
	{
		return 0;
	}
}
int monthdays(int month,int year)
{
	int daysinmonth[]={31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	if(month==2 && leapyear(year))
	{
		return 29;
	}
	return daysinmonth[month-1];
}
int calculatedays(struct Date date)
{
	int totaldays=0;
	int year,month;
	for(year=0;year<date.year;year++)
	{
		totaldays+=leapyear(year)?366:365;
	}
	for(month=1;month<date.month;month++)
	{
		totaldays+=monthdays(month,date.year);
	}
	totaldays+=date.day;
	return totaldays;
}
int daysdiff(struct Date date1,struct Date date2)
{
	int totaldays1=calculatedays(date1);
	int totaldays2=calculatedays(date2);
	if(totaldays1>totaldays2)
	{
		return totaldays1-totaldays2;
	}
	else
	{
		return totaldays2-totaldays1;
	}
}
int main()
{   
struct Date date1,date2;
	printf("Enter first date (dd/mm/yyyy) : ");
	scanf("%d%d%d",&date1.day,&date1.month,&date1.year);
	printf("Enter second date (dd/mm/yyyy) : ");
	scanf("%d%d%d",&date2.day,&date2.month,&date2.year);
	int difference=daysdiff(date1,date2);
	printf("Total days between two dates are : %d",difference);
}



