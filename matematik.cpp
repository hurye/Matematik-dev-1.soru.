#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main (){
	double a, b, c;
	double discri ,r1,r2,gercek,hayali;
	cout<< "Ikinci Dereceden Denklem Cozumu (ax^2 + bx + c = 0)"<<endl;
	cout<<"Lutfen katsayilari girin:"<<endl;
	
	cout<<"a:";
	cin>>a;
	cout<<"b:";
	cin>>b;
	cout<<"c:";
	cin>>c;
	
	discri =b*b-4*a*c;
	
	cout<<fixed<<setprecision(4);
	
	if(discri>0){
	
	r1=(-b + sqrt(discri))/(2*a);
	r2=(-b - sqrt(discri))/(2*a);
	cout<<"\n Diskriminant= " <<discri<<endl;
	cout << "Iki farkli gercek kok vardir:" << endl;
    cout << "Kok 1: " << r1 << endl;
    cout << "Kok 2: " << r2 << endl;
}
	else if (discri == 0) {
        r1 = -b / (2 * a);
        cout << "\nDiskriminant (?) = " << discri << endl;
        cout << "Tek gercek kok vardir (cift katli):" << endl;
        cout << "Kok: " << r1 << endl;
    }
	 else {
        gercek = -b / (2 * a);
        hayali = sqrt(-discri) / (2 * a);
        cout << "\nDiskriminant (?) = " <<discri << endl;
        cout << "Gercek kök yoktur. Karmasik kökler vardir:" << endl;
        cout << "Kök 1: " << gercek << " + " << hayali << "i" << endl;
        cout << "Kök 2: " << gercek << " - " << hayali << "i" << endl;
    }

}
