#include <stdio.h>
#include <stdlib.h>

void accept(int ar[],int *m){
    int i;
    printf("Enter the size of the array:");
    scanf("%d",m);
    printf("Enter the elements of the array:");
    for(i=0;i<*m;i++){
        scanf("%d",&ar[i]);
    }
}
void bubble(int m, int ar[]){
    int i,j,temp;
    for(i=0;i<m;i++){
        for(j=0;j<m-i-1;j++){
            if(ar[j]>ar[j+1]){
                temp=ar[j];
                ar[j]=ar[j+1];
                ar[j+1]=temp;
            }
        }
    }
    printf("Sorted array:");
    for(i = 0; i < m; i++)
    {
        printf("%d ", ar[i]);
    }
}
void search(int m,int ar[]){
    int key,low=0,up=m,mid;
    printf("\nEnter the number to be searched:");
    scanf("%d",&key);
    while(low<=up){
        mid=(up+low)/2;
        if(ar[mid]==key){
            printf("Present at %d",mid+1);
            exit(0);
        }else if(key<ar[mid]){
            up=mid-1;
            continue;
        }else{
            low=mid+1;
            continue;
        }
    }
    printf("Not present");
}
void main(){
    int m,ar[50];
    accept(ar,&m);
    bubble(m,ar);
    search(m,ar);
}