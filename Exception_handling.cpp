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
/*#include <iostream>
using namespace std;
class checking{
    public:
    int val;
    void getdata(int x){
        val=x;
    }
    void check(){
        if(val%2==0){
            throw checking();//temporary object created ,passed to catch
            //throw *this;
        }else{
            cout<<"No exception";
        }
    }
    void display(){
        cout<<"Invalid";
    }
};
int main(){
    int x;
    cin>>x;
    checking ch;
        ch.getdata(x);
    try{
        ch.check();
    }
    catch(checking c){
        c.display();
    }
    return 0;
}*/
/*#include <iostream>
using namespace std;
class class1{
    public:
    int x;
    void getdata(int val){
        x=val;
    }
    void check(){
        try{
            if(x<0){
                throw x;
            }
        }
        catch(int x){
            cout<<"Exception caught in check()"<<endl;
            throw; //rethrow
        } 
    }
};
int main(){
    class1 obj;
    int val;
    cin>>val;
    try{
        obj.getdata(val);
        obj.check();
    }
    catch(int x){
        cout<<"Invalid input,negative number"<<endl;
    }
    return 0;
}*/
#include <iostream>
using namespace std;
template<class t>
t largest(t a,t b,t c){
    if((a>b)&&(a>c)){
        return a;
    }else if((b>a)&&(b>c)){
        return b;
    }else{
        return c;
    }
}
template<class q2>
q2 swap1(q2 a,q2 b){
    q2 c=a;
    a=b;
    b=c;
    cout<<a<<" "<<b<<endl;  
}
template <class t1,class t2>
void sum(t1 a,t2 b){
    cout<<a+b;
}
int main(){
    int a,b,c;cout<<"Enter 3 integers: ";cin>>a>>b>>c;
    double d1,d2,d3;cout<<"Enter 3 double: ";cin>>d1,d2,d3;
    cout<<"Largest: "<<largest<int>(a,b,c)<<endl;

    cout<<"Before swap a,b : "<<a<<" "<<b<<endl;
    cout<<"After swap a,b : ";
    swap1<int>(a,b);

    cout<<"Sum of int + double: ";
    sum<int,double>(a,d1);
    return 0;

}