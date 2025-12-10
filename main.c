#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "game.h"

int main() {
    srand(time(NULL));
    
    printf("========================================\n");
    printf("       NUMBER KNOCK OUT - Game\n");
    printf("    Matematika untuk Mahasiswa\n");
    printf("========================================\n\n");
    
    // Inisialisasi
    Player player;
    QuestionBank bank;
    HighScore highscores[MAX_HIGHSCORES];
    int scoreCount = 0;
    
    initPlayer(&player);
    loadQuestions(&bank);
    scoreCount = loadHighScores(highscores);
    
    int choice;
    do {
        printf("\n=== MENU UTAMA ===\n");
        printf("1. Mode Survival\n");
        printf("2. Mode Duel Klasik\n");
        printf("3. Mode Marathon Logika\n");
        printf("4. Lihat Highscore\n");
        printf("5. Petunjuk Permainan\n");
        printf("0. Keluar\n");
        printf("Pilihan: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                survivalMode(&player, &bank, highscores, &scoreCount);
                break;
            case 2:
                classicDuelMode(&player, &bank, highscores, &scoreCount);
                break;
            case 3:
                logicMarathonMode(&player, &bank, highscores, &scoreCount);
                break;
            case 4:
                showHighScores(highscores, scoreCount);
                break;
            case 5:
                showInstructions();
                break;
            case 0:
                printf("\nTerima kasih telah bermain!\n");
                break;
            default:
                printf("Pilihan tidak valid!\n");
        }
        
        // Reset health untuk permainan baru
        player.health = 100;
        
    } while(choice != 0);
    
    // Simpan highscore
    saveHighScores(highscores, scoreCount);
    
    return 0;
}