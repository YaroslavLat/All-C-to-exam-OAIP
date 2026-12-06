#include<stdio.h>
#include<stdbool.h>
#include"ArraySource_Heaer.h"


#define DEBUG
#define DAYS_IN_WEEK 7



int EnterNumber()
{
	bool isAllCorrect = false;
	int  number;
	do
	{
		if (scanf_s("%d", &number) != 1)
		{
			printf("Error! Number cant be with symbols\n");
			while (getchar() != '\n');
			continue;
		}

		if (number <= 0)
		{
			printf("Error! Number cant be with minus\n");
		}
		else
		{
			isAllCorrect = true;
		}


	} while (isAllCorrect != true);
	return  number;
}







int main()
{
	//iniz target
	printf("Entet aim G\n");
	int tragetG = EnterNumber();

	//array
	int shagiInday[DAYS_IN_WEEK];
	

	//inizArray
	for (int i = 0; i < DAYS_IN_WEEK; i++)
	{
		printf("Enter n shagov for %d day", i + 1);
		shagiInday[i] = EnterNumber();
	}


	int sum = FindSumSgagov(shagiInday, DAYS_IN_WEEK);
	float averageShagi = FindAverageShagi(shagiInday, DAYS_IN_WEEK);
	int idMaxDay = FindIdMaxDay(shagiInday, DAYS_IN_WEEK);
	int shagiInMaxDay = shagiInday[idMaxDay];

	//vivod
	printf("Sum sgahov = %d\n", sum);
	printf("Average shagi = %f\n", averageShagi);
	printf("Better day in week\n Id = %d, Shagi = %d\n", idMaxDay + 1, shagiInMaxDay);
	

	
	int lowerDays[DAYS_IN_WEEK] = { 0 };
	int countLowerDays = FillArrayLowerThanAim(shagiInday, DAYS_IN_WEEK, tragetG, lowerDays);

	for (int i = 0; i < DAYS_IN_WEEK; i++)
	{
		for (int j = 0; j < countLowerDays; j++)
		{
			if (lowerDays[j] == shagiInday[i])
			{
				printf("Day [%d]: %d\n", i + 1, lowerDays[j]);
			}
		}
	}
	


	return 0;

}