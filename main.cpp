#include <iostream>
#include <cmath>
#include <vector>
#include <fstream>
#include <string>
#include "rgb.h"

using namespace std;

//FUNCTIONS
bool validColorInput(int r, int g, int b);
void compareColors(const vector<rgb> &colors, ostream &results);


int main()
{

  int r = 0;
  int g = 0;
  int b = 0;

  rgb color;

  //opens the files that have the good and bad color combos
  fstream results("results.txt", ios::out);

  //gets a list of user colors and stores them for later reference
  vector<rgb> Colors;

  //has the user be announed by what they want to be called
  string userName = "";

  //checks to see if the files opened correctly
  if(!(results.is_open()))
  {
    cout << "Could not open files." << endl;
    return 1;
  }

  cout << "Welcome to the Color Clash Checker(CCC).\nWe get input on colors you have difficulty seeing and then compute if the colors clash.\nTo get started please enter your name: ";
  getline(cin,userName);

  cout << "\nHello " << userName << ". What colors do you struggle to see(pick 5)?\nIf you have less than 5 colors, enter 256 on any of the color inputs to break." << endl;
          
  //goes and gets users colors 5 different times
  for (int i = 0; i < 5; i++)
  {
    cout << "Input colors in RGB format (0-255)." << endl;
    cout << "R: ";
    cin >> r;
    cout << "G: ";
    cin >> g;
    cout << "B: ";
    cin >> b;
    if (!validColorInput(r, g, b))
    {
      cout << "Invalid input. Please enter values between 0 and 255." << endl;
      i--;
      continue;
    }
    //if the user types in any value of 256 it breaks from the loop
    if(r == 256 || g == 256 || b == 256)
    {
      break;
    }
    color.setRGB(r, g, b);
    Colors.push_back(color);
  }

  //function to compare colors and diplays results
  compareColors(Colors, results);

  //empty space
  cout << "\n";

  //tells user to where to check results
  cout << "To check results, go to results.txt!" << endl;


  return 0;
}

//FUNCTIONS

//checks to see if the color is actally between 0-256
bool validColorInput(int r, int g, int b)
{
  if (r < 0 || r > 256 || g < 0 || g > 256 || b < 0 || b > 256)
  {
    return false;
  }
  return true;
}

//logic behind the comparision between all colors
void compareColors(const vector<rgb> &colors, ostream &results)
{
  for (size_t i = 0; i < colors.size(); i++)
  {
    for (size_t j = i + 1; j < colors.size(); j++)
    {
      //BT.601 Equation
      double brightnessI = 0.299 * colors[i].getRed() + 0.587 * colors[i].getGreen() + 0.114 * colors[i].getBlue();
      double brightnessJ = 0.299 * colors[j].getRed() + 0.587 * colors[j].getGreen() + 0.114 * colors[j].getBlue();

      //Gets absolute value of float after subtracting both.
      double diff = fabs(brightnessI - brightnessJ);

      results << "Color " << (i + 1) << " vs Color " << (j + 1) << " brightness difference: " << diff << endl;

      if (diff < 25.0)
      {
        results << "This is not a good color combo.\n" << endl;
      }
      else
      {
        results << "This is a good color combo.\n" << endl;
      }
    }
  }

  results << "Thank you for using CCC!" << endl;

}