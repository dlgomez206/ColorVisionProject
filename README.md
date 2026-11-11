# Color Clash Checker

## Description

**version 2.0**
This program asks the user to input color names in lowercase. It can be any color. It is then checked to see if the color is in a good or bad color combo. If it is, it displays if it is good or bad and the colors that they are. If none are found, it displays that no bad or good color combo were found.


## Developer

Donny Gomez

## Example

To run the program, give the following commands:

```
g++ --std=c++11 *.cpp -o cvp
./cvp
```

Here is an example of the program running:

```
Inputs:

Donny Gomez
red
green
black
white
blue

Output:

Welcome to the Color Clash Checker(CCC).
We get input on colors you have difficulty seeing and then compute if the colors clash.
To get started please enter your name: Donny Gomez

Hello Donny Gomez. What colors do you struggle to see(pick 5)?
If your color has more than one word, put it together. EX: darkgrey
Type in your color(lowrcase): red
Type in your color(lowrcase): green
Type in your color(lowrcase): black
Type in your color(lowrcase): white
Type in your color(lowrcase): blue

Good color combo: black and white
Bad color combo: red and green
```