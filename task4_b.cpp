#include <iostream>

using namespace std;


int main()
{
 char str1[301] , str2[301], str3[301];
 cout<<"Запишите строку пожалуйста : " ;
  cin.getline(str1,301);
  int sr2=0,sr3=0;
int start=0,end=0, number_str=0,leng=0;

for ( leng=0;;leng++) {

    if (str1[leng]=='\0')
    break;
}


  for (int i=0;i<=leng ; i++) {


if (str1[i]>='0' && str1[i]<='9')
number_str++;



if (str1[i]==' ' || str1[i]=='\0') {
end=i;
if (number_str==(end-start))
{

for ( start; start <end ;start++) {

str2[sr2]=str1[start];
sr2++;
}

str2[sr2]=' ';
sr2++;
number_str=0;
}
else{
for ( start; start <end ;start++) {

str3[sr3]=str1[start];
sr3++;
}

str3[sr3]=' ';
sr3++;
number_str=0;
}
start=i+1;
}




  }
if (sr2>0) sr2--;
if (sr3>0) sr3--; 
str2[sr2]='\0'; 
str3[sr3]='\0'; 
  char true_str[301];
  int k=0;
  for (int r=0; ;r++){ 
   
if (str2[r]!='\0')
{
true_str[k]=str2[r];
k++;
}

else
break;
  }

  if (sr2>0 && sr3>0) 
{ 
true_str[k]=' '; 
k++; 
} 

  for (int r=0; ;r++){ 
if (str3[r]!='\0')
{
true_str[k]=str3[r];
k++;
}
else
break;
  }
true_str[k]='\0';
cout<<"Конечная строка: "<<endl;
cout<<true_str<<endl;

    return 0;
}