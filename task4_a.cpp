#include<iostream>

using namespace std;

int _strcmp( char* str1 , const char* str2)  {// я не очень пон почему тут одна строка конст в условии а другая нет тип что  ->
// -> что это меняет если у нас в задании просто скзаано сравнить строки мы же с ними ничего не делаем в плане изменений 
int p=0;
while ( *str1!='\0' && *str2!='\0' && *str1==*str2) {

str1++;
str2++;

}
if ((unsigned char)*str1>(unsigned char)*str2)
p=1;
else if ((unsigned char)*str1<(unsigned char)*str2)
p=-1;

return p;


}
int main()
{

 char str1[301],str2[301];
 cout<<"Введите строку номер один: ";
cin>>str1;
cout<<"Введите строку номер два: ";
cin>>str2;
int p;

p=_strcmp(str1,str2);
cout<<"Ответ: ";
cout<<p<<endl;




    return 0;
}