#include "task6.h"
#include <iostream>

using namespace std;

void fraction::sokr()
{
if (znam<0){


chisl=-chisl;
znam=-znam;

}


if (chisl==0){


znam=1;

return;


}

int a=chisl;

if (a<0)
a=-a;


int b=znam;

while (b!=0){


int c=a%b;
a=b;
b=c;



}

chisl=chisl/a;
znam=znam/a;

}

fraction::fraction(int ch,int zn)
{
if (zn==0){


cout<<"Знаменатель не может быть 0 и ну заменен на 1"<<endl;
zn=1;

}
chisl=ch;
znam=zn;
sokr();


}

fraction::fraction(const fraction& f) {


chisl=f.chisl;
znam=f.znam;

}

int fraction::retchisl() const{

return chisl;

}

int fraction::retznam() const{

return znam;
}

fraction fraction::add(const fraction& f) const{

int ch=chisl*f.znam+f.chisl*znam;
int zn=znam*f.znam;

return fraction(ch,zn);



}

fraction fraction::mult(const fraction& f) const{

int ch=chisl*f.chisl;
int zn=znam*f.znam;
return fraction(ch,zn);



}

fraction fraction::div(const fraction& f) const{

if (f.chisl==0)
{
cout<<"Деление на 0 нереально "<<endl;

return fraction(chisl,znam);



}


int ch=chisl*f.znam;
int zn=znam*f.chisl;
return fraction(ch,zn);

}

void fraction::print() const{

if (chisl==0)
{

cout<<0<<endl;


return;

}

int a=chisl;

if (a<0)
a=-a;

if (a>=znam){

int cel=chisl/znam;
int ost=a%znam;

if (ost==0)
cout<<cel<<endl;
else
cout<<cel<<" "<<ost<<"/"<<znam<<endl;
}
else
cout<<chisl<<"/"<<znam<<endl;

}
