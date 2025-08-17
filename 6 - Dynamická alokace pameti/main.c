//***************************************************************************
//
// Program: Kreslenie korytnačiek
// Autor: Peter Kucera
// Email: peter44488@gmail.com
// Predmet: UPR
//
//***************************************************************************

#include <stdio.h>

#define MAX_ROWS 10
#define MAX_COLS 10
#define MAX_TURTLES 3

char canvas[MAX_ROWS][MAX_COLS];

typedef struct
{
    int row;
    int col;
    char direction;
} Turtle;

Turtle turtles[MAX_TURTLES];
int numTurtles = 1;

void initializeCanvas(int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            canvas[i][j] = '.';
        }
    }
}

void printCanvas(int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%c", canvas[i][j]);
        }
        printf("\n");
    }
}

void rotateRight(char *direction)
{
    switch (*direction)
    {
    case 'R':
        *direction = 'D';
        break;
    case 'D':
        *direction = 'L';
        break;
    case 'L':
        *direction = 'U';
        break;
    case 'U':
        *direction = 'R';
        break;
    }
}

void rotateLeft(char *direction)
{
    switch (*direction)
    {
    case 'R':
        *direction = 'U';
        break;
    case 'U':
        *direction = 'L';
        break;
    case 'L':
        *direction = 'D';
        break;
    case 'D':
        *direction = 'R';
        break;
    }
}

void move(Turtle *turtle, int rows, int cols)
{
    switch (turtle->direction)
    {
    case 'R':
        turtle->col = (turtle->col + 1) % cols;
        break;
    case 'L':
        turtle->col = (turtle->col - 1 + cols) % cols;
        break;
    case 'U':
        turtle->row = (turtle->row - 1 + rows) % rows;
        break;
    case 'D':
        turtle->row = (turtle->row + 1) % rows;
        break;
    }
}

void draw(Turtle *turtle)
{
    if (canvas[turtle->row][turtle->col] == 'o')
    {
        canvas[turtle->row][turtle->col] = '.';
    }
    else
    {
        canvas[turtle->row][turtle->col] = 'o';
    }
}

int main()
{
    int rows, cols;
    char command;

    scanf("%d %d", &rows, &cols);

    // Inicializacia platna
    initializeCanvas(rows, cols);

    // Inicializacia pociátocnej zelvicky
    turtles[0].row = 0;
    turtles[0].col = 0;
    turtles[0].direction = 'R';

    while (1)
    {
        scanf(" %c", &command);

        // Vykonanie prikazu
        switch (command)
        {
        case 'r':
            rotateRight(&turtles[0].direction);
            break;
        case 'l':
            rotateLeft(&turtles[0].direction);
            break;
        case 'm':
            move(&turtles[0], rows, cols);
            break;
        case 'o':
            draw(&turtles[0]);
            break;
        case 'f':
            // Vytvorenie novej zelvicky (pokial je miesto)
            if (numTurtles < MAX_TURTLES)
            {
                turtles[numTurtles].row = 0;
                turtles[numTurtles].col = 0;
                turtles[numTurtles].direction = 'R';
                numTurtles++;
            }
            break;
        case 'x':
            printCanvas(rows, cols);
            return 0;
        }
    }

    return 0;
}
