#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <errno.h>
#include "game.h"

#define MAX_CHARACTERS 1024

int cmp(char *string, char *target){
    if (!target || !string){
        perror("Invalid arguments passed for compare.\n");
        exit(EXIT_FAILURE);
    } else {
        int length = len(string) > len(target) ? len(target) : len(string);
        while(length > 0 && *string == *target){
            length--;
            string = string + 1;
            target = target + 1;
        }
        if (*string == *target){
            return 0;
        } else {
            return *string - *target > 0 ? 1 : -1;
        }
    }
}

int len(const char *string){
    if (!string){
        perror("Invalid arguments passed for compare.\n");
        exit(EXIT_FAILURE);
    } else {
        int length = 0;
        char c = *string;
        while(c != '\0'){
            if (length >= MAX_CHARACTERS){
                perror("NO NULL CHARACTERS FOUND IN STRING FOR LEN.\n");
                exit(EXIT_FAILURE);
            }
            length++;
            c = *(string + length);
        }
        return length;
    }
}

void copy(char *dest, char *src){
    if (!dest || !src){
        return;
    } else {
        if (len(dest) < len(src)){
            return;
        } else {
            int i, length = len(src);
            for (i = 0; i < length; i++){
                dest[i] = src[i];
            }
            dest[i] = '\0';
        }
    }
}

void tolowercase(char **string, int length){
    if (!string || length <= 0){
        return;
    } else {
        if (length > len(*string)){
            length = len(*string);
        }
        for (int i = 0; i < length; i++){
            char *c = *string + i;
            if (*c < 97){
                *c += 32;
            }
        }
    }
}

int computer_choice(void){
    int choice, ub = 100, lb = 0;
    
    srand(time(NULL));
    choice = (rand() % (ub - lb + 1) + lb);

    return choice <= ROCK ? ROCK : choice <= PAPER ? PAPER: SCISSORS;
}

int translate_choice_string_to_num(char *string){
    int choice;

    if (!string){
        perror("No string was given for translating string to num.\n");
    } else {
        tolowercase(&string, len(string));
        if (cmp(string, "rock") == 0){
            return ROCK;
        } else if (cmp(string, "paper") == 0){
            return PAPER;
        } else if (cmp(string, "scissors") == 0){
            return SCISSORS;
        } else {
            perror("Something other than \"rock\", \"paper\", and \"scissors\" was given.\n");
            return ROCK + PAPER + SCISSORS;
        }
    }
}

int translate_choice_num_to_string(int choice, char *result){
    if (choice == ROCK){
        copy(result, "ROCK");
    } else if (choice == PAPER){
        copy(result, "PAPER");
    } else if (choice == SCISSORS){
        copy(result, "SCISSORS");
    } else {
        copy(result, "OTHER");
    }
    return 0;
}

void who_won(int computer, int player, int *computer_wins, int *player_wins){
    int result;
    char player_choice[10], computer_choice[10];

    if (!computer_wins || !player_wins){
        return;
    }
    result = computer - player > 33 ? -(computer - player) : 
                computer - player < -33 ? -(computer - player) : computer - player;
    
    translate_choice_num_to_string(computer, computer_choice);
    translate_choice_num_to_string(player, player_choice);

    if (result < 0){
        printf("COMPUTER WINS: %s vs %s\n", player_choice, computer_choice);
        (*computer_wins)++;
    } else if (result > 0){
        printf("PLAYER WINS: %s vs %s\n", player_choice, computer_choice);
        (*player_wins)++;
    } else {
        printf("TIE: %s vs %s\n", player_choice, computer_choice);
    }
}