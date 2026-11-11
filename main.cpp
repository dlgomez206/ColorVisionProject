#include <iostream>
#include <vector>
#include <fstream>
#include <string>

using namespace std;

//FUNCTIONS
void inputColors(vector<string> &colors);
bool isLwrCase(const string color);
bool isUnique(string color, vector<string> colors);
void goodColorCombo(const vector<string>& colors, const vector<string>& goodFileColor);
void badColorCombo(const vector<string>& colors, const vector<string>& badFileColor);


int main()
{

  //opens the files that have the good and bad color combos
  ifstream goodColors("goodColors.txt");
  ifstream badColors("badColors.txt");

  //gets a list of user colors and stores them for later reference
  vector<string> colors;
  
  //stores the colors from the good and bad color files for later reference
  vector<string> goodFileColor;
  vector<string> badFileColor;

  //stores the current color being read from the files
  string currentColor;

  //has the user be announed by what they want to be called
  string userName = "";

  //checks to see if the files opened correctly
  if(!(goodColors.is_open()) || !(badColors.is_open()))
  {
    cout << "Could not open files." << endl;
  }

  cout << "Welcome to the Color Clash Checker(CCC).\nWe get input on colors you have difficulty seeing and then compute if the colors clash.\nTo get started please enter your name: ";
  getline(cin,userName);

  cout << "\nHello " << userName << ". What colors do you struggle to see(pick 5)?\nIf your color has more than one word, put it together. EX: darkgrey" << endl;
          
  //goes and gets users colors 5 different times
  for (int i = 0; i < 5; i++)
  {
    inputColors(colors);
  }

  cout << "\n";

  //stores the colors from the files into vectors for later reference
  while (goodColors >> currentColor)
  {
    goodFileColor.push_back(currentColor);
  }
  while (badColors >> currentColor)
  {
    badFileColor.push_back(currentColor);
  }

  //checks to see if the colors the user inputted are good or bad combos
  goodColorCombo(colors, goodFileColor);

  cout << "\n";

  badColorCombo(colors, badFileColor);


  return 0;
}

//FUNCTIONS
//1) a function that handles a cout and cin statement and stores inside a vector
void inputColors(vector<string> &colors)
{
  string color;

  cout << "Type in your color(lowrcase): ";
  getline(cin, color);
  isLwrCase(color);
  isUnique(color, colors);

  while(!isUnique(color, colors))
  {
    cout << "You have already inputted this color. Please try again: ";
    getline(cin, color);
    isUnique(color, colors);
  }

  while(!isLwrCase(color))
  {
    cout << "Your input seems to be invalid. Please try again: ";
    getline(cin, color);
    isLwrCase(color);
  }

  if(isUnique(color, colors) && isLwrCase(color))
  {
    colors.push_back(color);
  }
  
}
//2) the colors that are taken in are compared to the two files checking to see if they are good combos or bad combos.
  //good
void goodColorCombo(const vector<string> &colors, const vector<string> &goodFileColor)
{
  bool foundCombo = false;

  for (size_t i = 0; i + 1 < goodFileColor.size(); i += 2)
  {
    bool hasFirstColor = false;
    bool hasSecondColor = false;

    for (const string& color : colors)
    {
      if (color == goodFileColor[i])
      {
        hasFirstColor = true;
      }
      if (color == goodFileColor[i + 1])
      {
        hasSecondColor = true;
      }
    }

    if (hasFirstColor && hasSecondColor)
    {
      cout << "Good color combo: " << goodFileColor[i] << " and " << goodFileColor[i + 1] << endl;
      foundCombo = true;
    }
  }

  if (!foundCombo)
  {
    cout << "No good color combos found in your colors." << endl;
  }
}

  //bad
void badColorCombo(const vector<string> &colors, const vector<string> &badFileColor)
{
  bool foundCombo = false;

  for (size_t i = 0; i + 1 < badFileColor.size(); i += 2)
  {
    bool hasFirstColor = false;
    bool hasSecondColor = false;

    for (const string& color : colors)
    {
      if (color == badFileColor[i])
      {
        hasFirstColor = true;
      }
      if (color == badFileColor[i + 1])
      {
        hasSecondColor = true;
      }
    }

    if (hasFirstColor && hasSecondColor)
    {
      cout << "Bad color combo: " << badFileColor[i] << " and " << badFileColor[i + 1] << endl;
      foundCombo = true;
    }
  }

  if (!foundCombo)
  {
    cout << "No bad color combos found in your colors." << endl;
  }

}
//4) checks to see if they typed a valid input
bool isLwrCase(const string color)
{
  if(color.empty())
  {
    return false;
  }
  for (size_t i = 0; i < color.size(); i++)
  {
    if (!(color[i] >= 'a' && color[i] <= 'z'))
    {
      return false;
    }
  }
  return true;
}
//5) checks to see if they already have the same color in the vector
bool isUnique(string newColor, vector<string> colors)
{
  for (string color : colors)
  {
    if (newColor == color)
    {
      return false;
    }
  }

  return true;
}