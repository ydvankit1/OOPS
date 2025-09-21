#include<iostream>
using namespace std;
class test{
    private:
      int x;
    public:
       void setx(int x){
        this->x=x;
       }
       void get(){
        cout<<x<<endl;
       }
};
int main(){
    test obj;
    obj.setx(10);
    obj.get();
    return 0;
}