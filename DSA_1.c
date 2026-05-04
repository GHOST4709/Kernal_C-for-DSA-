#include <stdio.h>

// int main(){
//     // LINEAR SEARCH;
//     int i = 0;
//     int item = 0;
//     int arr[41] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30,31,32,33,34,35,36,37,38,39,40};    
//     printf("Enter which item u want to find: ");
//     scanf("%d",&item);
    
//     while (i < 41)
//     {
//         if (arr[i] == item){
//             printf("Item found at location=> %d",i);
//             return 0;
//         }
//         i++;
//     }
//     printf("Item not found!!!");
    
//     return 0;
// }


//------------------BUBBLE SORT------------------//
// int BubbleSort(){
// int i,n,temp = 0;
    
//     printf("Enter Array Size: ");
//     scanf("%d",&n );
//     int arr[n];

//     printf("Enter the values in array: ");
//     for(i=0; i<n ;i++){
//         scanf("%d",&arr[i]);
//     }

//     for(i = n;i>0;i--){
//         for(int j = 0; j<i-1; j++){
//             if(arr[j]>arr[j+1]){
//                 temp =arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1] = temp;
//             }
//         }
//     }

//     printf("Sorted RESULT: \n");
//     for(i=0; i<n ;i++){
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }
//------------------BUBBLE SORT------------------//

//------------------Selection SORT------------------//

// int main(){
//     int i, n, m, j, loc, temp;
//     printf("Enter Array Size: ");
//     scanf("%d",&n);
//     int a[n];
//     printf("Enter the values in array: ");
//     for(i=0;i<n;++i){
//         scanf("%d", &a[i]);
//     }
//     for(i=0;i<n-1;i++){
//         m = a[i];
//         loc = i+1;
//         for ( j = i+1; j<n; j++)
//         {
//             if(m>a[j]){
//                 m=a[j];
//                 loc=j;
//             }
//         }
//         if (a[loc]<a[i])
//         {
//             temp=a[loc];
//             a[loc]=a[i];
//             a[i]=temp;
//         }
        
//     }
//     printf("Sorted RESULT: \n");
//     for(i=0; i<n ;i++){
//         printf("%d ", a[i]);
//     }
//     return 0;
// }
//------------------Selection SORT------------------//

//------------------Insertion SORT------------------//
int main(){
    int i,n,j,temp;
    printf("Enter Array Size: ");
    scanf("%d",&n); 
    int a[n];
    printf("Enter the values in array: ");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=1;i<n;i++){
        for(j=i;j>=1;j--){
            if(a[j-1]>a[j]){
                temp = a[j-1];
                a[j-1] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("Sorted RESULT: \n");
    for(i=0; i<n ;i++){
        printf("%d ", a[i]);
    }
    return 0;
}
//------------------Insertion SORT------------------//