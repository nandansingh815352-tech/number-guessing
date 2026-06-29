#include <iostream>
#include <cstdlib>


using namespace std;
int main()
{
	
	int randomnum=rand()%100+1;//rand() generates random number 
	int num;
	cout<<"ENTER NUMBER BETWEEN 1 TO 100"<<endl;
	for(;;)
	{
		cout<<"ENTER YOUR GUESS"<<endl;
		cin>>num;
		if(num>randomnum)
		{
			cout<<"THE GUESS IS HIGH"<<endl;
		}
		else if(num<randomnum)
		{
			cout<<"THE GUESS IS LOW"<<endl;
		}
		else
		{
			cout<<"CONGRATULATIONS  THE GUESS IS CORRECT"<<endl<<"THE RANDOM NUMBER";
			break;
		}

	}
	return 0;
}

