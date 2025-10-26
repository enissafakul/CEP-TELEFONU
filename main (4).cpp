/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>
#include <cstring>
using namespace std;

class CepTelefonu {
    public:
    char model[30];
    float fiyat;
    bool aramaDurum;
    
    CepTelefonu(){
        aramaDurum = false;
        cout<<"--> Bir CepTelefonu NESNESİ oluşturuldu(YAPICI METOT calisti)."<< endl;
        cout<<"   Arama Durum baslangicta:"<< aramaDurum<<endl;
    }
    ~CepTelefonu(){
        cout<<"<-- Bir CepTelefonu NESNESİ yok edildi (YİKİCİ METOT calisti)."<< endl;
        cout<<"   Gule gule"<< model<<"!"<<endl;
    }
    void aramaBaslat(string m){
        aramaDurum = true;
        string modelstr(model);
        cout<< modelstr<<" ile "<< m <<"aramaya baslandi..."<<endl;
    }
    
};
 int main(){
     cout<<"### MAIN Fonksiyonu Basliyor ###"<< endl;
     CepTelefonu benimTelefonum;
     strcpy(benimTelefonum.model,"Samsung A71");
     benimTelefonum.fiyat ==8500.0;
     benimTelefonum.aramaBaslat("Annemi");
     cout<<"Telefonun fiyati:"<< benimTelefonum.fiyat<<endl;
     cout<<"### MAİN Fonksiyonu Bitiyor ###"<<endl;
     
     return 0;
 }