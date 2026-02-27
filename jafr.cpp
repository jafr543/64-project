#include <iostream>
#include <string>
using namespace std;

void readnumbers(float&num1,float&num2){
cout << "pleas enter number area 1: " << endl;
cin >> num1;
cout << "number area 2: " << endl;
cin >> num2;}

float rectanglarea(float num1,float num2){
return num1*num2; }

void printArea(float area){
cout << "the area of the rectangl is: " << area << endl; }

int main(){
float num1,num2;
readnumbers(num1,num2);
printArea(rectanglarea(num1,num2)); }
