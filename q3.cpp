#include <stdio.h>

void transformarray(int nums[], int length, int transformed[]){
    int temp;
    for (int i = 0; i < length; i++){
        if ((nums[i] % 2) == 0){
            transformed[i] = 0;
        } else {
            transformed[i] = 1;
        }
    }

    for (int i = 0; i < length - 1; i++){
        if (transformed[i] > transformed[i + 1]){
            temp = transformed[i];
            transformed[i] = transformed[i + 1];
            transformed[i + 1] = temp;
        }
    }
}

int main(){
    int length;
    printf("Enter the number of elements you want in your nums array:\n");
    scanf("%d", &length);

    int nums[length];
    int transformed[length];

    for (int i = 0; i < length; i++){
        printf("Enter element at position %d: ", i + 1);
        scanf("%d", &nums[i]);
    }

    printf("Transformed Array:\n");

    transformarray(nums, length, transformed);

    for (int i = 0; i < length; i++){
        printf("%d  ", transformed[i]);
    }

    return 0;
}

