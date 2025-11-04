//Cat2section_B_Q1

/*
Name: Joseph Mokua
Reg No: PA106/G/28832/25
Description:c program of a 2d array 
*/
 #include <stdio.h>
 
int main(){
    int i, k;
    int scores[2][2]={
    {65,92},
    {84,72} 
    };
 //for loop
    for(i=0;i<2;i++){
        for(k=0;k<2;k++){
            printf("%d", scores[i][k]);
        }
        printf("\n");
    }
    return 0;
}
