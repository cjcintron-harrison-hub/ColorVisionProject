#include "ColorBlindness.h"

using namespace std;

ColorBlindness::ColorBlindness()
{
  color_1 = "unkown";
  color_2 = "unkown";
  blindnessType = "Protanopia and Deuteranopia";
  m_Protanopia = false;
  m_Deuteranopia = false;
  m_Tritanopia = false;
}

void ColorBlindness::updateColor(string color1, string color2)
{
  color_1 = color1;

  color_2 = color2;
}

bool ColorBlindness::colorPair(const ColorMap& colorP, string color_1, string color_2)
{
  auto it = colorP.find(color_1);
  return it != colorP.end() && it->second.count(color_2) > 0;
}

bool ColorBlindness::checkProtan()
{
  m_Protanopia = colorPair(protanopia, color_1, color_2) || colorPair(red_green, color_1, color_2) || colorPair(allDeficiencies, color_1, color_2);
  return m_Protanopia;
}

bool ColorBlindness::checkDeuteran()
{
  m_Deuteranopia = colorPair(deuteranopia, color_1, color_2) || colorPair(red_green, color_1, color_2) || colorPair(allDeficiencies, color_1, color_2);
  return m_Deuteranopia;
}

bool ColorBlindness::checkTritan()
{
  m_Tritanopia = colorPair(tritanopia, color_1, color_2) || colorPair(allDeficiencies, color_1, color_2);
  return m_Tritanopia;
}

string ColorBlindness::getBlindnessType()
{
  checkProtan();
  checkDeuteran();
  checkTritan();
  if(m_Protanopia == true && m_Deuteranopia == false && m_Tritanopia == false)
  {
    blindnessType = "Protanopia";
    return blindnessType;
  }
  else if(m_Protanopia == false && m_Deuteranopia == true && m_Tritanopia == false)
  {
    blindnessType = "Deuteranopia";
    return blindnessType;
  }
  else if(m_Protanopia == false && m_Deuteranopia == false && m_Tritanopia == true)
  {
    blindnessType = "Tritanopia";
    return blindnessType;
  }
  else if(m_Protanopia == true && m_Deuteranopia == true && m_Tritanopia == false)
  {
    blindnessType = "Protanopia and Deuteranopia";
    return blindnessType;
  }
  else if(m_Protanopia == true && m_Tritanopia == true && m_Deuteranopia == true)
  {
    blindnessType = "Protanopia, Deuteranopia, and Tritanopia";
    return blindnessType;
  }
  else
  {
    blindnessType = "can be seen by everyone";
    return blindnessType;
  }
}

void ColorBlindness::reset()
{
  color_1 = "none";
  checkProtan();
  checkDeuteran();
  checkTritan();
}
