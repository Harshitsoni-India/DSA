#include<bits/stdc++.h>
using namespace std;
class basicMaths{
	public:
	void countDigits_whileloop(){
		int count=0,n,i;;
		cout<<"\nEnter a Number: \n";
		cin>>n;
		while(n>0)
		{
			
			n=n/10;
			count++;
		}
		cout<<"Count = \n"<<count;
	}
	
	void countDigits_logarithmic(){
		int count,n;;
		cout<<"\nEnter a Number: \n";
		cin>>n;
	count=(log10(n))+1;
		cout<<"Count = \n"<<count;
	}
	
};
int main(){
	
	basicMaths ob;
	int choice;
	do{
		cout<<"\n-----------------------------------------------------Basic Maths-----------------------------------------------------------\n";
		cout<<"1. Count Digits Using While Loop\n";
		cout<<"2. Count Digits Using Logarithm\n";
		cout<<"3. Exit\n";
		cout<<"\n---------------------------------------------------------------------------------------------------------------------------\n";
		cout<<"Enter your Choice(1~3): ";
		cin>>choice;
		switch(choice)
		{
			case 1:
				ob.countDigits_whileloop();
				break;
			case 2:
				ob.countDigits_logarithmic();
				break;
			case 3:
				cout<<"You have Exited the Program Succesfully!!\n";
				break;
			default:
				cout<<"You have enter invalid Choice!!\n";						
		}
	}while(choice!=3);
	
	
}
