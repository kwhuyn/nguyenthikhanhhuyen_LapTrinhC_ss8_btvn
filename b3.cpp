#include <stdio.h>
int main(){
	int a[5],flag=0;
	printf("Nhap 5 so nguyen:");
	for (int i=0;i<5;i++){
		printf("Nhap a[%d]:",i);
		scanf("%d",&a[i]);
    }
    printf(" Cac phan tu chan la\n:");
    for(int i=0;i<5;i++){
	
		if (a[i]% 2==0){
			printf("%2d",a[i]);
			flag=1;	
		}
	}
	if (flag==0){
		printf("Day khong co so chan");
		for(int i=0;i<5;i++){
			printf("%d\n",a[i]);
		}

	}
}

