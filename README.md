# Number Guessing Game

A small number guessing game written in C. The computer picks a secret number, and you keep guessing until you find it — with a hint after every wrong guess.

## Tech stack

C (standard library only — `stdio.h`, `stdlib.h`, `time.h`)

## How it works

- The computer picks a random secret number between 1 and 10
- You type a guess; if it's wrong, the game tells you whether your guess was larger or smaller than the secret number
- You keep guessing until you get it right

## How I built it

One file, `Number Guessing.c`. `srand(time(0))` seeds the random number generator so the secret number is different every run, `rand() % 10 + 1` picks a number from 1 to 10, and a `while` loop keeps asking for guesses until the guess matches the secret number.

## How to run it

**Prerequisites:** a C compiler such as GCC.

1. Compile it:
   `gcc "Number Guessing.c" -o guessing`
2. Play it:
   `./guessing`
