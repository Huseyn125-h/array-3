#include <iostream>
using namespace std;
int main()
{
    int m[10]{22,-56,34,7,-2,-78,35,92,-1,-27};
    int k=m[0];
    for (int i=0; i<10; i++){
        if (m[i]>0 && m[i]<k){
            k=m[i];
        }
    }
cout << "en kicik musbet= " << k;
    return 0;
}