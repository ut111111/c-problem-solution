#include <stdio.h>

int main(){
    int num[5]={5,6,7,8};
    int sum =0;
    float average;


    for (int i=0;i<5;i++){
        sum += num[i];

    }

    average = (float) sum/5;
    printf("sum: %d\n",sum);
    printf("Average: %.2f\n",average);
    printf("the array no. %d",num[4]);
    return 0;
}
