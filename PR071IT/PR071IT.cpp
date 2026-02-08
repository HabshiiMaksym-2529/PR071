#include <iostream> 
#include <iomanip> 
#include <time.h> 

using namespace std;

void Create(int** R, const int rowCnt, const int colCnt, const int Low, const int High);
void Print(int** R, const int rowCnt, const int colCnt);
void Sort(int** R, const int rowCnt, const int colCnt);
void Chng(int** R, const int rowCnt, const int col1, const int col2);
void Calc(int** R, const int rowCnt, const int colCnt, int& S, int& k);

/*--------------------MAIN-----------------MAIN------------------MAIN-------------------MAIN-----------------MAIN------------------MAIN-----------------------*/
int main()
{
	srand((unsigned)time(NULL));
	
	int Low = -6;
	int High = 31;
	int rowCnt = 7;
	int colCnt = 5;

	int** R = new int* [rowCnt];
	for (int i = 0; i < rowCnt; i++)
		R[i] = new int[colCnt];

	Create(R, rowCnt, colCnt, Low, High);
	Print(R, rowCnt, colCnt);
	Sort(R, rowCnt, colCnt);
	Print(R, rowCnt, colCnt);

	int S = 0;
	int k = 0;
	Calc(R, rowCnt, colCnt, S, k);
	cout << "S = " << S << endl;
	cout << "k = " << k << endl;
	Print(R, rowCnt, colCnt);

	for (int i = 0; i < rowCnt; i++)
		delete[] R[i];
	delete[] R;

	return 0;
}
/*---------------------FUNCTIONS-------------------FUNCTIONS---------------------FUNCTIONS---------------------FUNCTIONS---------------------FUNCTIONS--------------*/

void Create(int** R, const int rowCnt, const int colCnt, const int Low,
	const int High)
{
	for (int i = 0; i < rowCnt; i++)
		for (int j = 0; j < colCnt; j++)
			R[i][j] = Low + rand() % (High - Low + 1);
}

void Print(int** R, const int rowCnt, const int colCnt)
{
	cout << endl;
	for (int i = 0; i < rowCnt; i++)
	{
		for (int j = 0; j < colCnt; j++)
			cout << setw(4) << R[i][j];
		cout << endl;
	}
	cout << endl;
}

void Sort(int** R, const int rowCnt, const int colCnt)
{
	for (int j0 = 0; j0 < colCnt - 1; j0++)
		for (int j1 = 0; j1 < colCnt - j0 - 1; j1++)
			if ((R[0][j1] > R[0][j1 + 1]) || (R[0][j1] == R[0][j1 + 1] && R[1][j1] > R[1][j1 + 1]) || (R[0][j1] == R[0][j1 + 1] && R[1][j1] == R[1][j1 + 1] && R[2][j1] < R[2][j1 + 1]))
				Chng(R,colCnt, j1, j1 + 1 );
}


void Chng(int** R, const int rowCnt, const int col1, const int col2)
{
	int tmp;
	for (int i = 0; i < rowCnt; i++)
	{
		tmp = R[i][col1];
		R[i][col1] = R[i][col2];
		R[i][col2] = tmp;
	}
}

void Calc(int** R, const int rowCnt, const int colCnt, int& S, int& k)
{
	S = 0;
	k = 0;
	for (int i = 0; i < rowCnt; i++)
		for (int j = 0; j < colCnt; j++)
			if (R[i][j] > 0 && !(i % 3 == 0 || j % 3 == 0))
			{
				S += R[i][j];
				k++;
				R[i][j] = 0;
			}
}