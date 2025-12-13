#include<stdio.h>
#include<stdlib.h>

typedef struct{
	int *data;
	int size;
	int capacity;
}Vector;

void vector_init(Vector *v){
	v->size = 0;
	v->capacity = 4;
	v->data = (int *)malloc(v->capacity * sizeof(int));
}

void vector_push_back(Vector *v, int value){
	if (v->size == v->capacity){
		v->capacity *= 2;
		v->data = (int *)realloc(v->data,v->capacity * sizeof(int));
	}
	v->data[v->size++] = value;
}

int vector_get(Vector *v, int index){
	if (index < 0 || index >= v->size){
		printf("Loi: chi so khong hop le!\n");
		exit(1);
	}
	return v->data[index];
}

void vector_free(Vector *v){
	free(v->data);
	v->size = 0;
	v->capacity = 0;
}

int main(){
	Vector v;
	vector_init(&v);
	int diem;
	printf("Nhap diem (0-100),nhap -1 de ket thuc:\n");
	
	while(1){
		printf("Nhap diem: ");
		scanf("%d",&diem);
		if (diem == -1)
		   break;
		if(diem<0|| diem>100){
			printf("Diem khong hop le! Moi nhap lai.\n");
			continue;
		}
		vector_push_back(&v,diem);
	}
	
	if (v.size == 0) {
        printf("\nKhong co diem nao duoc nhap.\n");
        vector_free(&v);
        return 0;
    }
    
    int tong = 0;
    int max=vector_get(&v,0);
    int min= vector_get(&v,0);
    
    for (int i=0; i< v.size; i++){
    	int val = vector_get(&v,i);
    	tong += val;
    	if (val > max)max=val;
    	if (val<min)min=val;
	}
	
	double trungbinh = (double)tong/v.size;
	
	printf("Tong so sinh vien: %d\n",v.size);
	printf("Diem trung binh: %.2f\n",trungbinh);
	printf("Diem cao nhat: %d\n",max);
	printf("Diem thap nhat: %d\n",min);
	
	vector_free(&v);
	return 0;
	
}
