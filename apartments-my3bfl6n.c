#include <stdio.h>
#include <stdlib.h>
int cmp(const void *a , const void *b){
    return (*(int *)a - *(int *)b);
}
int main(){
    int n , m , k;
    scanf("%d %d %d",&n , &m , &k);
    int a[n],b[m];
    for(int i = 0 ; i < n ; i++){
        scanf("%d",&a[i]);
    }
    for(int i = 0 ; i < m ; i++){
        scanf("%d",&b[i]);
    }
    qsort(a, n, sizeof(int), cmp);
    qsort(b, m, sizeof(int), cmp);
    int i = 0 , j = 0 , ans = 0;
    while(i < n && j < m){
        if(b[j] < a[i]-k){
            j++;
        }
        else if(b[j] > a[i]+k){
            i++;
        }
        else{
            ans++;
            i++;
            j++;
        }
    }
    printf("%d",ans);
    return 0;
}