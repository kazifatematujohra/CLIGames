#include <stdio.h>

int initialize(int value);
int print(int length);
int placement(int place, int length);
int winOrNot(int len);

int array[3][3];
int count = 0;
int len = 0;

int main(){
    printf("Tic Tac Toe!\n\nTwo players are needed to play this game.\n");
    int length = initialize(0);
    print(length);

    printf("GAME STARTED!\n");
    int place;
    while(1){
        printf("\nSelect a place:\n");
        printf("\n 1   2   3\n\n 4   5   6\n\n 7   8   9\n\n");
        scanf("%d", &place);

        placement(place, length);

        int isWin = winOrNot(len);
        if(isWin == 1){
            printf("\nPLAYER 1 WINS!\n");
            break;
        }
        else if(isWin == 2){
            printf("\nPLAYER 2 WINS!\n");
            break;
        }
        else if(isWin == 3){
            printf("Draw!");
            break;
        }

    }

    return 0 ;
}

int initialize(int value){
    int i, j, length;
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            array[i][j] = value;
        }
        length++;
    }
    return length;
}

int print(int length){
    int i, j;
    for(i = 0; i < length; i++){
        printf("\n");
        for(j = 0; j < length; j++){
            if(j < 2){
                printf(" %d |", array[i][j]);
            }
            else {
                printf(" %d ", array[i][j]);
            }
        }
        if(i < 2){
            printf("\n---+---+---");
        }
    }printf("\n\n");

    return 0;
}

int placement(int place, int length){
    if(place == 1){
        if(array[0][0] == 0){
            if(count > 0){
                array[0][0] = 2;
                count = 0;
                len++;
            }
            else {
                array[0][0] = 1;
                count++;
                len++;
            }
        }
        else {
            printf("Place filled up already!!!");
        }
        print(length);
    }
    else if(place == 2){
        if(array[0][1] == 0){
            if(count > 0){
                array[0][1] = 2;
                count = 0;
                len++;
            }
            else {
                array[0][1] = 1;
                count++;
                len++;
            }
        }
        else {
            printf("Place filled up already!!!");
        }
        print(length);
    }
    else if(place == 3){
        if(array[0][2] == 0){
            if(count > 0){
                array[0][2] = 2;
                count = 0;
                len++;
            }
            else {
                array[0][2] =  1;
                count++;
                len++;
            }
        }
        else {
            printf("Place filled up already!!!");
        }
        print(length);
    }
    else if(place == 4){
        if(array[1][0] == 0){
            if(count > 0){
                array[1][0] = 2;
                count = 0;
                len++;
            }
            else {
                array[1][0] =  1;
                count++;
                len++;
            }
        }
        else {
            printf("Place filled up already!!!");
        }
        print(length);
    }
    else if(place == 5){
        if(array[1][1] == 0){
            if(count > 0){
                array[1][1] = 2;
                count = 0;
                len++;
            }
            else {
                array[1][1] =  1;
                count++;
                len++;
            }
        }
        else {
            printf("Place filled up already!!!");
        }
        print(length);
    }
    else if(place == 6){
        if(array[1][2] == 0){
            if(count > 0){
                array[1][2] =  2;
                count = 0;
                len++;
            }
            else {
                array[1][2] =  1;
                count++;
                len++;
            }
        }
        else {
            printf("Place filled up already!!!");
        }
        print(length);
    }
    else if(place == 7){
        if(array[2][0] == 0){
            if(count > 0){
                array[2][0] =  2;
                count = 0;
                len++;
            }
            else {
                array[2][0] =  1;
                count++;
                len++;
            }
        }
        else {
            printf("Place filled up already!!!");
        }
        print(length);
    }
    else if(place == 8){
        if(array[2][1] == 0){
            if(count > 0){
                array[2][1] =  2;
                count = 0;
                len++;
            }
            else {
                array[2][1] =  1;
                count++;
                len++;
            }
        }
        else {
            printf("Place filled up already!!!");
        }
        print(length);
    }
    else if(place == 9){
        if(array[2][2] == 0){
            if(count > 0){
                array[2][2] =  2;
                count = 0;
                len++;
            }
            else {
                array[2][2] =  1;
                count++;
                len++;
            }
        }
        else {
            printf("Place filled up already!!!");
        }
        print(length);
    }
    else {
        printf("Invalid input!\n");
    }
    return len;
}

int winOrNot(int len){
    int isWin = 0;
    if(((array[0][0] == 1) && (array[0][1] == 1) && (array[0][2] == 1)) ||
        ((array[1][0] == 1) && (array[1][1] == 1) && (array[1][2] == 1)) ||
        ((array[2][0] == 1) && (array[2][1] == 1) && (array[2][2] == 1)) ||
        ((array[0][0] == 1) && (array[1][0] == 1) && (array[2][0] == 1)) ||
        ((array[0][1] == 1) && (array[1][1] == 1) && (array[2][1] == 1)) ||
        ((array[0][2] == 1) && (array[1][2] == 1) && (array[2][2] == 1)) ||
        ((array[0][0] == 1) && (array[1][1] == 1) && (array[2][2] == 1)) ||
        ((array[0][2] == 1) && (array[1][1] == 1) && (array[2][0] == 1))){
        isWin = 1;
    }
    else if(((array[0][0] == 2) && (array[0][1] == 2) && (array[0][2] == 2)) ||
        ((array[1][0] == 2) && (array[1][1] == 2) && (array[1][2] == 2)) ||
        ((array[2][0] == 2) && (array[2][1] == 2) && (array[2][2] == 2)) ||
        ((array[0][0] == 2) && (array[1][0] == 2) && (array[2][0] == 2)) ||
        ((array[0][1] == 2) && (array[1][1] == 2) && (array[2][1] == 2)) ||
        ((array[0][2] == 2) && (array[1][2] == 2) && (array[2][2] == 2)) ||
        ((array[0][0] == 2) && (array[1][1] == 2) && (array[2][2] == 2)) ||
        ((array[0][2] == 2) && (array[1][1] == 2) && (array[2][0] == 2))){
        isWin = 2;
    }
    else if(len == 9){
        isWin = 3;
    }
    return isWin;
}
