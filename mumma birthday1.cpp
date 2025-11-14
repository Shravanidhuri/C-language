#include<iostream>
#include<windows.h>
#include <iostream>
#include <windows.h> // For Sleep() function

using namespace std;

void printArt() {
    cout << "*" << endl;
    cout << "*                                                       *" << endl;
    cout << "*               Happy Birthday Mumma!                   *" << endl;
    cout << "*                                                       *" << endl;
    cout << "*    ***      ********** ***       ***   *****          *" << endl;
    cout << "*    ***      ***    ***  ***     ***    *              *" << endl;
    cout << "*    ***      ***    ***   ***   ***     *****          *" << endl;
    cout << "*    ***      ***    ***   ***   ***     *              *" << endl;
    cout << "*    *******  **********     *****       *****          *" << endl;
    cout << "*                                                       *" << endl;
    cout << "*" << endl;
}

void printMessage()

{
	string message="HAPPY BIRTHDAY TO THE MOST WONDERFUL MUMMA!";
	for(int i=0;i<message.length();i++)
	{
		cout<<message[i];
		Sleep(100);
	}
	cout<<endl;

	}


int main()
{
	system("Color 0A");
	printArt();
	Sleep(100);
	
	printMessage();
	Sleep(500);
	
	cout<<"\n\nMumma ,you are the best! Have an amazing day!\n";
	return 0;
}











