#include<stdio.h>
#include<string.h>

struct SinhVien{ 
    char masv[30];
    char hoten[50];
    int tuoi;
    float dtb;
}SinhVien;

void nhap1SV(struct SinhVien *sv){
	printf("Ma sinh vien: ");
	fgets(sv->masv, sizeof(sv->masv),stdin);
	sv->masv[strcspn(sv->masv,"\n")]='\0';
	printf("Ho ten SV: ");
	fgets(sv->hoten, sizeof(sv->hoten),stdin);
	sv->hoten[strcspn(sv->hoten,"\n")]='\0';
	printf("Tuoi: "); scanf("&d",&sv->tuoi);
	fflush(stdin);
	printf("Diem trung binh: "); scanf("%f",&sv->dtb);
	
	getchar();
}

void nhapDanhSach(struct SinhVien ds[],int n){
	for(int i=0; i<n; i++){
		printf("\nNhap sinh vien thu %d:\n",i+1);
		nhap1SV(&ds[i]);
	}
}

void xuat1SV(struct SinhVien sv){
	printf("\nMa sinh vien %s\n",sv.masv);
	printf("Ho ten SV %s",sv.hoten);
	printf("Tuoi %d\n",sv.tuoi);
	printf("Diem trung binh %f\n",sv.dtb);
}

void xuatDanhSach(struct SinhVien ds[],int n){
	for (int i=0; i<n; i++){
		printf("\nSinh vien thu %d:\n",i+1);
		xuat1SV(ds[i]);
	}
}

void diemTBmax(struct SinhVien ds[],int n){
	int max =0;
	for(int i=1; i<n; i++){
		if (ds[i].dtb > ds[max].dtb)
		    max=i;
	}
	printf("Sinh vien co diem trung binh cao nhat la:");
	xuat1SV(ds[max]);
}

int main(){
	int n;
	printf("Nhap so luong sinh vien: ");
	scanf("%d",&n);
	struct SinhVien ds[100];
	nhapDanhSach(ds,n);
	printf("\n--- Danh sach sinh vien---\n");
	xuatDanhSach(ds,n);
	diemTBmax(ds,n);
	return 0;
}


