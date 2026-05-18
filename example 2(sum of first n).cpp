#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"enter n: ";
	cin>>n;
	int i=1; //counter
	int sum=0;
	//Accumulator(starts empty)
	while(i<=n){
	//add current 't' to the total
	sum=sum+i;
	i++;
	//move to next num
	}
	cout<<"total sum= "<<sum;
	return 0;
}
