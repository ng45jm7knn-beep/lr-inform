#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
 
    int N,T;
    cout<<"Введите количество элементов N: ";
    cin>>N;
    cout<<"Введите пороговое T: ";
    cin>>T;
    vector<int> v;
    vector<int> res;
    vector<int> obr;
    int num;
    int sum2=0;
    int sum1=0;
    for(int i=0; i<N; i++) {
        cin>>num;
        v.push_back(num);
 
    }
    cout<<"Исходный вектор: ";
    for(int num:v) {
        cout<<num<<' ';
    }
    cout<<endl;
    for(int x: v) {
        if(abs(x)>=T) {
            res.push_back(x);
        }
    }
    cout<<"измененный вектор: ";
    for(int x:res) {
        cout<<x<<' ';
 
    }
    for(int x:res) {
        if (x%2==0) {
            sum2++;
        }
        else {
            sum1++;
        }
    }
    cout<<"число четных: "<<sum2<<endl<<"число нечетных: "<<sum1<<endl;
    for(int i=N-1; i>=0; i--){
        obr.push_back(v[i]);
    }
    cout<<"обратный вектор: ";
    for(int x:obr) {
        cout<<x<<' ';
    }
return 0;
}