#include <stdio.h>
#include <stdlib.h>

// Muhammet Kerim Gumus
// 2420161018
// "https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=gK2halJBwl"

void dizi_yazdir(float dizi[], int bas_ind, int son_ind){
	for(int i = bas_ind;i <= son_ind;i++){
		printf(" %.2f",dizi[i]);
	}
	printf("\n");
}
void takas(float *ap, float *bp){
	float gecici_eleman = *bp;
	*bp = *ap;
	*ap = gecici_eleman; 
}
void baloncuk_sirala(float dizi[],int BOYUT){
	int takas_oldu = 0;
	for(int i = 1;i <= BOYUT-1;i++){
		for(int j = 0;j<BOYUT-1;j++){
			if(dizi[j]<dizi[j+1]){
				takas(dizi+j,dizi+j+1);
				takas_oldu = 1;
			}
		}
		if(takas_oldu == 0){
			break;
		}
		printf("iter.%2d: ",i);
		dizi_yazdir(dizi,0,BOYUT-1);
		takas_oldu= 0;
	}
}
int ikili_arama(float dizi[], int BOYUT, float search, int ilk_ind, int son_ind){
    int orta_ind = (ilk_ind + son_ind) / 2;

    if(search == dizi[orta_ind]){
        return orta_ind;
    }
    else if(search < dizi[orta_ind] && (son_ind - ilk_ind) > 0){
        return ikili_arama(dizi, BOYUT, search, orta_ind + 1, son_ind);
    }
    else if(search > dizi[orta_ind] && (son_ind - ilk_ind) > 0){
        return ikili_arama(dizi, BOYUT, search, ilk_ind, orta_ind - 1);
    }
    else{
        return -1;
    }
}
int main() {
	float A[7] = {2.12,5.65,77.8,12.4,43.21,3.21,58};
	int N = sizeof(A)/ sizeof(A[0]);
	int sonuc;
	float aranan;
	printf("---ONDALIKLI SAYI SIRALAMA---\n");
	printf("ilk hali: ");
	dizi_yazdir(A,0,N-1);
	baloncuk_sirala(A,N);
	printf("son hali: ");
	dizi_yazdir(A,0,N-1);
	printf("\nAranacak sayiyi giriniz: ");
	scanf("%f",&aranan);
	sonuc = ikili_arama(A,N,aranan,0,N-1);
	if(sonuc == -1){
		printf("Aradiginiz deger %.2f dizide bulunamadi!\n",aranan);
	}
	else{
		printf("Aradiginiz deger %.2f dizinin %d indisinde bulundu! \n",aranan,sonuc);
	}
	return 0;
}