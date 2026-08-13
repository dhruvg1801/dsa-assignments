#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void que1(int arr[], int n);
void que2();
void que3();
void que4();
void que5();

void queselector(int i){

    switch (i) {
    case 1:
    
    que1(NULL,0);
         break; 
    case 2:
    que2();
         break;
    case 3:
    que3();
         break;
    case 4:
    que4();
         break;
    case 5:
    que5();
         break;
    default:
        // Code executes if no cases match
}

}

void que1(int arr[] , int n){
    int i;
    scanf("%d",&i);



    switch (i) {
    case 1:{

        int m;
        printf("Enter the length of the array to create");
        scanf("%d",&m);
        int arr1[m];

        for(int j=0; j<m;j++){
            scanf("%d",&arr1[j]);
        }

        que1(arr1,m);
          break;
    }

    case 2:{
        for(int j=0; j<n;j++){
            printf("%d",arr[j]);
        }


        que1(arr,n);
         break;
    }
    case 3:{
        int a,b;
        printf("The element u want to insert");
        scanf("%d",&a);
        printf("Where?");
        scanf("%d",&b);

        int arr1[n+1];
        int c=0,d=0;

        for(int j=0; j<n+1;j++){
            arr1[c] = arr[d];
            if (c == b){
                arr1[c] = a;
                d--;
            } 
            c++;
            d++;

            
        }

        que1(arr1,n+1);
        break;
    }
    case 4:{
        int arr1[n-1];
        int a;
        printf("The element u want to Remove (Index):");
        scanf("%d",&a);
        bool t1 = true;
        int c=0,d=0;

        for(int j=0; j<n;j++){
            arr1[c] = arr[d];
            if (t1) {if (c == a){
                c--;
                t1 = false;
            } }
            c++;
            d++;
        }
    que1(arr1,n-1);
    break;
    }
    case 5:{
    int a;
    printf("Element u wanna searth for");
    scanf("%d",&a);
    bool t1 = false;
        for(int j=0; j<n;j++){
            if (a == arr[j]){
                printf("element found at index %d",j);
                t1 = true;
                break;
            }

        }
        if (t1 == false){
            printf("Element not found");
        }
        que1(arr,n);
        break;
    }
    case 6:{
        break;}

    default:{
        printf("Enter a valid option");
        que1(arr,n);}

    
}
}


void que2() {
    int a;
    printf("No. of elements");
    scanf("%d",&a);
    int arr[a];

    for(int j=0; j<a;j++){
    scanf("%d",&arr[j]);
    }

    int arr1[a];
    int t=0;

    for(int j=0; j<a;j++){
        bool found = false;
        for (int x = 0; x<t ; x++){
            if (arr1[x] == arr[j]){
                found = true;
                break;
             }
        }
        if (found){
            continue;
        } else {
            arr1[t] = arr[j];
            t++;
        }
    }
printf("Array after removing duplicates: ");

for (int j = 0; j < t; j++) {
    printf("%d ", arr1[j]);
}

printf("\n");
}

void que3() {

    int a;
    printf("No. of elements");
    scanf("%d",&a);
    int arr[a];

    int rot = 0;
    scanf("%d",&rot);

    for(int j=0; j<a;j++){
    scanf("%d",&arr[j]);
    }
    int rot_typ;
    printf("tell rotation_type: 1 for right 2 for left default is right");
    scanf("%d",&rot_typ);


    switch(rot_typ){
    case 1:
    for (int j = 0; j<rot;j++){
    int tmp = arr[a-1]; 
    for (int s = a-1; s>0; s--){
        arr[s] = arr[s-1]  ;
    }
    arr[0] = tmp;
    
}

break;
    case 2:
    for (int j = 0; j<rot;j++){
    int tmp = arr[0]; 
    for (int s = 0; s<a-1; s++){
        arr[s] = arr[s+1]  ;
    }
    arr[a-1] = tmp;

} 
break;
    default:

    for (int j = 0; j<rot;j++){
    int tmp = arr[a-1]; 
    for (int s = a-1; s>0; s--){
        arr[s] = arr[s-1]  ;
    }
    arr[0] = tmp;

    }
}}

void que4() {

    int choice;

    printf("1. Reverse array\n");
    printf("2. Matrix multiplication\n");
    printf("3. Transpose matrix\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1: {
            int n;

            printf("Enter number of elements: ");
            scanf("%d", &n);

            int arr[n];

            for (int i = 0; i < n; i++) {
                scanf("%d", &arr[i]);
            }

            for (int i = 0; i < n / 2; i++) {
                int temp = arr[i];
                arr[i] = arr[n - 1 - i];
                arr[n - 1 - i] = temp;
            }

            printf("Reversed array: ");

            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }

            break;
        }

        case 2: {
            int r1, c1, r2, c2;

            printf("Enter rows and columns of first matrix: ");
            scanf("%d %d", &r1, &c1);

            printf("Enter rows and columns of second matrix: ");
            scanf("%d %d", &r2, &c2);

            if (c1 != r2) {
                printf("Matrix multiplication not possible");
                break;
            }

            int a[r1][c1];
            int b[r2][c2];
            int result[r1][c2];

            printf("Enter first matrix:\n");

            for (int i = 0; i < r1; i++) {
                for (int j = 0; j < c1; j++) {
                    scanf("%d", &a[i][j]);
                }
            }

            printf("Enter second matrix:\n");

            for (int i = 0; i < r2; i++) {
                for (int j = 0; j < c2; j++) {
                    scanf("%d", &b[i][j]);
                }
            }

            for (int i = 0; i < r1; i++) {
                for (int j = 0; j < c2; j++) {

                    result[i][j] = 0;

                    for (int k = 0; k < c1; k++) {
                        result[i][j] += a[i][k] * b[k][j];
                    }
                }
            }

            printf("Result:\n");

            for (int i = 0; i < r1; i++) {
                for (int j = 0; j < c2; j++) {
                    printf("%d ", result[i][j]);
                }
                printf("\n");
            }

            break;
        }

        case 3: {
            int r, c;

            printf("Enter rows and columns: ");
            scanf("%d %d", &r, &c);

            int arr[r][c];

            printf("Enter matrix:\n");

            for (int i = 0; i < r; i++) {
                for (int j = 0; j < c; j++) {
                    scanf("%d", &arr[i][j]);
                }
            }

            printf("Transpose:\n");

            for (int j = 0; j < c; j++) {
                for (int i = 0; i < r; i++) {
                    printf("%d ", arr[i][j]);
                }
                printf("\n");
            }

            break;
        }

        default:
            printf("Invalid choice");
    }
}
void que5() {

    int r, c;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    int arr[r][c];

    printf("Enter elements:\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    // Sum of every row
    for (int i = 0; i < r; i++) {

        int sum = 0;

        for (int j = 0; j < c; j++) {
            sum += arr[i][j];
        }

        printf("Sum of row %d = %d\n", i + 1, sum);
    }

    // Sum of every column
    for (int j = 0; j < c; j++) {

        int sum = 0;

        for (int i = 0; i < r; i++) {
            sum += arr[i][j];
        }

        printf("Sum of column %d = %d\n", j + 1, sum);
    }
}

int main() {

    int choice;

    printf("Enter question number: ");
    scanf("%d", &choice);

    queselector(choice);

    return 0;
}