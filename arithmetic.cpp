#include<iostream>
using namespace std;
int main(){
	int a,b,c;
	float d;
	cout<<"Enter two values : ";
	cin>>a>>b;
	
	c = a + b;
	cout<<"Sum of "<< a <<" and "<< b <<" is "<<c<<endl;
	
	c = a - b;
	cout<<"Difference of "<< a <<" and "<< b <<" is "<<c<<endl;
	
	c = a * b;
	cout<<"Product of "<< a <<" and "<< b <<" is "<<c<<endl;
	
	if(b != 0){
		d = (float)a / b;
		cout<<"Division of "<< a <<" and "<< b <<" is "<<d<<endl;
	}
	else{
		cout<<"Zero is not allowd in denominator while division!!";
	}
	return 0;
}
