#include<iostream>
using namespace std;
int main(){
	int num;
	cout<<"Enter the number:"<<endl;
	cin>>num;
	if(num%2==0){
		cout<<"The number is even"<<endl;
		if(num%4==0){
			cout<<"The number is divisible by 4"<<endl;
			}
		else{
			cout<<"Not divisle By 4";
		}
			
	}
	else if(num%2!=0){
		cout<<"The number is odd"<<endl;
		if(num%3==0){
			cout<<"The number is divible by 3"<<endl;
		}
		else{
			cout<<"The number is not divible by 3";
		}
	}
	return 0;
	
}
