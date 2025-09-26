#include <iostream>
using namespace std;
int main() {
    int i , n;
    cout<<"\n Enter the number : ";
    cin>>n;
    if (n > 0){
        for (i=1;i<=n;i++) {
             for (int j=1;j<=i;j++) {
                cout<<i;
             }
            cout<<endl;
        }
}
    else {
        cout<<" The Depth is 0"<<endl;
    }
    return 0;
}