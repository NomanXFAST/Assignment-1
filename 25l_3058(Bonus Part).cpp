#include<iostream>
using namespace std;
int main(){
	int x1,x2,x3,y1,y2,y3;
	cout<<"Enter the first coordinate"<<endl;
	cin>>x1;
	cin>>y1;
	cout<<"Enter the second second coordinate"<<endl;
	cin>>x2;
	cin>>y2;
	cout<<"Enter the third coorinate"<<endl;
	cin>>x3;
	cin>>y3;
	cout<<"The point table is"<<endl;
	cout<<"P1"<<"\t"<<x1<<"\t"<<y1<<endl;
	cout<<"P2"<<"\t"<<x2<<"\t"<<y2<<endl;
	cout<<"P3"<<"\t"<<x3<<"\t"<<y3<<endl;
	int d1=(x1-x2)*(x1-x2)+(y1-y2)*(y1-y2);
	int d2=(x2-x3)*(x2-x3)+(y2-y3)*(y2-y3);
	int d3=(x3-x1)*(x3-x1)+(y3-y1)*(y3-y1);
	if(d1==d2&&d2==d3&&d3==d1){
		cout<<"The Triange is Equilateral"<<endl;
	}
	else if(d1==d2||d2==d3||d3==d1){
		cout<<"The givien triangle is Isoceles"<<endl;
	}
	else if(d1!=d2&&d2!=d3&&d3!=d1){
		cout<<"The given triangle is scalene"<<endl;
	}
	else if(d1+d2==d3||d3+d2==d1||d2+d3==d2){
		cout<<"The given triangle is Right Triangle"<<endl;
	}
	else{
		cout<<"Invalid Points"<<endl;
	}
	
	
}
