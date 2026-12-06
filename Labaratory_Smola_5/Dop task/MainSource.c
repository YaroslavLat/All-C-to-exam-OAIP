#include<stdio.h>
#include<stdbool.h>

#define ARR_SIZE 10

int FindIdMaxElement(float* arr, int sizeArr)
{
	int idMax = 0;
	int maxEl = arr[0];
	for (int i = 0; i < sizeArr; i++)
	{
		if (arr[i] > maxEl) {
			maxEl = arr[i];
			idMax = i;
		}
	}
	return idMax;
}

float EnterNum()
{
	float num;
	bool isCorrect = false;
	do
	{
		//printf("Enter num\n");
		if (scanf_s("%f", &num) == 1)
		{
			isCorrect = true;
			printf("Coorect compl!\n Num = %f\n", num);
		}
		else
		{
			printf("Error with num!\n");
			while ((num = getchar()) != '\n');
		}


	} while (isCorrect != true);
	return num;
}


void VivodArr(float* arr, int arrsize)
{
	for (int i = 0; i < arrsize; i++)
	{
		printf("Id num[%d] = %f\n", i + 1, arr[i]);
	}
}



int main()
{
	//iniz array
	float mainArr[ARR_SIZE] = { 0 };
	for (int i = 0; i < ARR_SIZE; i++)
	{
		printf("Enter num for [%d] element\n", i + 1);
		mainArr[i] = EnterNum();
	}

	//maxs
	int maxElement_id = FindIdMaxElement(mainArr, ARR_SIZE);
	float maxEleemt = mainArr[maxElement_id];


	for (int i = 0; i < maxElement_id; i++)
	{
		if (i % 2 == 0) 
		{
			mainArr[i] /= maxEleemt;
		}
		else
		{
			mainArr[i] *= maxEleemt;
		}
	}


	for (int i = 0; i < maxElement_id; i++)
	{
		printf("Num id[%d] = %f\n", i + 1, mainArr[i]);
	}

	for (int i = maxElement_id; i < ARR_SIZE; i++)
	{
		printf("Num id[%d] = %f\n", i + 1, mainArr[i]);
		
	}
	return 0;
}