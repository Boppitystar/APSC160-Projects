/**
 * sooo technically you could test
 * programs in the writing programs section so I will
 * do it by hand and do it with code 
 * 
 * 
 * By Hand: arr[5]
 * 
 * initialize 
 * arr[4] = 5; 
 * arr[3] = 4; 
 * arr[2] = 3; 
 * arr[1] = 2; 
 * arr[0] = 1; 
 * 
 * if value is even, add to counter1
 * counter1 = 0 (2even numbers) //WRONG FUNCTION NEVER RETURNS IT,even if it icnrement inside funciton 
 * counter2 = 5 - counter1 = 3; 
 * counter2 = 3; 
 */
#include <stdio.h>
#define SIZE 5
void initialize (int[]);
int countIt (int[], int);
void print(int[]);
int main(void) {
int arr[SIZE] = {0};
int counter1=0, counter2=0;
initialize(arr);
counter2 = countIt(arr, counter1);
printf("arr = ");
print(arr);
printf("counter1 = %d\n", counter1);
printf("counter2 = %d\n", counter2);
return 0;
}
void initialize(int arr[]) {
int j;
for (j=SIZE-1; j>=0; j--)
arr[j]=j+1;
}
int countIt(int arr[], int counter1) {
int index;
for (index=0; index<SIZE; index++){
if (arr[index]%2==0)
counter1++;
}
return SIZE - counter1;
}
void print(int arr[]) {
int i;
for (i=0; i<SIZE; i++)
printf("%d ", arr[i]);
printf("\n");
}