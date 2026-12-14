#include <iostream>
#include "task6.h"

using namespace std;

int main()
{


int ch1,zn1,ch2,zn2;
cout<<"Введите числитель и знаменатель 1 дроби: ";
cin>>ch1>>zn1;

cout<<"Введите числитель и знаменатель 2 дроби: ";
cin>>ch2>>zn2;


fraction f1(ch1,zn1);
fraction f2(ch2,zn2);
fraction f3(f1);



cout<<"1 дробь: ";
f1.print();
cout<<"2 дробь: ";
f2.print();
cout<<"Копия 1 дроби: ";
f3.print();


cout<<"Числитель 1 дроби: "<<f1.retchisl()<<endl;
cout<<"Знаменатель 1 дроби: "<<f1.retznam()<<endl;


fraction res1=f1.add(f2);
cout<<"Сума: ";
res1.print();
fraction res2=f1.mult(f2);
cout<<"Произведение: ";
res2.print();
fraction res3=f1.div(f2);
cout<<"Деление: ";
res3.print();



return 0;




}
