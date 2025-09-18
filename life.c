#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int neigbors_count(char **b, int w, int h, int x, int y){
    int count = 0;
    for(int i = y - 1; i <= y + 1; i++){
        for (int j = x - 1; j <= x + 1; j++){
            if (x == j && y == i)
                continue;
            if (j >= 0 && i >= 0 && j < w && i < h && b[i][j] == '0')
                count++;
        }
    }
    return count;
}

void game_iter(char **b, int w, int h){
    char **new_b = malloc (h * sizeof(char *));
    for (int i = 0; i < h; i++){
        new_b[i] = malloc (w+1);
        for (int j = 0; j < w; j++){
            int neigbors = neigbors_count(b, w, h, j, i);
            if (b[i][j] == '0')
                new_b[i][j] = (neigbors == 2 || neigbors == 3) ? '0' : ' ';
            else
                new_b[i][j] = (neigbors == 3) ? '0' : ' ';
        }
        new_b[i][w] = '\0';
    }
    for (int i = 0; i < h; i++){
        for (int j = 0; j < w; j++){
            b[i][j] = new_b[i][j];            
        }
    }
}

void print_b(char **b, int w, int h){
    for(int i = 0; i < h; i++){
        for (int j = 0; j < w; j++){
            putchar(b[i][j]);
        }
        putchar("\n");
    }
}

int main(int ac, char **av){
    if (ac != 4)
        return 1;
    int w = atoi(av[1]);
    int h = atoi(av[2]);
    int iter = atoi(av[3]);
    char **b = malloc(h * sizeof(char *));
    for (int i = 0; i < h; i++){
        b[i] = malloc (w+1);
        for (int j = 0; j < w; j++){
            b[i][j] = ' ';
        }
        b[i][w] = '\0';
    }
    int pen = 0; int x = 0; int y = 0; char cmd;
    while (read(0, &cmd, 1) > 0){
        if (cmd == 'x')
            pen = !pen;
        if (cmd == 'w')
            y--;
        if (cmd == 's')
            y++;
        if (cmd == 'a')
            x--;
        if (cmd == 'd')
            x++;
        if (pen && x >= 0 && y >= 0 && x < w && y < h)
            b[y][x] = '0';
    }
    for (int i = 0; i < iter; i++){
        game_iter(b, w, h);
    }
    print_b(b, w, h);
    return 0;
}