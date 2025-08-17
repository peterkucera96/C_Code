//***************************************************************************
//
// Program: Generátor HTML
// Autor: Peter Kucera
// Email: peter44488@gmail.com
// Predmet: UPR
//
//***************************************************************************

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE_LENGTH 100

typedef struct {
    int day;
    char ticker;
    float start_price;
    float end_price;
    int volume;
} StockRecord;

int main(int argc, char *argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Wrong parameters\n");
        return 1;
    }

    char *target_ticker = argv[1];
    int n = atoi(argv[2]);

    StockRecord *records = (StockRecord *)malloc(n * sizeof(StockRecord));
    if (records == NULL) {
        fprintf(stderr, "Memory allocation error\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        char line[MAX_LINE_LENGTH];
        if (fgets(line, sizeof(line), stdin) == NULL) {
            fprintf(stderr, "Error reading input\n");
            free(records);
            return 1;
        }

        sscanf(line, "%d,%c,%f,%f,%d",
               &records[i].day,
               &records[i].ticker,
               &records[i].start_price,
               &records[i].end_price,
               &records[i].volume);
    }

    int max_volume = 0;
    int max_index = -1;

    printf("<html>\n");
    printf("<body>\n");
    printf("<div>\n");

    for (int i = 0; i < n; i++) {
        if (records[i].ticker == *target_ticker && records[i].volume > max_volume) {
            max_volume = records[i].volume;
            max_index = i;
        }
    }

    if (max_index != -1) {
        printf("<h1>%c: highest volume</h1>\n", *target_ticker);
        printf("<div>Day: %d</div>\n", records[max_index].day);
        printf("<div>Start price: %.2f</div>\n", records[max_index].start_price);
        printf("<div>End price: %.2f</div>\n", records[max_index].end_price);
        printf("<div>Volume: %d</div>\n", records[max_index].volume);
    } else {
        printf("<h1>%c: not found</h1>\n", *target_ticker);
    }

    printf("</div>\n");
    printf("<table>\n");
    printf("<thead>\n");
    printf("<tr><th>Day</th><th>Ticker</th><th>Start</th><th>End</th><th>Diff</th><th>Volume</th></tr>\n");
    printf("</thead>\n");
    printf("<tbody>\n");

    for (int i = n - 1; i >= 0; i--) {
        printf("<tr>\n");
        printf("\t<td>%d</td>\n", records[i].day);
        printf("\t<td>%c</td>\n", records[i].ticker == *target_ticker ? 'b' : records[i].ticker);
        printf("\t<td>%.2f</td>\n", records[i].start_price);
        printf("\t<td>%.2f</td>\n", records[i].end_price);
        printf("\t<td>%.2f</td>\n", records[i].end_price - records[i].start_price);
        printf("\t<td>%d</td>\n", records[i].volume);
        printf("</tr>\n");
    }

    printf("</tbody>\n");
    printf("</table>\n");
    printf("</body>\n");
    printf("</html>\n");

    free(records);

    return 0;
}
