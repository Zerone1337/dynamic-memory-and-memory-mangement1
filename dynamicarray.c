#include<stdio.h>
#include<stdlib.h>
int main(){
    int *dynamicArray=NULL;//initialize to NULL
    int size=0;
    int capacity=2;
    int value;
    dynamicArray=(int *)malloc(capacity*sizeof(int));
    if(dynamicArray==NULL) {
        printf("so the reallocatio fail\n");
        return 1;
    }
    printf("enter the values that you want to insert in the Array\n");
    while(1){
        printf("enter a value \n");
        scanf("%d",&value);
        if(value==-1) break;
    }
    if(size=capacity){
    capacity*=2;
    dynamicArray=(int*)realloc(dynamicArray,capacity*sizeof(int));
    if (dynamicArray==NULL){
        printf("the reallocation failed\n");
        return 1;}
        //the reallocation succeded
        printf("resized to capacity %d",capacity);
        dynamicArray[size]=value;
        size++;
    }
    //the content of dynamicArray
    for(int i=0;i<=size;i++){
    printf("dynamicArray[%d] is%d",i,dynamicArray[i]);
    
}
free(dynamicArray);
dynamicArray=NULL;
return 0;
}