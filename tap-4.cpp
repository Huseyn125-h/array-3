#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int m[20]{23,56,84,1,9,0,79,42,77,10,25,99,7,34,71,18,52,90,15,22};
    double s=0;
    for (int i=0; i<10; i++){
        s=s+m[i];
    }
    double ed_or=s/10.0;
    
    double p=1;
    for (int i=10; i<20; i++){
        p=p*m[i];
    }
    double he_or=pow(p,1.0/10.0);
    
    cout<< "ededi orta= " << ed_or <<endl;
    cout << "hendesi orta= " << he_or;

    return 0;
}