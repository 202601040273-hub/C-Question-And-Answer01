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
//Write a C++ program to read the principal amount, the rate of interest(% per year) and the time (in year), and calculate the simple interest
#include <iostream>
using namespace std;
int main(){
	float principal_amount,rate_of_interest,time,simple_interest;
	cout<<"Enter principal value , rate of interest and time ";
	cin>>principal_amount>>rate_of_interest>>time;
	simple_interest=(principal_amount*rate_of_interest*time)/100;
	cout<<"Simple interest is : "<<simple_interest;
	return 0;
}
//write a C++ program to read the marks of three subject and display the total and the average(up to two digit)
#include <iostream>
using namespace std;
int main(){
	int sub1,sub2,sub3;
	cout<<"Enter marks of three subject : ";
	cin>>sub1>>sub2>>sub3;
	sum=sub1+sub2+sub3;
	avg=(sub1+sub2+sub3)/3;
	cout<<"Total of three marks : "<<sum<<endl;
	cout<<"Average of three marks : "<<avg<<"%\n";
	return 0;
}
//write a C++ program that stores 5 in a veriable and then applies a++,++a,a--,--a onc after the other .display the value of a after each step
#include <iostream>
using namespace std;
int main(){
	int a=5;
	cout<<"a++ = "<<a++<<"\n";
	cout<<"++a = "<<++a<<"\n";
	cout<<"a-- = "<<a--<<"\n";
	cout<<"--a = "<<--a<<"\n";
	return 0;
}
//Write a C++ program to read two integers and display the result of all six relational operators (==, !=, >, =, <=). A true result is shown as 1 and a false result as 0.
#include <iostream>
using namespace std;
int main(){
	int num1,num2;
	cout<<"Enter two number : ";
	cin>>num1>>num2;
	cout<<" number1 == number2 : "<<(num1==num2)<<endl;
	cout<<" number1 != number2 : "<<(num1!=num2)<<endl;
	cout<<" number1 > number2 : "<<(num1>num2)<<endl;
	cout<<" number1 < number2 : "<<(num1<num2)<<endl;
	cout<<" number1 >= number2 : "<<(num1>=num2)<<endl;
	cout<<" number1 <= number2 : "<<(num1<=num2)<<endl;
	return 0;
}

