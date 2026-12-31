#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <errno.h>
#include "game.h"

#define MAX_CHARACTERS 1024

static int cmp(char *string, char *target){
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

static int len(const char *string){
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

static void copy(char *dest, char *src){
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

static void tolowercase(char *string, int length){
    if (!string || length <= 0){
        return;
    } else {

    }
}

int computer_choice(void){
    int choice, ub = 100, lb = 0;
    
    srand(time(NULL));
    choice = (rand() % (ub - lb + 1) + lb);

    return choice;
}

int translate_choice_string_to_num(char *string){
    int choice;

    if (!string){
        perror("No string was given for translating string to num.\n");
    } else {
        int compare;

    }
}

int translate_choice_num_to_string(int, char *result);

void who_won(int computer, int player, int *computer_wins, int *player_wins);