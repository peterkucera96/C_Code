//***************************************************************************
//
// Program: Kreslenie rôznych obrazcov do konzoly podľa vstupných hodnôt
// Autor: Peter Kucera
// Email: peter44488@gmail.com
// Predmet: UPR
//
//***************************************************************************

#include "drawing.h"

// vykreslí prerušovanú čiaru určitej dĺžky a farby
void draw_dashed_line(int length, int color) {
    for (int i = 0; i < length; i++) {
        switch (color) {
            case 0:
                set_red_color();
                break;
            case 1:
                set_green_color();
                break;
            case 2:
                set_blue_color();
                break;
            default:
                set_white_color();
        }
        draw_pixel();
        move_right();
        move_right();
    }
}

// vykreslí schody so zvoleným počtom stupňov a farbou
void draw_stairs(int steps, int color) {
    for (int i = 0; i < steps; i++) {
        switch (color) {
            case 0:
                set_red_color();
                break;
            case 1:
                set_green_color();
                break;
            case 2:
                set_blue_color();
                break;
            default:
                set_white_color();
        }
        draw_pixel();
        move_right();

        switch (color) {
            case 0:
                set_green_color();
                break;
            case 1:
                set_blue_color();
                break;
            case 2:
                set_red_color();
                break;
            default:
                set_white_color();
        }
        draw_pixel();
        move_down();
    }
}

// vykreslí jednoduchý kvet
void draw_flower(int width, int height) {
    set_green_color();
    draw_pixel();  

    for (int i = 0; i < height; i++) {
        set_yellow_color();
        draw_pixel();
        move_right();
        move_up();
        move_up();
        move_right();
        draw_pixel();
        move_left();
        move_down();
        move_down();
    }
}

// vykreslí lúku z kvetov podľa počtu riadkov a stĺpcov
void draw_meadow(int rows, int columns) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            move_to(i * 5 + 1, j * 10 + 1);
            draw_flower(3, 4);  
        }
    }
}

// rezervovaná funkcia pre animácie
void animate_interesting_scene() {
}

int main() {
    // pripraviť terminál na kreslenie
    clear_screen();

    int choice;
    scanf("%d", &choice);

    switch (choice) {
        case 0:
            draw_dashed_line(15, 0);  
            break;
        case 1:
            draw_stairs(4, 1);  
            break;
        case 2:
            draw_flower(5, 7);  
            break;
        case 3:
            draw_meadow(2, 3);
            break;
        case 4:
            animate_interesting_scene();
            break;
        default:
            printf("Invalid choice\n");
            break;
    }

    end_drawing();

    return 0;
}
