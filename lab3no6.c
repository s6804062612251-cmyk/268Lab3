#include <stdio.h>
int main()
{
    int score;
    scanf("%d",&score);
    if (score>100){printf("error score");}
    else if (score>=68){
        if (score >= 85){
            printf("A");
        } else if (score >= 75) {
            printf("B");
        } else if (score >= 68) {
            printf("C %d point to B",75-score);
        }
    } else {
        if (score >= 55) {
            printf("D");
        }
        else if (score>=0) { 
            printf("F");
        } else {printf("error score");}
    }
    

    return 0;
}