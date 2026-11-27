#include<bits/stdc++.h>
using namespace std;
class Complex{
    float real,img;
    public:
    Complex(){
        real=0;
        img=0;
    }
    Complex(float x, float y){
        real=x;
        img=y;
    }
    void display();
    friend Complex operator+(Complex, Complex);
    friend Complex operator*(Complex , Complex);
    friend Complex operator/(Complex , Complex);
    Complex operator-(Complex c2){
        Complex c3;
        c3.real=real-c2.real;
        c3.img=img-c2.img;
        return c3;
    }
    void operator++();
}c1,c2,c3;
void Complex::operator++(){
        float k=(real*real)+(img*img);
        cout<<"\nThe magnitude of the Given Complex no. is->"<<sqrt(k);
    }
Complex operator+(Complex c1, Complex c2){
    c3.real=c1.real+c2.real;
    c3.img=c1.img+c2.img;
    return c3;
}
Complex operator*(Complex c1, Complex c2){
    c3.real=((c1.real*c2.real)-(c1.img*c2.img));
    c3.img=((c1.real*c2.img)+(c2.real*c1.img));
    return c3;
}
Complex operator/(Complex c1, Complex c2){
    float dr=(c2.real*c2.real)+(c2.img*c2.img);
    if(dr==0){
        cout<<"\nDivison by zero is not possible";
        return c3;
    }
    Complex C3= Complex(c2.real,-c2.img);
    Complex C=c1*C3;
    C.real/=dr;
    C.img/=dr;
    return C;
}
inline void Complex:: display(){
    if(img>=0){
        cout<<"\n"<<real<<" + "<<img<<"i";
    }
    else cout<<"\n"<<real<<" "<<img<<"i";
}
int main(){
    int ch;
    float r1,r2,i1,i2;
    do{
        cout<<"\n---MENU---\n1:Add Two Complex No.\n2:Subtract Two Complex No.\n3.Multiply Two Complex No.\n4:Divide Two Complex No.\n5.Calculate The Magnitude of Complex No.\n6:Exit";
        cout<<"\nEnter Your Choice:";
        cin>>ch;
        if(ch==6) break;
        switch(ch){

            case 1:
                    cout<<"\nEnter First Complex No.(Real Part, Complex Part)";
                    cin>>r1>>i1;
                    c1=Complex(r1,i1);
                    cout<<"\nEnter Second Complex No.(Real Part, Complex Part)";
                    cin>>r2>>i2;
                    c2=Complex(r2,i2);
                    c3=c1+c2;
                    c3.display();
                    break;
            case 2:
                    cout<<"\nEnter First Complex No.(Real Part, Complex Part)";
                    cin>>r1>>i1;
                    c1=Complex(r1,i1);
                    cout<<"\nEnter Second Complex No.(Real Part, Complex Part)";
                    cin>>r2>>i2;
                    c2=Complex(r2,i2);
                    c3=c1-c2;
                    c3.display();
                    break;
            case 3:
                    cout<<"\nEnter First Complex No.(Real Part, Complex Part)";
                    cin>>r1>>i1;
                    c1=Complex(r1,i1);
                    cout<<"\nEnter Second Complex No.(Real Part, Complex Part)";
                    cin>>r2>>i2;
                    c2=Complex(r2,i2);
                    c3=c1*c2;
                    c3.display();
                    break;
            case 4:
                    cout<<"\nEnter First(Numerator) Complex No.(Real Part, Complex Part)";
                    cin>>r1>>i1;
                    c1=Complex(r1,i1);
                    cout<<"\nEnter Second(Denominator) Complex No.(Real Part, Complex Part)";
                    cin>>r2>>i2;
                    c2=Complex(r2,i2);
                    c3=c1/c2;
                    c3.display();
                    break;
            case 5:
                    cout<<"\nEnter First(Numerator) Complex No.(Real Part, Complex Part)";
                    cin>>r1>>i1;
                    c1=Complex(r1,i1);
                    ++c1;
                    break;
        }
    }while(ch!=0);
    return 0;
}