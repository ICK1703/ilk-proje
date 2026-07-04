#include <iostream>

using namespace std;

void para_yatir(double *bakiye){
            double yatirilan;
            double guncel;
            cout<<"yatirilicak paranizi girin"<<endl;
            cin>>yatirilan;
            cout<<"yatirilicak tutar:"<<yatirilan<<endl;
            guncel=*bakiye+yatirilan;
            *bakiye=guncel;
            cout<<"Yeni bakiyeniz:"<<guncel<<endl;

}
void para_cek(double *bakiye){
        double cekilen;
            double guncel;
                cout<<"cekilicek paranizi girin"<<endl;
            cin>>cekilen;
            if(*bakiye<cekilen){
                throw "gecersiz cekilecek para sistem kapatılıyor";
            }
            cout<<"cekilicek tutar:"<<cekilen<<endl;
            guncel=*bakiye-cekilen;
            *bakiye=guncel;
            cout<<"Yeni bakiyeniz:"<<guncel<<endl;
}

int main()
{
    int sifre;
    for(int i=0;i<3;i++){
            cout<<"3 hakkınız var 6 haneli sifre"<<endl;
            cin>>sifre;
        if(sifre==123456){
            break;
        }
        else{
            cout<<"tekrar deneyin"<<endl;

        }
        if(i==2){
            cout<<"3 kere yanlıs parola girdiniz kartınız bloke edildi "<<endl;
        return 0;
        }
    }
    double bakiye;
    cout<<"bakiyenizi girin"<<endl;
    cin>>bakiye;
     if(bakiye<0){
        throw "gecersiz para sistem kapatılıyor";
        }
    while(true){
    int karar;
    int secim;
    cout<<"-----------\n   ATM   \n----------\n";
    cout<<"seciminizi yapin"<<endl;
    cout<<"1-Bakiye Görüntüle"<<endl;
    cout<<"2-Para Yatir"<<endl;
    cout<<"3-Para Cek"<<endl;
    cout<<"4-Cikis \nSeciminize gore bastaki rakamı yazın"<<endl;
    cin>>karar;
     if(karar<1 || karar>4){
        throw "gecersiz secim sistem kapatılıyor";
        }
    switch(karar){
        case 1:
            cout<<"bakiyeniz:"<<bakiye<<endl;
            cout<<"isleminize devam edip menüye dönmek istiyorsanız 0 a basın yoksa 0 dısında bir rakama basın"<<endl;
            cin>>secim;
            cout<<""<<endl;
          if(secim==0){
                continue;
            }
            else{
                return 0;
            }
        case 2:
            para_yatir(&bakiye);
            cout<<"isleminize devam edip menüye dönmek istiyorsanız 0 a basın yoksa 0 dısında bir rakama basın"<<endl;
            cin>>secim;
            cout<<""<<endl;
            if(secim==0){
                continue;
            }
            else{
                return 0;
            }
        case 3:
            para_cek(&bakiye);
            cout<<"isleminize devam edip menüye dönmek istiyorsanız 0 a basın yoksa 0 dısında bir rakama basın"<<endl;
            cin>>secim;
            cout<<""<<endl;
            if(secim==0){
                continue;
            }
            else{
                return 0;
            }
        case 4:
            cout<<"İsleminiz bitmistir"<<endl;
            return 0;

    }

    return 0;
}
}