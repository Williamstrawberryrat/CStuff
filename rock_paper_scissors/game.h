
#define MAX_NUM 101
#define ROCK 33
#define PAPER 66
#define SCISSORS 99

int cmp(char *string, char *target);

int len(const char *string);

void copy(char *dest, char *src);

void tolowercase(char **string, int length);

int computer_choice(void);

int translate_choice_string_to_num(char *);

int translate_choice_num_to_string(int, char *result);

void who_won(int computer, int player, int *computer_wins, int *player_wins);