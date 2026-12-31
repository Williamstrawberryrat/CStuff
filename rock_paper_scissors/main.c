#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include <windows.h>
#include "game.h"

#define SEC 1000
#define BUF_SIZE 10

void remove_ws(char *src);


int main(void){
    char buf[BUF_SIZE];
    int player_wins = 0, computer_wins = 0;

    srand(time(NULL));

    while(1){

        printf("ROCK\n");
        Sleep(SEC * 1);
        printf("PAPER\n");
        Sleep(SEC * 1);
        printf("Scissors\n");
        Sleep(SEC * ((rand() % 3) + 1));
        printf("Shoot\n");
        printf("What's your choice [ROCK|PAPER|SCISSORS]?");

        if (fgets(buf, BUF_SIZE, stdin) != NULL){
            int player_choice, comp_choice;

            if (cmp(buf, "exit")){
                break;
            }

            remove_ws(buf);
            tolowercase(&buf, len(buf));
            comp_choice = computer_choice();
            player_choice = translate_choice_string_to_num(buf);
            if (player_choice % 33 != 0){
                perror("Incorrect Choice.\n");
                continue;
            }
            who_won(comp_choice, player_choice, &computer_wins, &player_wins);
            printf("Current Score: Computer: %d - Player: %d\n", computer_wins, player_wins);

        } else {
            break;
        }
    }
}

void remove_ws(char *src){
    int i, length;

    if (src != NULL){
        length = len(src);
        for (i = 0; i < length; i++){
            if (isspace(*(src + i))){
                *(src + i) = '\0';
                return;
            }
        }
    }
}