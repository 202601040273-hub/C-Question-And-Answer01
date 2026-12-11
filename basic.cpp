//write a C++ program to read two integers and display their sum, difference, product,questeient and remainder.
#include <iostream>
using namespace std;
int main(){
	int num1,num2;
	cin>>num1>>num2;
	cout<<"Sum of "<<num1<<" and "<<num2<<" is : "<<num1+num2<<endl;
	cout<<"Difference of "<<num1<<" and "<<num2<<" is : "<<num1-num2<<endl;
	cout<<"Product of "<<num1<<" and "<<num2<<" is : "<<num1*num2<<endl;
	if(num2!=0){
	cout<<"Questeient of "<<num1<<" and "<<num2<<" is : "<<num1/num2<<endl;
}
    else{
    	cout<<"Invalid Output\n";
	}
	cout<<"Remainder of "<<num1<<" and "<<num2<<" is : "<<num1%num2<<endl;
	return 0;
}
//writa a C++ program to read the length and width ao a rectangle their of a rectangle and display its area and perimeter.
#include <iostream>
using namespace std;
int main(){
	int length,width,area,perimeter;
	cout<<"Enter length and width : ";
	cin>>length>>width;
	area=length*width;
	perimeter=2*(length+width);
	cout<<"area of rectangle is : "<<area<<endl;
	cout<<"Perimeter of rectangle is : "<<perimeter<<endl;
	return 0;
}

