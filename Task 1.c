#include<stdio.h>
int main(){
	int digit,pin,i,sum=0;
	printf("enter your 4 number pin :");
	for(i=1;i<=4;i++){
	scanf("%d",&pin);
	sum+=pin;
}

if(sum>10){
	printf("Strong Pin");
}
else{
	printf("Weak Pin");
}

}

