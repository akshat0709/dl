#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
int n;
int board[20];
bool issafe(int row , int col){
    for(int i =0 ; i<row; i++){
        if(board[i]== col || abs(board[i]-col)== abs(i -row)){
            return false;
        }
    } 
    return true ;
}
void printqueen( int n){
    printf("\nSolution Layout:\n");
    for(int i =0; i<n; i++){
        for(int j=0; j<n; j++){
            if(board[i]== j){
                printf("Q\t");
            }
            else{
                printf(".\t");
            }
        }
        printf("\n");
    }
}
bool solvenq(int row , int n){
    for(int col =0; col<n; col++){
        if(issafe(row ,col)){
            board[row] = col; 
            if(row == n-1){ 
                printqueen(n);
                return true;
            }
            if(solvenq(row+1,n)){
                return true;
            }
        }
    } 
    return false;
}

int main(){
    int n;
    printf("enter the no of queens ");
    scanf("%d",&n);
    if(!solvenq(0,n)){
        printf("no sol exist for the %d\n",n);
    }
    return 0;
}