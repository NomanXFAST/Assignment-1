#include<iostream>
using namespace std;
int main(){
	int a,b;
	char op;
	cout<<"Enter the first number:"<<endl;
	cin>>a;
	cout<<"Enter the second number:"<<endl;
	cin>>b;
	cout<<"Enter the operation:"<<endl;
	cin>>op;
	
	switch(op){
		case '+':
			cout<<"Result(a+b):"<<a+b;  //performs addition
			break;
		case'-':
			cout<<"Result(a-b):"<<a-b;     //performs subtraction
			break;
		case '*':
			cout<<"Result(a*b):"<<a*b;
			break;
		case '/':
				switch(b==0){
				case 1:
				    cout<<"Error";
				    break;
				case 0:	
			    cout<<"Result(a/b):"<<a/b;
			    break;
			}
			break;
			;
		case'%':
			switch(b==0){
				case 1:
					cout<<"Error";
					break;
				case 0:	
			    cout<<"Result(a%b):"<<a%b;
			    break;
			}
			break;
			
		case '&':{
			switch(a%2==0&&b%2==0){
				case 1:
					cout<<"Both numbers are even"<<endl;
					break;
				case 0:
				    cout<<"Numbers are odd"<<endl; 	
				    break;
				}
				break;
			} 
		case '|':
			switch(a%2!=2||b%2==0){
			
				case 1:
					cout<<"Any of the two number or both are odd"<<endl;
					break;
				case 0:
				    cout<<"Neither is odd"<<endl;
					break;	
			}
			break;
		case'<':{
			switch(a<b){
				case 1:
					cout<<"second Number is greater"<<endl;
					break;
				case 0:
					cout<<"first Number is Greater"<<endl;
					break;
				}
				break;
		}
		case'>':{
			switch(a>b){
				case 1:
					cout<<"second Number is Greater "<<endl;
					break;
				case 0:
				    cout<<"First number is Greater"<<endl;
					break;	
			}
			break;
		}
		case'=':{
			switch(a=b){
				case 1:
					cout<<"Both numbers are equal"<<endl;
					break;
				case 0:
				    cout<<"Both are unequal"<<endl;	
			}
			break;
		}
		deafult:
			cout<<"Enter Valid numbers"<<endl;
			
		
		return 0;}}
	
	
				


		
			
			
		
