#include <stdio.h>
#include <string.h>

#define ENTER_BITS_CALCULATOR 0
#define ENTER_ENCODER 1
#define EXIT_PROGRAM 2

#define SET_BIT 0
#define DELETE_BIT 1
#define CHECK_BIT 2
#define ADD_BIT 3
#define EXIT_CALCULATOR_BIT 4

#define ENCRYPT_BITS 0
#define DECIPHER_BITS 1
#define EXIT_BIT_ENCODER 2

int setBit(int num, int n);
int deleteBit(int num, int n);
int encryptBits(int num, int key);
int decipher(int num, int key);
void printBinary(int num);
void checkTheBit(int num, int n);

int main() {

    int isActive = 1;
    int isEncoder = 0;
    int isCalculator = 0;
    int userNum = 0;
    int userBit;
    
    while (isActive) {
              
        int userOperation;

        printf("Добро пожаловать!\n");

        if (userNum == 0) {
            printf("Введите число: ");
            scanf("%d", &userNum);
            printf("Его двоичное представление: \n");
            printBinary(userNum);
        }

        printf("\n\nКакую операцию вы хотите сделать?\n");
        printf("0 - Открыть калькулятор бит\n1 - Включить шифратор битов\n2 - Выйти из программы.\n\n");
        printf("Ваш вывод: ");
        scanf("%d", &userOperation);
        printf("\n");
    
        switch (userOperation) {
            case ENTER_BITS_CALCULATOR:
                isCalculator = 1;
                printf("----------------------------\n");
                printf("Добро пожаловить в калькулятор бит!\n");

                printf("\n\nВаше число по прежнему: %d\n", userNum);
                printf("Его двоичное представление: \n");
                printBinary(userNum);
                printf("\n\nВведите бит (число): ");
                scanf("%d", &userBit);
                printf("Его двоичное представление: \n");
                printBinary(userBit);

                while (isCalculator) {
                    printf("\n\nВведите операцию которую хотите сделать\n");
                    printf("0 - Включить бит\n1 - Выключить бит\
                        \n2 - Проверить бит\n3 - Установить новый бит\
                        \n4 - Выйти из калькулятор бит\n\n");
                    int userOperationCalculator;
                    printf("Ваш вывод: ");
                    scanf("%d", &userOperationCalculator);
                    printf("\n");
                    
                    switch(userOperationCalculator) {
                        case SET_BIT:
                            userNum = setBit(userNum, userBit);
                            printf("Ваше число теперь: %d\n", userNum);
            
                            printf("Его двоичное представление: \n");
                            printBinary(userNum);
                            break;
                        case DELETE_BIT:
                            userNum = deleteBit(userNum, userBit);
                            printf("Ваше число теперь: %d\n", userNum);
            
                            printf("Его двоичное представление: \n");
                            printBinary(userNum);
                            break;
                        case CHECK_BIT:
                            checkTheBit(userNum, userBit);
                            printf("\nВаше число по прежнему: %d\n", userNum);
                            printf("Его двоичное представление: \n");
                            printBinary(userNum);
                            break;
                        case ADD_BIT:
                            printf("\nВаше число по прежнему: %d\n", userNum);
                            printf("Его двоичное представление: \n");
                            printBinary(userNum);
                            printf("\n\nВведите бит (число): ");
                            scanf("%d", &userBit);
            
                            printf("Его двоичное представление: \n");
                            printBinary(userBit);
                            break;
                        case EXIT_CALCULATOR_BIT:
                            printf("----------------------------\n");
                            isCalculator = 0;
                            break;
                        default:
                            printf("Неверная операция! Попробуй снова");
                            break;
                    }

                }

            break;

            case ENTER_ENCODER:
                isEncoder = 1;
                int key;
                printf("----------------------------\n");
                printf("Добро пожаловить в кодировщик бит!");
                
                while(isEncoder) {
                                        
                    printf("\n\nВведите операцию которую хотите сделать\n");
                    printf("0 - Зашифровать биты числа\n1 - Расшифровать биты числа\
                        \n2 - Выйти из кодировщика\n\n");
                    
                    int userOperationEncoder;
                    printf("Ваш вывод: ");
                    scanf("%d", &userOperationEncoder);
                    printf("\n");
                    
                    if (userOperationEncoder == 0) {
                        printf("Пожалуйста введите ключ шифрования: ");
                        scanf("%d", &key);
                    }
    
                    switch(userOperationEncoder) {
                        case ENCRYPT_BITS:
                            userNum = encryptBits(userNum, key);
                            printf("Ваше число закодировано\n");
                            printf("Ваше число теперь: %d\n", userNum);
                            printf("Его двоичное представление: \n");
                            printBinary(userNum);
                            break;
                        case DECIPHER_BITS:
                            if (key == 0) {
                                printf("Ключ не установлен!");
                                break;
                            }

                            userNum = decipher(userNum, key);
                            printf("Ваше число раскодировано\n");
                            printf("Ваше число теперь: %d\n", userNum);
                            printf("Его двоичное представление: \n");
                            printBinary(userNum);
                            break;
                        case EXIT_BIT_ENCODER:
                            printf("----------------------------\n");
                            isEncoder = 0;
                            break;
                    }
                }

                break;

            case EXIT_PROGRAM:
                isActive = 0;
                break;
    
        }
    }
    
    

    return 0;
}    

void printBinary(int num) {
    int bitsCount = sizeof(int) * 8; // sizeof вычисляет размер в байтах

    for (int i = bitsCount - 1; i >= 0; i--) {
        if ((num >> i) & 1 == 1) {
            printf("1");
        }
        else {
            printf("0");
        }

        if (i % 4 == 0) {
            printf(" ");
        }
    }
}

int setBit(int num, int n) {
    int res;
    res = num | n;

    return res;
}

int encryptBits(int num, int key) {
    int res = num ^ key;
    return res;
}

int decipher(int num, int key) {
    int res = num ^ key;
    return res;
}

int deleteBit(int num, int n) {
    int res;
    res = num & ~n;

    return res;
}

void checkTheBit(int num, int n) {

    int res = num & n;

    if (res == n) {
        printf("Бит установлен\n");
    }
    else {
        printf("Бит не установлен\n");
    }
}
