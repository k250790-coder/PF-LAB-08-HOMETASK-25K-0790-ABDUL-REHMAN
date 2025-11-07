#include <stdio.h>
int main(){
    int seat[3][3]={{1,0,1},{0,0,1},{1,1,0}};
    int i,j,count=0;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(seat[i][j]==0){
                count++;
                printf("Seat free at Row %d Seat %d\n",i+1,j+1);
            }
        }
    }
    printf("Total free seats = %d",count);
    return 0;
}
