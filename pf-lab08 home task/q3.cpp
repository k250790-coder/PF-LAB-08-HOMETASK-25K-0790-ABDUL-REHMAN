#include <stdio.h>
int main(){
    int img[4][4]={{1,0,1,0},{0,1,0,1},{1,1,0,0},{0,0,1,1}};
    int inv[4][4];
    int i,j,count=0;
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            if(img[i][j]==1){
                inv[i][j]=0;
                count++;
            }else{
                inv[i][j]=1;
            }
        }
    }
    printf("Original\tInverted\n");
    for(i=0;i<4;i++){
        for(j=0;j<4;j++){
            printf("%d ",img[i][j]);
        }
        printf("\t");
        for(j=0;j<4;j++){
            printf("%d ",inv[i][j]);
        }
        printf("\n");
    }
    printf("White pixels = %d",count);
    return 0;
}
