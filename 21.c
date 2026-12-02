#include<stdio.h>
int main(){
    // int m,sum=0;
    // printf("Enter marks of 5 subjects: ");
    
    
    // for( int i=1; i<=5; i++){
    //     scanf("%d", &m);
    //     if(m<35 ){
    //         continue;
    //     } sum= sum+m;
         
    // }
    // printf("Total marks = %d", sum);


    // int max_capacity,total=0,rounds,leaving,joining;
    // scanf("%d %d", &max_capacity, &rounds);
    // for(int i=0; i<rounds;i++){
    //     scanf("%d %d", &leaving, &joining );
    //     total= total+ joining - leaving;

    // }
    // printf("Remaining players :%d", total);



    // int distance,total_distance=0;
    // scanf("%d", &distance);
    // while(distance/2>0){
    //     distance -=  distance/2;
    //     total_distance= total_distance + distance/2;
    // }
    // printf("total distance: %d", total_distance);

    int n,count=0,even=0,odd=0;
    scanf("%d", &n);
    while(n>0){
        n=n/10;
        count=count+1;
        if(n%2 ==0){
            even=even+1;
        } else{
            odd=odd+1;
        }
    }
    printf("%d %d %d",count,even,odd);

    return 0;
}
