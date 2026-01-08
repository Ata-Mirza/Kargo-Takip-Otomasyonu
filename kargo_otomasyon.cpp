#include <iomanip> 
#include <cstring> 
#include <stdlib.h>
#include <conio.h>
#include <stdio.h> 
#include <fstream>                  
#include <iostream>

using namespace std;

struct Kargo
{
	char no[20];
	char gonderen[20];
	char alici[20];
	char konum[20];
	char hassaslik;	
};
void KargoEkle();
void KargoListeleme();
void KargoArama();
void KargoSil();
void KargoDuzenle();
int main(){
	
	char anamenu;
	do{
	system("cls");
	
	cout << "|-------Hosgeldiniz------|" << endl ;
	cout << "|      Islem Seciniz     |" << endl ;
	cout << "|   1-  Kargo Ekle       |" << endl ;
	cout << "|   2-	Kargo Listeleme  |" << endl ;
	cout << "|   3-  Kargo Arama      |"<< endl;
	cout << "|   4-   Kargo Sil       |"<< endl;
	cout << "|   5- Kargo Duzenle     |"<< endl;
	cout << "|------------------------|" << endl ;
    char secim;
	cin>> secim;
	
	switch(secim) 
	{
		case '1' : 
		{
		KargoEkle();
		break;	
		}
		case '2' : 
		{
		 KargoListeleme()	;
		 break;
		}
		case '3' : 
		{
		 KargoArama()	;
		 break;
		}
		case '4' : 
		{
		 KargoSil()	;
		 break;
		}
		case '5' : 
		{
		 KargoDuzenle();
		 break;
		}
	}
	
	cout << "Anamenuye Donmek icin--> a basin , cikmak icin--> c basin" <<endl ; 
	anamenu=getche();
	
    }while(anamenu=='a');
     

return 0;
}

Kargo kargo1;

void KargoEkle()
{
	ofstream yaz("kargo.dat",ios::binary |ios::app);
	char secim;
	int adet=0;
	
	do{
	cout << "Kargo No Giriniz"<< endl;
	cin >>  kargo1.no;
	cout << "Gonderen Ad Giriniz" << endl;
	cin>> kargo1.gonderen;
	cout << "Alici Ad Giriniz" << endl;
	cin>> kargo1.alici;
	cout << " Konum Giriniz" << endl;
	cin>> kargo1.konum;
	cout << "Hassaslik Durumunu Giriniz; Hassas/Kirilabilir -->K Normal-->N " << endl;
	kargo1.hassaslik=getche();
	cout << endl;
	yaz.write((char*)&kargo1, sizeof(kargo1));	
	adet++;	
	cout << "Baska Kayit Eklemek Istermisin (E/H)" << endl;
	secim=getche();
	cout << endl;
	}while(secim=='e' || secim=='E');
	
	cout << adet << " adet kargo eklendi.." << endl;
	
	yaz.close();
	
	
}

void KargoListeleme()
{
	
	ifstream oku("kargo.dat",ios::binary |ios::app);
	
	oku.seekg(0,ios::end);
	int kayits=oku.tellg()/sizeof(kargo1);
	cout << "Toplam Kargo Kayit Sayisi:"<< kayits << endl;
	
	if(kayits>0)
	{
		for(int i=0; i<kayits;i++)
		{
			oku.seekg(i*sizeof(kargo1));
			oku.read((char*)&kargo1, sizeof(kargo1));	
		
			cout << i+1 << ". Kargo Bilgileri"<< endl;
			cout << "Gonderen Ad: "<< kargo1.gonderen <<endl ;
			cout << "Alici Ad: "<< kargo1.alici <<endl ;
			cout << "Kargo Konum: "<< kargo1.konum <<endl ;
			if(kargo1.hassaslik=='n' || kargo1.hassaslik=='N')
			cout << "Kargo Durumu: Normal " <<endl ;
			else if(kargo1.hassaslik=='k' || kargo1.hassaslik=='K')
			cout << "Kargo Durumu: Hassas/Kirilabilir " <<endl ;
			
		}
		
		
	}
	else
	cout << "Kayit Bulunamadi..." << endl;

	oku.close();
	
}
void KargoArama()
{
	
	ifstream oku("kargo.dat",ios::binary |ios::app);
	
	oku.seekg(0,ios::end);
	int kayits=oku.tellg()/sizeof(kargo1);


cout <<"Aranan Kargo Noyu Giriniz"<< endl;
char no[20];
cin>> no;
 		
	if(kayits>0)
	{
		for(int i=0; i<kayits;i++)
		{
			
			oku.seekg(i*sizeof(kargo1));
			oku.read((char*)&kargo1, sizeof(kargo1));
			
			if(strcmp(kargo1.no,no)==0)
			{
			cout <<  "Bulunan Kargonun Bilgileri"<< endl;
			cout << "Gonderen Ad: "<< kargo1.gonderen <<endl ;
			cout << "Alici Ad: "<< kargo1.alici <<endl ;
			cout << "Kargo Konum: "<< kargo1.konum <<endl ;
			if(kargo1.hassaslik=='n' || kargo1.hassaslik=='N')
			cout << "Kargo Durumu: Normal " <<endl ;
			else if(kargo1.hassaslik=='k' || kargo1.hassaslik=='K')
			cout << "Kargo Durumu: Hassas/Kirilabilir " <<endl ;
			
		}
		
		
	}
	
}
	else
	cout << "Kayit Bulunamadi..." << endl;

	oku.close();
}

