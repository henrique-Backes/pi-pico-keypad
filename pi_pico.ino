#include <Keypad.h>
#include "config.h"

// Mapeamento visual das teclas do teclado 4x4
// Você pode mudar os caracteres aqui de acordo com o que quer enviar depois
char keys[KEYPAD_ROWS][KEYPAD_COLS] = {
  { '1', '2', '3', 'A' },
  { '4', '5', '6', 'B' },
  { '7', '8', '9', 'C' },
  { '*', '0', '#', 'D' }
};

// Arrays de pinos instanciados usando as macros do config.h
byte rowPins[KEYPAD_ROWS] = {PIN_ROW_1, PIN_ROW_2, PIN_ROW_3, PIN_ROW_4};
byte colPins[KEYPAD_COLS] = {PIN_COL_1, PIN_COL_2, PIN_COL_3, PIN_COL_4};

// Instanciação do objeto macropad passando as configurações
Keypad macropad = Keypad(makeKeymap(keys), rowPins, colPins, KEYPAD_ROWS, KEYPAD_COLS);

void
setup()
{
    Serial.begin(115200);
}

void
loop()
{
    // Faz a varredura da matriz e retorna a tecla pressionada
    char key = macropad.getKey();

    // Se a variável 'key' não for nula (ou seja, algo foi pressionado)
    if (key)
    {
        Serial.printf("Botão pressionado: %c \n", key);
    }
}