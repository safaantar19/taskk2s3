#include <iostream>
using namespace std;

int main() {
int mark;
cout<<"Enter the mark(0-100)"<<endl;
cin>>mark;

if (mark>=90)
{
    cout<<"your garde is A"<<endl;

}
else if (mark>=80)
{
    cout<<"your garde is B"<<endl;

}
else if (mark>=70)
{
    cout<<"your garde is C"<<endl;

}
else if (mark>=60)
{
    cout<<"your garde is D"<<endl;

}
else if (mark>=0)
{
    cout<<"your garde is F"<<endl;

}

else
{
    cout<<"invalid input"<<endl;
}

}
