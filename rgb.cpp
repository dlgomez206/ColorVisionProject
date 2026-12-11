#include "rgb.h"
#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <fstream>

using namespace std;

rgb::rgb()
{
  m_red = 0;
  m_green = 0;
  m_blue = 0;
}
void rgb::setRGB(unsigned int red, unsigned int green, unsigned int blue)
{
    m_red = red;
    m_green = green;
    m_blue = blue;
}
unsigned int rgb::getRed() const
{
  return m_red;
}
unsigned int rgb::getGreen() const
{
  return m_green;
}
unsigned int rgb::getBlue() const
{
  return m_blue;
}