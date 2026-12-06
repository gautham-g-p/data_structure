// set operations using bit string
#include <stdio.h>
#include <stdlib.h>
int U[20], A[20], B[20];
int bitA[20], bitB[20], res[20];
int nU, nA, nB, choice;
void read_sets();
void generate_bitstrings();
void set_union();
void set_intersection();
void set_difference();
void display_set(int bit[]);
int main(){
    read_sets();
    generate_bitstrings();
    while(1){
        printf("\n---Set Operations using Bit String---\n");
        printf("1.Display Bit Strings\n2.Union\n3.Intersection\n4.Difference (A - B)\n5.Exit\n");
        printf("Enter the choice: ");
        scanf("%d", &choice);
        switch(choice){
        case 1:
            printf("Bit String A: ");
            for(int i = 0; i < nU; i++) printf("%d ", bitA[i]);
            printf("\nBit String B: ");
            for(int i = 0; i < nU; i++) printf("%d ", bitB[i]);
            printf("\n");
            break;
        case 2:
            set_union();
            break;
        case 3:
            set_intersection();
            break;
        case 4:
            set_difference();
            break;
        case 5:
            exit(0);
        default:
            printf("Invalid choice!!!\n");
        }
    }
}
void read_sets(){
    printf("Enter size of Universal Set: ");
    scanf("%d", &nU);
    printf("Enter elements of Universal Set: ");
    for(int i = 0; i < nU; i++){
        scanf("%d", &U[i]);
    }
    printf("Enter size of Set A: ");
    scanf("%d", &nA);
    printf("Enter elements of Set A: ");
    for(int i = 0; i < nA; i++){
        scanf("%d", &A[i]);
    }
    printf("Enter size of Set B: ");
    scanf("%d", &nB);
    printf("Enter elements of Set B: ");
    for(int i = 0; i < nB; i++){
        scanf("%d", &B[i]);
    }
}
void generate_bitstrings(){
    for(int i = 0; i < nU; i++){
        bitA[i] = 0;
        for(int j = 0; j < nA; j++){
            if(U[i] == A[j]){
                bitA[i] = 1;
                break;
            }
        }
        bitB[i] = 0;
        for(int j = 0; j < nB; j++){
            if(U[i] == B[j]){
                bitB[i] = 1;
                break;
            }
        }
    }
}
void set_union(){
    for(int i = 0; i < nU; i++){
        res[i] = bitA[i] | bitB[i];
    }
    printf("Union Bit String: ");
    for(int i = 0; i < nU; i++) printf("%d ", res[i]);
    printf("\nUnion Elements: ");
    display_set(res);
}
void set_intersection(){
    for(int i = 0; i < nU; i++){
        res[i] = bitA[i] & bitB[i];
    }
    printf("Intersection Bit String: ");
    for(int i = 0; i < nU; i++) printf("%d ", res[i]);
    printf("\nIntersection Elements: ");
    display_set(res);
}
void set_difference(){
    for(int i = 0; i < nU; i++){
        res[i] = bitA[i] & (!bitB[i]);
    }
    printf("Difference (A - B) Bit String: ");
    for(int i = 0; i < nU; i++) printf("%d ", res[i]);
    printf("\nDifference Elements: ");
    display_set(res);
}
void display_set(int bit[]){
    for(int i = 0; i < nU; i++){
        if(bit[i] == 1){
            printf("%d\t", U[i]);
        }
    }
    printf("\n");
}
