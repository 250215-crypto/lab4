#include <iostream>
using namespace std;
//problem 1
int main() {
    int intNumber=30;
    float floatNumber=3.14;
    double doubleNumber=45.1234;
    bool boolean=true;
    char charNumber='A';
    cout <<"Value of integer is "<<intNumber<<
        ". Size of it is"<<sizeof(intNumber)<<"bytes"<<endl;
    cout <<"Value of float is "<<floatNumber<<
        ". Size of it is"<<sizeof(floatNumber)<<"bytes"<<endl;
    cout <<"Value of double is "<<doubleNumber<<
        ". Size of it is"<<sizeof(doubleNumber)<<"bytes"<<endl;
    cout <<"Value of boolean is "<<boolean<<
        ". Size of it is"<<sizeof(boolean)<<"bytes"<<endl;
    cout <<"Value of character is "<<charNumber<<
        ". Size of it is"<<sizeof(charNumber)<<"bytes"<<endl;
}

#include <iostream>
using namespace std;
//problem 2
int main() {
    cout<<"Zulfiya Auezbaeva"<<endl;
    cout<<"250215"<<endl;
    cout<<"Sprinter - Central Cee"<<endl;
    cout<<"Legally Blonde"<<endl;
    return 0;
}

#include <iostream>
using namespace std;
//problem 3
int main() {
    cout<<"\"I'm standing\"on the edge of some crazy cliff.\n";
    cout<<"What I have to do, I have to do catch everybody\\\n";
    cout<<"If they start to go over the cliff-i mean\\\n";
    cout<<"If they are running and they don't look\n";
    cout<<"where they are going i have to come out\n";
    cout<<"from somewhere and\tcatch them."<<endl;
    return 0;
}

#include <iostream>
using namespace std;
//problem 4
int main() {
    int a=19;
    char b='B';
    float floatDiv=(float)a/4;
    int decimalB=(int)b;
    float floatSum=(float)(a+b);
    char nextChar=b+(a-1);
    cout<<floatDiv<<" "<<<<decimalB<<" "<<floatSum<<" "<<a<<" "<nextChar<<endl:
    return 0
}

#include <iostream>
using namespace std;
//problem 5
int main() {
    int a=12,b=38;
    int sum=a+b;
    int product=a*b;
    cout<<"SUm="<<sum<<endl;
    cout<<"product="<<product<<endl;
    return 0;
}

#include <iostream>
using namespace std;
//problem 6
int main() {
    int x,y;
    cin>>x>>y;
    int sum=x+y;
    cout<<"Sum: "<<x<<"+"<<y<<"="<<sum<<endl;
    return 0;
}

#include <iostream>
#include <cmath>
using namespace std;
//problem 7
int main() {
    double x,y;
    cin>>x>>y;
    double t=(3.2*pow(y,2)+3*x)/sqrt(y);
    cout<<"t="<<t<<endl;
    return 0;
}

#include <iostream>
#include <cmath>
using namespace std;
//problem 8
int main() {
    double diameter;
    cin>>diameter;
    double radius=diameter/2;
    double area=4*M_PI*radius*radius;
    cout<<"Area: "<<area<<endl;
    return 0;
}

#include <iostream>
using namespace std;
//problem 9
int main() {
    double v0,v1,t;
    cin>>v0>>v1>>t;
    double acceleration=(v0-v1)/t;
    cout<<"acceleration="<<acceleration<<endl;
    return 0;
}

#include <iostream>
using namespace std;
//problem 10
int main() {
    double distance,efficiency,price;
    cin>>distance>>efficiency>>price;
    double gallons=distance/efficiency;
    double totalCost=gallons*price;
    cout<<"Total cost is "<<totalCost<<endl;
    return 0;
}