void KargoSil()
{
	 char no[20], secim;
     char secim1=' ';
     bool var=false;
     
    ifstream oku("kargo.dat",ios::binary |ios::app);
	
	oku.seekg(0,ios::end);

	int kayitsayisi=oku.tellg()/sizeof(kargo1);
	
     cout<<"Kaydini Sileceginiz Kargo No Giriniz : ";
     cin>>no ;

     for(int i=0;i<kayitsayisi;i++)
     {
            oku.seekg(i*sizeof(kargo1));
			oku.read((char*)&kargo1, sizeof(kargo1));
			
     if(strcmp(kargo1.no,no)==0)
       {
                 cout<<endl;
                 cout << "Gonderen Ad: "<< kargo1.gonderen <<endl ;
			cout << "Alici Ad: "<< kargo1.alici <<endl ;
			cout << "Kargo Konum: "<< kargo1.konum <<endl ;
			if(kargo1.hassaslik=='n' || kargo1.hassaslik=='N')
			cout << "Kargo Durumu: Normal " <<endl ;
			else if(kargo1.hassaslik=='k' || kargo1.hassaslik=='K')
			cout << "Kargo Durumu: Hassas/Kirilabilir " <<endl ;
                
         	 				  
                cout<<"\n\nSilmek Istediginiz Kayit Bu Mu? [E/H] : ";
                 secim=getche();
            if(secim == 'H' || secim == 'h')
              {      
			    Kargo y_kargo1;
                ofstream y_dosya("Yedek.dat",ios::app|ios::binary);
                
                y_kargo1.gonderen,kargo1.gonderen;
                y_kargo1.alici,kargo1.alici;
                y_kargo1.konum,kargo1.konum;
                kargo1.hassaslik=y_kargo1.hassaslik;
                        
                y_dosya.write((char*)&kargo1, sizeof(kargo1));
                y_dosya.close();
              }
            if(secim=='e'||secim=='E')
              {
   			   	var=true;
  		 	  }
        }
             else
             {
              Kargo y_kargo1;
              ofstream y_dosya("Yedek.dat",ios::app|ios::binary);
              
                y_kargo1.gonderen,kargo1.gonderen;
                y_kargo1.alici,kargo1.alici;
                y_kargo1.konum,kargo1.konum;
                kargo1.hassaslik=y_kargo1.hassaslik;
                        
                y_dosya.write((char*)&kargo1, sizeof(kargo1));
                y_dosya.close();
             }
     }
    oku.close();
    if(var)
    {
               remove("kargo.dat");
               rename("Yedek.dat","kargo.dat");
               cout<<"\n Kayit Silindi"<<endl;
    }
    else
    {
               remove("Yedek.dat");
               cout<<"\n Kayit Bulunamadi"<<endl;                  

    }
	
	
}

void KargoDuzenle()
{
	 char no[80];
     char secim= ' ';
     bool var=false;
     
    ifstream oku("kargo.dat",ios::binary |ios::app);
	
	oku.seekg(0,ios::end);

	int kayitsayisi=oku.tellg()/sizeof(kargo1);
		
     cout<<"Kaydini Duzelteceginiz No Giriniz : ";
     cin>>no;

     for(int i=0;i<kayitsayisi;i++)
     {
            oku.seekg(i*sizeof(kargo1));
			oku.read((char*)&kargo1, sizeof(kargo1));
			
     		if(strcmp(kargo1.no,no)==0)
     		  {
     		  	
                 cout<<endl;
                 cout<<"Kargonun ;";
                 cout<<"\nGonderen Ad : "<<kargo1.gonderen;
                 cout<<"\nAlici Ad : "<<kargo1.alici;
                 cout<<"\nKonumu : "<<kargo1.konum;
                 cout<<"\nHassaslik [H/N]: ";
                 if(kargo1.hassaslik=='n' || kargo1.hassaslik=='N')
				cout << "Kargo Durumu: Normal " <<endl ;
				else if(kargo1.hassaslik=='k' || kargo1.hassaslik=='K')
				cout << "Kargo Durumu: Hassas/Kirilabilir " <<endl ;
                 
                  cout<<"\n\nDuzeltmek Istediginiz Kayit Bu Mu? [E/H] : ";
                  secim=getche();
                  if(secim == 'E' || secim == 'e')
                  {
                     	var=true;
                        ofstream dosya("Yedek.dat",ios::app|ios::binary);
                        cout << "\nGonderen Ad-Soyad Giriniz" << endl;
						cin>> kargo1.gonderen;
						cout << "Alici Ad-Soyad Giriniz" << endl;
						cin>> kargo1.alici;
						cout << "Kargo No Giriniz" << endl;
						cin>> kargo1.no;
						cout << "Kargo Hassaslik durumu Giriniz (H/N)" << endl;
						kargo1.hassaslik=getche();
						cout << endl;
		  
                        dosya.write((char*)&kargo1, sizeof(kargo1));
                        dosya.close();
            	  }
            	 else
                 	{
                         Kargo y_kargo1;
                         ofstream y_dosya;
                         y_dosya.open("Yedek.dat",ios::app|ios::binary);
                         
                    	 y_kargo1.gonderen,kargo1.gonderen;
            			 y_kargo1.alici,kargo1.alici;
            			 y_kargo1.no,kargo1.no;
             			  y_kargo1.hassaslik=kargo1.hassaslik;
                         
             			 y_dosya.write((char*)&y_kargo1, sizeof(y_kargo1));
                         y_dosya.close();
                   }
     }
 }
    oku.close();
    if(var)
    {
               remove("kargo.dat");
               rename("Yedek.dat","kargo.dat");
               cout<<"\nKayit Duzeltildi."<<endl;
    }
    else 
    {
               remove("Yedek.dat");
               cout<<"\nKayit Bulunamadi"<<endl;                  
    }

}


