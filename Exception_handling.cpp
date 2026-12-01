//....THROW INSIDE TRY....
/*#include <iostream>
using namespace std;
int main(){
    int n;
    try{
        cout<<"Enter n: ";cin>>n;
        for(int i=2;i<=n/2;i++){
            if(n%i==0){
                throw n;
            }
        }
    }
    catch(int x){
        cout<<"Prime caused an exception";
    }
    return 0;
}*/
//....THROW IN A FUNCTION....
/*#include <iostream>
#include <math.h>
using namespace std;
void check(int a,int b){
    int sq=pow(a,2)+pow(b,2);
    if(sq%2!=0){
        throw sq;
    }
    cout<<"No exception !";
}
int main(){
    int x, y;
    try{
        cout<<"Enter two numbers: ";
        cin>>x>>y;
        check(x,y);
    }
    catch(int i){
        cout<<"Invalid input created an exception";
    }
    return 0;
}*/
//....MULTIPLE CATCH...
/*#include <iostream>
using namespace std;
void Test(int a,int b,int c,int d,int e){
    int total=a+b+c+d+e;
    if(total%3==0){
        throw 0;
    }
    else if(total%5==0){
        throw 0.0f;
    }
    else if(total%7==0){
        throw 'z';
    }else{
        cout<<"No exception";
    }
}
int main(){
    int a,b,c,d,e;
    try{
        cout<<"Enter marks of 5 sub: ";cin>>a>>b>>c>>d>>e;
        Test(a,b,c,d,e);
    }
    catch(int i){
        cout<<"Integer exception";
    }
    catch(char c){
        cout<<"Character exception";
    }
    catch(double d){
        cout<<"Double exception";
    }
    //catch(...){
    //    cout<<"Exception of all type";
    //}
    return 0;
}*/
#include <iostream>
using namespace std;
class checking{
    public:
    int val;
    void getdata(int x){
        val=x;
    }
    void check(){
        if(val%2==0){
            throw checking();
        }
    }
    void display(){
        cout<<"Invalid";
    }
};
int main(){
    int x;
    cin>>x;
    try{
        checking ch;
        ch.getdata(x);
    }
    catch(checking c){
        c.display();
    }
    return 0;
}