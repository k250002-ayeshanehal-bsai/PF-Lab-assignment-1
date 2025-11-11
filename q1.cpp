#include <stdio.h>

void runningsum(int nums[],int length,int resultarray[]){
	
	int total=0;
	for (int i=0;i<length;i++){
		total=total + nums[i];
		resultarray[i]=total;
	}
}

int main(){
	int length;
	printf("Enter the number of elements you want in your nums array:\n");
	scanf("%d",&length);
	
	int nums[length];
	int resultarray[length];
	
	for (int i=0;i<length;i++){
		printf("Enter Element at Position %d: \n",i+1);
		scanf("%d",&nums[i]);
	}
	
	runningsum(nums,length,resultarray);
	
	printf("The running Sum  ");
	
	for (int i=0;i<length;i++){
		printf("%d ",resultarray[i]);
	}
}
