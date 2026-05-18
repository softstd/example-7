#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"enter number : ";
	cin>>n;
	//loop 1 to 10
	for(int i=1;i<=10;i++){
		//the trickey part;
		cout<<n<<"x"<<i<<"="<<n*i<<endl;
	}
	return 0;
}
