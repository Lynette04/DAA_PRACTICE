#include <stdio.h>
int main(){
    int array[]={1,4,5,2,8,6};
    int n = sizeof(array)/sizeof(array[0]);
    int max = array[0];
    
    for(int i=1; i<n; i++){
        if(array[i]>max){
            max=array[i];
        }
    }
    printf("The maximum element is %d", max);
    return 0;
}