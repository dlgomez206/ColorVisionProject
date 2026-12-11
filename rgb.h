#ifndef RGB_H
#define RGB_H

class rgb
{
  private:
    unsigned int m_red;
    unsigned int m_green;
    unsigned int m_blue;
  public:
    rgb();
    void setRGB(unsigned int red, unsigned int green, unsigned int blue);
    unsigned int getRed() const;
    unsigned int getGreen() const;
    unsigned int getBlue() const;
};

#endif 
