#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#define CLEAR "cls"
#else
#define CLEAR "clear"
#endif

void showLine() {
    printf("==============================================\n");
}

void showHeader() {
    showLine();
    printf("          🗳️  ONLINE VOTING SYSTEM  🗳️        \n");
    showLine();
}

int main() {
    int choice;
    int alice = 0, bob = 0, charlie = 0;
    int totalVotes = 0;
    char again;

    do {
        system(CLEAR);
        showHeader();

        printf("\nWelcome to the Voting Panel!\n");
        printf("Cast your vote wisely. One vote at a time.\n\n");

        printf("1️⃣  Vote for Alice\n");
        printf("2️⃣  Vote for Bob\n");
        printf("3️⃣  Vote for Charlie\n");
        printf("----------------------------------------------\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                alice++;
                printf("\n✅ You voted for Alice! Thank you.\n");
                break;
            case 2:
                bob++;
                printf("\n✅ You voted for Bob! Thank you.\n");
                break;
            case 3:
                charlie++;
                printf("\n✅ You voted for Charlie! Thank you.\n");
                break;
            default:
                printf("\n❌ Invalid choice! Vote not counted.\n");
        }

        totalVotes++;

        printf("\nDo you want to vote again? (y/n): ");
        scanf(" %c", &again);

    } while (again == 'y' || again == 'Y');

    system(CLEAR);
    showHeader();

    printf("              📊 VOTING RESULTS 📊              \n");
    showLine();

    printf("🟩 Alice   : %d votes\n", alice);
    printf("🟨 Bob     : %d votes\n", bob);
    printf("🟦 Charlie : %d votes\n", charlie);
    showLine();
    printf("Total Votes Cast: %d\n", totalVotes);
    showLine();

    if (alice > bob && alice > charlie)
        printf("🏆 Winner: Alice with %d votes!\n", alice);
    else if (bob > alice && bob > charlie)
        printf("🏆 Winner: Bob with %d votes!\n", bob);
    else if (charlie > alice && charlie > bob)
        printf("🏆 Winner: Charlie with %d votes!\n", charlie);
    else
        printf("🤝 It's a Tie! Great competition!\n");

    showLine();
    printf("Thank you for participating in the voting!\n");
    printf("Your opinion matters 💬\n");
    showLine();

    return 0;
}
