#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void decimalToBinary(int decimal) {
    int binary[32];
    int index = 0;

    while (decimal > 0) {
        binary[index] = decimal % 2;
        decimal = decimal / 2;
        index++;
    }

    printf("Binário: ");
    for (int i = index - 1; i >= 0; i--) {
        printf("%d", binary[i]);
    }
    printf("\n");
}

void decimalToOctal(int decimal) {
    int octal[32];
    int index = 0;

    while (decimal > 0) {
        octal[index] = decimal % 8;
        decimal = decimal / 8;
        index++;
    }

    printf("Octal: ");
    for (int i = index - 1; i >= 0; i--) {
        printf("%d", octal[i]);
    }
    printf("\n");
}

void decimalToHexadecimal(int decimal) {
    char hexadecimal[32];
    int index = 0;

    while (decimal > 0) {
        int temp = decimal % 16;
        if (temp < 10) {
            hexadecimal[index] = temp + 48; // 48 é o código ASCII para '0'
        } else {
            hexadecimal[index] = temp + 55; // 55 é o código ASCII para 'A' - 10
        }
        decimal = decimal / 16;
        index++;
    }

    printf("Hexadecimal: ");
    for (int i = index - 1; i >= 0; i--) {
        printf("%c", hexadecimal[i]);
    }
    printf("\n");
}

int binaryToDecimal(char *binary) {
    int decimal = 0;
    int base = 1;
    int length = strlen(binary);

    for (int i = length - 1; i >= 0; i--) {
        if (binary[i] == '1') {
            decimal += base;
        }
        base = base * 2;
    }

    return decimal;
}

int octalToDecimal(char *octal) {
    int decimal = 0;
    int base = 1;
    int length = strlen(octal);

    for (int i = length - 1; i >= 0; i--) {
        decimal += (octal[i] - '0') * base;
        base = base * 8;
    }

    return decimal;
}

int hexadecimalToDecimal(char *hexadecimal) {
    int decimal = 0;
    int base = 1;
    int length = strlen(hexadecimal);

    for (int i = length - 1; i >= 0; i--) {
        if (hexadecimal[i] >= '0' && hexadecimal[i] <= '9') {
            decimal += (hexadecimal[i] - '0') * base;
        } else if (hexadecimal[i] >= 'A' && hexadecimal[i] <= 'F') {
            decimal += (hexadecimal[i] - 'A' + 10) * base;
        }
        base = base * 16;
    }

    return decimal;
}

int main() {
    int choice;
    char number[32];

    printf("Escolha a conversão:\n");
    printf("1. Decimal para Binário\n");
    printf("2. Decimal para Octal\n");
    printf("3. Decimal para Hexadecimal\n");
    printf("4. Binário para Decimal\n");
    printf("5. Octal para Decimal\n");
    printf("6. Hexadecimal para Decimal\n");
    printf("Sua escolha: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Digite o número decimal: ");
            int decimal;
            scanf("%d", &decimal);
            decimalToBinary(decimal);
            break;
        case 2:
            printf("Digite o número decimal: ");
            scanf("%d", &decimal);
            decimalToOctal(decimal);
            break;
        case 3:
            printf("Digite o número decimal: ");
            scanf("%d", &decimal);
            decimalToHexadecimal(decimal);
            break;
        case 4:
            printf("Digite o número binário: ");
            scanf("%s", number);
            printf("Decimal: %d\n", binaryToDecimal(number));
            break;
        case 5:
            printf("Digite o número octal: ");
            scanf("%s", number);
            printf("Decimal: %d\n", octalToDecimal(number));
            break;
        case 6:
            printf("Digite o número hexadecimal: ");
            scanf("%s", number);
            printf("Decimal: %d\n", hexadecimalToDecimal(number));
            break;
        default:
            printf("Opção inválida!\n");
            break;
    }

    return 0;
}
