#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    int n=6;
    ptr=(int*)malloc(n*sizeof(int));
    if(ptr==NULL){
        printf("the memory allocation fail\n");
        return 1;
    }
    printf("Memory allocated successfully using malloc\n");
    //intialize the allocated memory
    for(int i=0;i<n;i++){
        ptr[i]=i+1;
    }
    //print the values stored in the allocated memory
    for(int i=0;i<n;i++){
        printf("ptr[%d]=%d\n",i,ptr[i]);
    }
    //reallocate ptr pointer to ten integers
    n=10;
    ptr=(int*)realloc(ptr,n*sizeof(int));
    //check if memory reallocation successed
    if(ptr==NULL){
        printf("the reallocation fail\n");
        return 1;
    }
    printf("the memory reallocation succedded\n");
    //intialize the newly allocated memory(from index 5 >9)
    for(int i=5;i<n;i++){
        ptr[i]=1;
        ptr[i]=i+ptr[i];
    }
    //print the values stored in ptr elements
    for(int i=5;i<n;i++){
        printf("ptr[%d]=%d\n",i,ptr[i]);
    }
    //fre the allocated memory
    free(ptr);
    ptr = NULL;
    return 0;
    }