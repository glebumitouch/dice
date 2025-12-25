#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

using namespace std;

// Пауза в мілісекундах
void wait(int ms) {
    this_thread::sleep_for(chrono::milliseconds(ms));
}

// Кидок кубика
int rollDice() {
    return rand() % 6 + 1;
}

// Анімація кидка
void diceAnimation() {
    cout << "Кидаємо кубики";
    for (int i = 0; i < 3; i++) {
        cout << ".";
        wait(400);
    }
    cout << endl;
}

void playGame() {
    int rounds;
    int playerWins = 0;
    int computerWins = 0;

    cout << "Введи кількість раундів: ";
    cin >> rounds;
    cin.ignore(); // очистка Enter

    for (int round = 1; round <= rounds; round++) {
        cout << "\n===== Раунд " << round << " =====\n";
        cout << "Натисни Enter щоб кинути кубики...";
        cin.get();

        diceAnimation();

        int p1 = rollDice();
        int p2 = rollDice();
        int playerSum = p1 + p2;

        int c1 = rollDice();
        int c2 = rollDice();
        int computerSum = c1 + c2;

        cout << "Гравець: " << p1 << " + " << p2
             << " = " << playerSum << endl;

        cout << "Комп'ютер: " << c1 << " + " << c2
             << " = " << computerSum << endl;

        if (playerSum > computerSum) {
            cout << "🎉 Раунд за гравцем!\n";
            playerWins++;
        } else if (playerSum < computerSum) {
            cout << "🤖 Раунд за комп'ютером!\n";
            computerWins++;
        } else {
            cout << "🤝 Нічия!\n";
        }

        wait(800);
    }

    cout << "\n===== ПІДСУМОК ГРИ =====\n";
    cout << "Гравець переміг: " << playerWins << " разів\n";
    cout << "Комп'ютер переміг: " << computerWins << " разів\n";

    if (playerWins > computerWins)
        cout << "🏆 Загальна перемога гравця!\n";
    else if (playerWins < computerWins)
        cout << "🤖 Комп'ютер сьогодні сильніший!\n";
    else
        cout << "⚖️ Абсолютна нічия!\n";
}

int main() {
    srand(time(0));

    int choice;

    do {
        cout << "\n=== DICE BATTLE ===\n";
        cout << "1. Почати гру\n";
        cout << "2. Вийти\n";
        cout << "Вибір: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            playGame();
            break;
        case 2:
            cout << "До зустрічі! Кубики ще покрутяться 😉\n";
            break;
        default:
            cout << "Невірний вибір!\n";
        }
    } while (choice != 2);

    return 0;
}
