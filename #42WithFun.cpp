// #42WithFun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;//Task Duration In Seconds

float Mycalc(float NumOfDay, float NumOfHour, float NumOfMinutes, float NumOfSec) {



    float TotalSec = (round(NumOfDay * 24 * 60 * 60) + (NumOfHour * 60 * 60) + (NumOfMinutes * 60) + (NumOfSec));

    return TotalSec;

}



int main()
{
    float NumOfDay, NumOfHour, NumOfMinutes, NumOfSec;

    cout << "Enter Day Time work : ";
    cin >> NumOfDay;

    cout << "Enter Hour Time work : ";
    cin >> NumOfHour;

    cout << "Enter Minutes Time work : ";
    cin >> NumOfMinutes;

    cout << "Enter Sec Time work : ";
    cin >> NumOfSec;
    cout << endl;

    //float TotalSec = (round(NumOfDay * 24 * 60 * 60) + (NumOfHour * 60 * 60) + (NumOfMinutes * 60) + (NumOfSec));

    cout << Mycalc(NumOfDay,NumOfHour,NumOfMinutes,NumOfSec) << " Seconds";

}



