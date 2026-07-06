#include<iostream>
using namespace std;


int BinToDec(int BinNo)
	{
		int ans=0;
		int pow=1;
		
		while(BinNo>0)
		{
		    int rem = BinNo % 10;
			BinNo /= 10;
			
			ans +=(pow*rem);
			pow*=2;
		}
		
		return ans;
	}
	
int main()
{
	
	int no;
	cout<<"\nEnter any Binary Num: ";
	cin>>no;
	
	cout<<"\nDecimal of "<<no<<" is: "<<BinToDec(no);
	
}
