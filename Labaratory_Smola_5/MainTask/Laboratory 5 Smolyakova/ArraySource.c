#include<stdio.h>
#include<stdlib.h>
#include<windows.h>

#define DEBUG
#define DAYS_IN_WEEK 7

#ifdef DEBUG
void VivodArr(int* arr, int sizeArr)
{
	for (int i = 0; i < sizeArr; i++)
	{
		printf("%d = %d", i + 1, arr[i]);
	}
}
#endif // DEBUG



//idDay - max
int FindIdMaxDay(int* arr, int sizeArr)
{
	int maxShagi = arr[0];
	int idDay = 0;
	for (int i = 0; i < sizeArr; i++)
	{
		if (arr[i] > maxShagi)
		{
			maxShagi = arr[i];
			idDay = i;
		}
	}
	return idDay;
}

//sum
int FindSumSgagov(int* arr, int sizeArr)
{
	int sum = 0;
	for (int i = 0; i < sizeArr; i++)
	{
		sum += arr[i];
	}
	return sum;
}


//average
float FindAverageShagi(int* arr, int sizeArr)
{
	int sum = 0;
	for (int i = 0; i < sizeArr; i++)
	{
		sum += arr[i];
	}
	float average_res = (float)sum / (float)sizeArr;
	return average_res;
}


int FillArrayLowerThanAim(int* arr, int sizeArr, int targetAim, int* lowerDays)
{
	int idDay = 0;
	for (int i = 0; i < sizeArr; i++)
	{
		if (arr[i] < targetAim)
		{
			lowerDays[idDay] = arr[i];
			idDay++;
		}
	}
	return idDay;
}





