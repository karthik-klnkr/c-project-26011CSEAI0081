
#include <stdio.h>
#include <string.h>

#define MAX 11

struct Batsman {
    char name[30];
    int runs;
    int balls;
    int fours;
    int sixes;
    float strikeRate;
};

void calculateStrikeRate(struct Batsman *b) {
    b->strikeRate = (b->balls > 0)
        ? ((float)b->runs / b->balls) * 100.0f
        : 0.0f;
}

void displayScorecard(struct Batsman b[], int n) {
    int totalRuns = 0;
    int totalBalls = 0;
    int top = 0;

    printf("\n========== BATTING SCORECARD ==========\n");
    printf("%-20s %5s %5s %5s %5s %10s\n",
           "Name", "Runs", "Balls", "4s", "6s", "StrikeRate");

    for (int i = 0; i < n; i++) {
        calculateStrikeRate(&b[i]);

        printf("%-20s %5d %5d %5d %5d %10.2f\n",
               b[i].name, b[i].runs, b[i].balls,
               b[i].fours, b[i].sixes, b[i].strikeRate);

        totalRuns += b[i].runs;
        totalBalls += b[i].balls;

        if (b[i].runs > b[top].runs) {
            top = i;
        }
    }

    printf("\nTeam Total Runs : %d\n", totalRuns);
    printf("Total Balls     : %d\n", totalBalls);

    if (n > 0) {
        printf("Top Run Scorer  : %s (%d runs)\n",
               b[top].name, b[top].runs);
    }
}

int main() {
    struct Batsman b[MAX];
    int n = 0;
    int choice, index, runs;

    while (1) {
        printf("\n===== CRICKET SCORECARD SYSTEM =====\n");
        printf("1. Add Batsman\n");
        printf("2. Record Delivery\n");
        printf("3. Display Scorecard\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (choice) {

            case 1:
                if (n >= MAX) {
                    printf("Maximum 11 batsmen allowed!\n");
                    break;
                }

                printf("Enter batsman name: ");
                scanf(" %29[^\n]", b[n].name);

                b[n].runs = 0;
                b[n].balls = 0;
                b[n].fours = 0;
                b[n].sixes = 0;
                b[n].strikeRate = 0.0f;

                n++;
                printf("Batsman added successfully!\n");
                break;

            case 2:
                if (n == 0) {
                    printf("Add batsmen first!\n");
                    break;
                }

                printf("Enter batsman number (1-%d): ", n);
                if (scanf("%d", &index) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                if (index < 1 || index > n) {
                    printf("Invalid batsman number!\n");
                    break;
                }

                printf("Enter runs scored (0-6): ");
                if (scanf("%d", &runs) != 1) {
                    printf("Invalid input!\n");
                    return 1;
                }

                if (runs < 0 || runs > 6 || runs == 5) {
                    printf("Invalid delivery runs!\n");
                    break;
                }

                index--;

                b[index].runs += runs;
                b[index].balls++;

                if (runs == 4)
                    b[index].fours++;

                if (runs == 6)
                    b[index].sixes++;

                calculateStrikeRate(&b[index]);

                printf("Delivery recorded successfully!\n");
                break;

            case 3:
                if (n == 0) {
                    printf("No batsmen available!\n");
                } else {
                    displayScorecard(b, n);
                }
                break;

            case 4:
                printf("Thank you for using the system!\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
