#include <stdio.h>

#define LEN 4
void selection_sort(int a[], int n);

int main(void) {
  int a[LEN] = { 4, 3, 2, 5}; 

  selection_sort( a, 4);

  for(int i = 0; i < LEN; i++) { 
    printf(" %d,", a[i]);
  }
  return 0;
}



void selection_sort(int a[], int n) {
  if (n <= 1) return;    
  int max = a[0];
  int temp;
  
  for(int i = 1; i < n; i++) { 
    if (a[i] > max) {
      temp = a[i];
      a[i] = max; 
      max = temp;
    }
    a[i-1] = a[i];
  }
  a[n-1] = max;

  selection_sort(a, n - 1);  
}