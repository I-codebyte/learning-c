#include <stdio.h>
#define MIN_BOX_NUM 1
#define MAX_BOX_NUM 9
#define BOARD_LEN 10

void display_board(char *vbox);
int input_handler(int i, int mov, char *bv);
int game_state(int mov, char *bv);


int main(void){

    char board_box[BOARD_LEN] = {'_', '_', '_', '_', '_', '_', ' ', ' ', ' ', '\0'};
    int g_state = 0,
    move_c = 1, 
    total_moves = MAX_BOX_NUM;

    do{
        int input;

        display_board(board_box);
        g_state = game_state(move_c, board_box);
        if(g_state == 0){
            if(move_c % 2 == 0){
                printf("Player o:");
            } else
                printf("Player x:");
            
            if(scanf("%d", &input) != 1 || input < MIN_BOX_NUM || input > MAX_BOX_NUM){
                printf("Enter a correct box number (1-9)\n");
                int ch;
                while((ch = getchar()) != '\n' && ch != EOF);
                continue;
            }

            if(input_handler(input, move_c, board_box)){
                move_c++;
            }
        }

    }while(move_c <= total_moves && g_state != 1);
    
    
    return 0;
}

void display_board(char *vbox){
    printf("%c | %c | %c\n", *(vbox + 0), *(vbox + 1), *(vbox + 2));
    printf("%c | %c | %c\n", *(vbox + 3), *(vbox + 4), *(vbox + 5));
    printf("%c | %c | %c\n", *(vbox + 6), *(vbox + 7), *(vbox + 8));
}

int input_handler(int i, int mov, char *bv){
    if(mov %2 == 0 && *(bv + i -1) != 'x' && *(bv + i -1) != 'o'){
        *(bv + i - 1) = 'o';
        return 1;
    } else if(mov %2 > 0 && *(bv + i -1) != 'x' && *(bv + i -1) != 'o'){
        *(bv + i - 1) = 'x';
        return 1;
    } else {
        printf("box %d is not empty\n", i);
        return 0;
    }
}

int game_state(int mov, char *bv){
    if(*(bv) == *(bv + 1) && *(bv +1) == *(bv+2) && *(bv) != ' ' && *(bv) != '_'){
        printf("Player %c won!\n", *(bv));
        return 1;
    } else if(*(bv+3) == *(bv + 4) && *(bv +4) == *(bv+5) && *(bv+3) != ' ' && *(bv+3) != '_'){
        printf("Player %c won!\n", *(bv+3));
        return 1;
    } else if(*(bv+6) == *(bv + 7) && *(bv +7) == *(bv+8) && *(bv+6) != ' ' && *(bv+6) != '_'){
        printf("Player %c won!\n", *(bv+6));
        return 1;
    } else if(*(bv) == *(bv + 3) && *(bv +3) == *(bv+6) && *(bv) != ' ' && *(bv) != '_'){
        printf("Player %c won!\n", *(bv));
        return 1;
    } else if(*(bv+1) == *(bv + 4) && *(bv +4) == *(bv+7) && *(bv+1) != ' ' && *(bv+1) != '_'){
        printf("Player %c won!\n", *(bv+1));
        return 1;
    } else if(*(bv+2) == *(bv + 5) && *(bv +5) == *(bv+8) && *(bv+2) != ' ' && *(bv+2) != '_'){
        printf("Player %c won!\n", *(bv+2));
        return 1;
    } else if(*(bv) == *(bv + 4) && *(bv +4) == *(bv+8) && *(bv) != ' ' && *(bv) != '_'){
        printf("Player %c won!\n", *(bv));
        return 1;
    } else if(*(bv+2) == *(bv + 4) && *(bv +4) == *(bv+6) && *(bv+2) != ' ' && *(bv+2) != '_'){
        printf("Player %c won!\n", *(bv+2));
        return 1;
    } else if(mov == MAX_BOX_NUM + 1){
        printf("Draw!\n");
        return 1;
    }
    return 0;
}