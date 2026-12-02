#include <stdio.h>
#include <string.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    printf("Добро пожаловать в подземелье!\n");
    printf("Карта подземелья:\n");
    printf("########\n");
    printf("#......#\n");
    printf("#......#\n");
    printf("#......#\n");
    printf("#......#\n");
    printf("#......#\n");
    printf("#......#\n");
    printf("########\n\n");

    int move_count = 0;

    while (1) {
        move_count++;
        printf("Ход %d. Доступные команды: north, south, east, west, look, help, quit\n", move_count);

        char action[16];
        printf("Введите команду: ");
        scanf("%15s", action);

        if (strcmp(action, "north") == 0) {
            printf("Ты пошел на север\n");
        }
        else if (strcmp(action, "south") == 0) {
            printf("Ты пошел на юг\n");
        }
        else if (strcmp(action, "east") == 0) {
            printf("Ты пошел на восток\n");
        }
        else if (strcmp(action, "west") == 0) {
            printf("Ты пошел на запад\n");
        }
        else if (strcmp(action, "look") == 0) {
            printf("Ты осмотрелся вокруг\n");
        }
        else if (strcmp(action, "help") == 0) {
            printf("Список команд:\n");
            printf("north - пойти на север\n");
            printf("south - пойти на юг\n");
            printf("east - пойти на восток\n");
            printf("west - пойти на запад\n");
            printf("look - осмотреться\n");
            printf("help - показать помощь\n");
            printf("exit - выйти из игры\n");
        }
        else if (strcmp(action, "quit") == 0) {
            printf("До встречи! Спасибо за игру!\n");
            break;
        }
        else {
            printf("Неизвестная команда. Введите 'help' для списка команд\n");
        }
    }

    return 0;
}
