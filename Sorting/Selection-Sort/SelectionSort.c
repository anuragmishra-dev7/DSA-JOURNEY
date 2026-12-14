#include <stdio.h>

void selection(int arr[],int i, int loc){
int temp;
temp=arr[i];
arr[i]=arr[loc];
arr[loc]=temp;
}

        //flag=0;
int min;
int loc;

int main (){
    int i,n,j,flag=0;
    
    printf("Enter the number of element:\n");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements:\n");
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);

}
    
for(i=0;i<n-1;i++){
min=arr[i];
 loc=i;
        for(j=i+1;j<n;j++){

                    

            if(min>arr[j]){
                min=arr[j];
                loc=j;
                
                }
        }
        selection(arr,i,loc);
            
     
}

    printf("Sorted array:\n");
    printf("[");
for(i=0;i<n;i++){
    printf("%d\t",arr[i]);

}    
printf("]");
return 0;
}
