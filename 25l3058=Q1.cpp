#include<iostream>
#include<iomanip>//for setw and left
#include<string>
using namespace std;
int main(){
    float code,quantity,currency,salestax,totalbill,mealprice;
      cout << left << setw(20) << "Code"<< setw(20) << "Meal"<< setw(30) << "Per kg price in Pakistan Rupee" << endl;

    cout << left << setw(20) << "1" << setw(20) << "Chicken Handi"  << setw(30) << "1800" << endl;
    cout << left << setw(20) << "2" << setw(20) << "Chicken Karahi" << setw(30) << "2200" << endl;
    cout << left << setw(20) << "3" << setw(20) << "Chicken Tikka"  << setw(30) << "2500" << endl;
    cout << left << setw(20) << "4" << setw(20) << "Chicken Creamy" << setw(30) << "2000" << endl;
    cout << left << setw(20) << "5" << setw(20) << "Chicken Haleem" << setw(30) << "3000" << endl;

    cout<<"Enter the code:"<<endl;
    cin>>code;
    cout<<"Enter the quantity in Kgs:"<<endl;
    cin>>quantity;
    if(quantity == 0){
        cout<<"Invalid quantity";
    }
    cout<<"Enter the currency:(1 for Rupees,2 for Dollars,3 for Euro)"<<endl;
    cin>>currency;
    if(code==1){
    	mealprice=quantity*1800;
    
    	}
    else if(code == 2){
    	mealprice=quantity*2200;
    	
	}
	else if(code == 3){
		mealprice=quantity*2500;
		
	}
	else if(code== 4){
		mealprice==quantity*2000;
	
	}
	else if(code == 5){
		mealprice=quantity*3000;
	}
	if(mealprice<=1000){
		salestax=0;
	}
	else if(mealprice>1000&&mealprice<=3000){
		salestax=(0.02)*mealprice;
	}
	else if(mealprice>3000){
		salestax=(0.05)*mealprice;
	}
	totalbill=salestax+mealprice;
	if (currency==2){
		cout<<"Mealprice: "<<mealprice/163<<"$"<<endl;
		cout<<"SalesTax: "<<salestax/163<<"$"<<endl;
		cout<<"Total bill: "<<totalbill/163<<"$"<<endl;
		
    		}
	else if(currency == 3){
		cout<<"Mealprice: "<<mealprice/193<<"€"<<endl;
		cout<<"SalesTax: "<<salestax/193<<"€"<<endl;
		cout<<"Total bill: "<<totalbill/193<<"€"<<endl;
			}
	else if(currency == 1){
		cout<<"Mealprice: "<<mealprice<<"RS"<<endl;
		cout<<"SalesTax: "<<salestax<<"RS"<<endl;
		cout<<"Total bill: "<<totalbill<<"RS"<<endl;
		}
	return 0;	

    }
    
   
