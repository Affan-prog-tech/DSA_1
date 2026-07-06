#include<iostream>
using namespace std;


int decToBinary(int decNo)
	{
		int ans=0;
		int pow=1;
		
		while(decNo>0)
		{
		    int rem = decNo % 2;
			decNo /= 2;
			
			ans +=(pow*rem);
			pow*=10;
		}
		
		return ans;
	}
	
int main()
{
	
	int no;
	cout<<"\nEnter any Decimal Num:";
	cin>>no;
	
	cout<<"\nBinary of "<<no<<" is: "<<decToBinary(no);
	
}
