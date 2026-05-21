# Pi Pico Keypad Scanner

Scanner de teclado matricial 4x4 para Raspberry Pi Pico usando Arduino IDE.

## Hardware

- Raspberry Pi Pico
- Keypad matricial 4x4

## Pinos

| Sinal | GPIO |
|-------|------|
| ROW 1 | GP9  |
| ROW 2 | GP8  |
| ROW 3 | GP7  |
| ROW 4 | GP6  |
| COL 1 | GP5  |
| COL 2 | GP4  |
| COL 3 | GP3  |
| COL 4 | GP2  |

## Como Usar

1. Abra `pi_pico.ino` no Arduino IDE
2. Instale a biblioteca `Keypad` (Library Manager)
3. Selecione a board "Raspberry Pi Pico"
4. Faca upload via USB

## Serial Output

Cada tecla pressionada e enviada via Serial a 115200 baud:

```
Botao pressionado: 1
Botao pressionado: A
Botao pressionado: #
```

## Layout do Teclado

```
1  2  3  A
4  5  6  B
7  8  9  C
*  0  #  D
```

## Dependencias

- Arduino IDE
- Board support package: Raspberry Pi Pico/RP2040
- Biblioteca: `Keypad`
