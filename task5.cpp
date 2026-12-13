#include <iostream>
#include <fstream>

using namespace std;



void showfile(char name[])
{
    ifstream fin(name);
    if (!fin.is_open()){
        cout<<"Не получается открыть фйайл "<<name<<endl;
        return;
    }
    char str0[301];
    cout<<"--- Содержимое файла "<<name<<" ---"<<endl;
    while (fin.getline(str0,301)) {
        cout<<str0<<endl;
    }
    cout<<"---------------------------------"<<endl;
    fin.close();


}
int main()
{
    char iname_file[100], oname_file1[100], oname_file2[100];
    cout<<"Введите имя входного файла: ";
    cin>>iname_file;

    cout<<"Введите имя первого выходного файла (который до 2 слов): ";
    cin>>oname_file1;


    cout<<"Введите имя второго выходного файла ( который от 3 до 6 слов): ";
    cin>>oname_file2;

    ifstream fin(iname_file);
    if (!fin.is_open()){
        cout<<"Ошибка открытия входного файла"<<endl;
        return 1;
    }
    ofstream fout1(oname_file1);
    ofstream fout2(oname_file2);

    char str[301];
    while (fin.getline(str,301)){

        int numwords=0;
        bool tfword=false;



        for (int i=0; str[i]!='\0'; i++){
            if (str[i]!=' ' && str[i]!='\t'){

                if (!tfword){
                    numwords++;
                    tfword=true;
                }
            }
            else 
            {
             tfword=false;
            }
        }

        if (numwords<=2){

            fout1<<str<<endl;
        }
        else if (numwords>=3 && numwords<=6) 
        {
            fout2<<str<<endl;
        }
    }


    fin.close();
    fout1.close();
    fout2.close();

    cout<<"Хотите посмотреть содержимое файлов?( 1 если да ,0 если ни ): ";
    int p;
    cin>>p;
    if (p==1){
        showfile(iname_file);
        showfile(oname_file1);
        showfile(oname_file2);
    }




    return 0;
}
