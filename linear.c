#include <stdio.h>
void main(){
    int a[50],m,i,x,flag=0;
    printf("Enter the size of the array:");
    scanf("%d",&m);
    printf("Enter the elements of the array:");
    for(i=0;i<m;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter the number to be searched:");
    scanf("%d",&x);
    for(i=0;i<m;i++){
        if(a[i]==x){
            flag=1;
        }
    }
    if(flag==0){
        printf("Element is not present here");
    }else{
        printf("Element is present here");
    }
}