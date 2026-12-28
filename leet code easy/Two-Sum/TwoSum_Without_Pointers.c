#include <stdio.h>
int main(){
int i,j;
int arr[]={6,7,4,2,3,5,6,7,2};
int target=9;
for(i=0;i<9;i++){
    for(j=i+1;j<9;j++){
        if(arr[i] +arr[j]==target){
printf("required index is %d and %d:\n",i,j);
            return 0;
        }

    }
} 


return 0;
}