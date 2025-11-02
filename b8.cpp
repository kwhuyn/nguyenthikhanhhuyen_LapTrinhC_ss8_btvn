#include <stdio.h>
int main(){
	int rows,cols;
	int a[100][100];
	
	printf("Nhap so hang:");
	scanf("%d",&rows);
	printf("Nhap so cot:");
	scanf("%d",&cols);
	for (int i=0;i<rows;i++){
		for(int j=0;j<cols;j++){
			printf("a[%d][%d]=",i,j);
			scanf("%d",&a[i][j]);
		}
	}
	printf("Mang vua nhap:\n");
	for(int i=0;i<rows;i++){
		for(int j=0;j<cols;j++){
			printf("%d\t",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}


