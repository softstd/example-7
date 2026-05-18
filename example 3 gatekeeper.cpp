#include<iostream>
using namespace std;
int main(){
	int x;
	//run at least once
	do{
		cout<<"enter(1_10) :";
		cin>>x;
		// repeat if outside range 
	}
	while(x <1||x>10);
	cout<<"success! you entered: "<<x;
	return 0;
}
