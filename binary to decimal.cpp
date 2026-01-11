#include <iostream>
using namespace std;

int main() {
    int bin, dec = 0, bas = 1, rem;

    cout << "Enter a binary number: ";
    cin >> bin;
    while(bin>0){
    	rem=bin%10;
    	dec=dec+rem*bas;
    	bas=bas*2;
    	bin=bin/10;
	}
	cout<<"decimal:"<<dec;
	return 0;
}
