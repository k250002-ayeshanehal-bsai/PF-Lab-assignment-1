#include <stdio.h>

void shuffle(int nums[],int n, int resultarray[]){
	
	int counter=0;
	for (int i=0;i<n;i++){
		resultarray[counter++]=nums[i];
		resultarray[counter++]=nums[i+n];
	}
}

int main(){
	
	int twicen;
	printf("Enter the number of elements you want in your nums array for shuffling:\n");
	scanf("%d",&twicen);
	
	int n=0;
	n=twicen/2;
	int nums[twicen];
	int resultarray[twicen];
	
	for (int i=0;i<twicen;i++){
		printf("Enter the element at position %d: ",i+1);
		scanf("%d",&nums[i]);
	}
	
	shuffle(nums,n,resultarray);
	printf("After shuffling the nums array, result is:\n");
	
	for (int i=0;i<twicen;i++){
		printf("%d ",resultarray[i]);
		
	}
	
	
	
}
