// ECE205Quiz3.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
using namespace std;
//Function prototypes
void inputScores(double scores[]);
double findMax(double scores[]);
double findMin(double scores[]);
double calculateAverage(double scores[]);
double calculateStandard_d(double scores[]);

int main() {
	double scores[size];
	double difficulty;
	double finalScore;

	inputScores(scores);
	
	return 0;
}

//Filles scores array with valid nubmers between 0 and 100
void inputScores(double scores[])
{
	for (int i = 0; i < scores[]; i++)
	{
			cout << "Input exam scores (0-100): ";
			cin >> scores[i];
			if (scores[i] < 0)
				cout << "Invalid score" << endl;
			//End program
			else (scores[i] > 100)
				cout << "Input again" << endl;
	}
}

//Returns the highest score in the array
double findMax(double scores[], int size)
{
	double max = scores[0];
	for (int i = 1; i < size; i++)
	{
		if (scores[i] > max)
			max = scores[i];
	}
	return max;
}

//Returns the lowest score in the array
double findMin(double scores[], int size)
{
	double min = scores[0];
	for (int i = 1; i < size; i++)
	{
		if (scores[i] < min)
			min = scores[i];
	}
	return min;
}

double calculateAverage(double scores[])
{
	double sum = scores[i]; //scores added up all together
	double average = (sum) / scores[i]; //divided by the number of scores
		
}

double calculateStandard_d() 
{
	average-



}