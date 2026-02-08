#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\Pr7.x\PR071\PR071IT\PR071IT\PR071IT.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

void Sort(int** R, const int rowCnt, const int colCnt);
void Chng(int** R, const int rowCnt, const int col1, const int col2);
void Calc(int** R, const int rowCnt, const int colCnt, int& S, int& k);

namespace UnitTestMatrix
{
    TEST_CLASS(UnitTestMatrix)
    {
    public:
        TEST_METHOD(Test_Sort_And_Chng_ByFinalThirdMatrix)
        {
            const int rowCnt = 7, colCnt = 5;

            int a[7][5] = {
                {  9, 13, 31,  0,  0 },
                { 21, 31,  7,  4, 31 },
                { 17, 25,  8, 18, 11 },
                { 22,  8, 14,  1, 31 },
                { 21,  4, 18, -6, 24 },
                {  3, 13, 29,  2,  7 },
                { 31, 15, 23, 26, 30 }
            };

            int* R[7];
            for (int i = 0; i < rowCnt; i++) R[i] = a[i];

            Sort(R, rowCnt, colCnt);

            int S = 0, k = 0;
            Calc(R, rowCnt, colCnt, S, k);

            const int exp[7][5] = {
                {  0,  0,  9, 13, 31 },
                {  4,  0,  0, 31,  0 },
                { 18,  0,  0, 25,  0 },
                {  1, 31, 22,  8, 14 },
                { -6,  0,  0,  4,  0 },
                {  3,  0,  0,  2,  0 },
                { 31, 15, 23, 26, 30 }
            };

            for (int i = 0; i < rowCnt; i++)
                for (int j = 0; j < colCnt; j++)
                    Assert::AreEqual(exp[i][j], R[i][j]);
            Assert::AreEqual(207, S);
            Assert::AreEqual(12, k);
        }
    };
}