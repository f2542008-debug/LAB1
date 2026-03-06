#include <iostream>
using namespace std;
int main(){

int x = 10, y = 20, *px = &x, *py = &y;


cout<<"Before swapping:"<<endl;
cout<<"x=" << *px << endl;
cout<<"y="<< *py << endl;
cout<< endl; 

swap (px, py);

cout<<"After Swapping:"<<endl;
cout<<"x=" << *px << endl;
cout<<"y=" << *py << endl;



return 0;
}