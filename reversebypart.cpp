#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &a){
    for (int i=0;i<a.size();i++){
        cout<<a[i]<<" "<<endl;
    }
}
void reversebypart(int i, int j,vector<int> &v){
    while(i<=j){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
        i++;
        j--;
    }
}
int main(){
    vector<int> v;
    v.push_back(10);
    v.push_back(80);
    v.push_back(30);
    v.push_back(9);
    v.push_back(6);
    v.push_back(11);
    display(v);
    cout<<endl<<"-------"<<endl;;
    reversebypart(2,5,v);
    display(v);
}