#include <iostream>
using namespace std;
void azalmasirasi(int m[])
{
    for (int i=0 ; i<5 ; i++){
        for (int j=0 ; j<5-i ; j++){
            if (m[j] < m[j+1]){
                int k=m[j];
                m[j]=m[j+1];
                m[j+1]=k;
            }
        }
    }
        
}
void capetme(int m[]){
    cout << "m={";
    for (int i=0; i<6; i++){
        cout << m[i] << ",";
    }
    cout << "}" << endl;
}
int main()
{
    int m[6]{5,23,78,11,0,6};
    
    cout << "normal: ";
    capetme(m);
    
    azalmasirasi(m);
    cout << "nizamlanmis: ";
    capetme(m);
    return 0;
}