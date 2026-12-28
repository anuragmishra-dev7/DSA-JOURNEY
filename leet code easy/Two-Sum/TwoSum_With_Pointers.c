
#include <stdlib.h>

int* twosum(int* nums,int numsize,int target, int* returnSize){
*returnSize=0;
for(int i=0;i<numsize;i++){
    for(int j=i+1;j<numsize;j++){
if(nums[i]+nums[j]==target){
    int* result=malloc(2*sizeof(int));
    if(result==NULL){
        return NULL;
    }

    result[0]==i;
    result[1]==j;
    *returnSize=2;
    return result;
    }
}
}
return NULL;}
