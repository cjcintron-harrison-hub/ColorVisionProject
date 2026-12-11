#ifndef COLOR_BLINDNESS_H
#define COLOR_BLINDNESS_H
#include <iostream>
#include <vector>
#include <string>
#include <random>
#include <unordered_map>
#include <unordered_set>
#include<fstream>
using namespace std;

using ColorMap = unordered_map<string, unordered_set<string>>;

const ColorMap protanopia =
{
  {"Black", {"Red"}},
  {"Red", {"Black", "Brown", "Midnight Green"}},
  {"Brown", {"Red", "Midnight Green"}},
  {"Midnight Green", {"Red", "Brown"}},
  {"Magenta", {"Blue", "Light Blue"}},
  {"Blue", {"Magenta"}},
  {"Light Blue", {"Magenta"}}
};

const ColorMap deuteranopia =
{
  {"Gray", {"Pink", "Persian Green", "Muted Purple", "Midnight Green"}},
  {"Light Gray", {"Pink", "Light Pink"}},
  {"Pink", {"Gray", "Light Gray", "Persian Green", "Sea Foam Green"}},
  {"Light Pink", {"Light Gray", "Sea Foam Green"}},
  {"Persian Green", {"Gray", "Pink"}},
  {"Sea Foam Green", {"Pink", "Light Pink"}},
  {"Muted Purple", {"Gray"}},
  {"Midnight Green", {"Gray"}}
};

const ColorMap tritanopia = 
{
  {"Green", {"Blue", "Light Blue"}},
  {"Blue", {"Green", "Midnight Green"}},
  {"Dark Blue", {"Midnight Green"}},
  {"Light Blue", {"Green", "Persian Green"}},
  {"Midnight Green", {"Blue", "Dark Blue"}},
  {"Persian Green", {"Light Blue"}},
  {"Cyan", {"Bright Green"}},
  {"Bright Green", {"Cyan"}},
  {"Yellow", {"Orange", "Bright Orange", "Light Pink"}},
  {"Orange", {"Yellow", "Light Pink", "Pink", "Magenta"}},
  {"Bright Orange", {"Yellow", "Light Pink", "Pink", "Magenta"}},
  {"Dull Orange", {"Pink", "Light Pink", "Magenta"}},
  {"Pink", {"Orange", "Bright Orange", "Dull Orange"}},
  {"Light Pink", {"Yellow", "Orange", "Bright Orange", "Dull Orange"}},
  {"Magenta", {"Orange", "Bright Orange", "Dull Orange"}},
  {"Purple", {"Brown"}},
  {"Brown", {"Purple"}}
};

const ColorMap red_green =
{
  {"Red", {"Green", "Dull Orange"}},
  {"Green", {"Red", "Orange", "Dull Orange", "Bright Orange"}},
  {"Bright Green", {"Orange", "Bright Orange"}},
  {"Orange", {"Green", "Bright Green"}},
  {"Bright Orange", {"Green", "Bright Green"}},
  {"Dull Orange", {"Red", "Green", "Brown", "Midnight Green"}},
  {"Blue", {"Purple"}},
  {"Dark Blue", {"Purple", "Muted Purple"}},
  {"Purple", {"Blue", "Dark Blue"}},
  {"Muted Purple", {"Dark Blue"}},
  {"Brown", {"Dull Orange"}},
  {"Midnight Green", {"Dull Orange"}}
};

const ColorMap allDeficiencies =
{
  {"Black", {"Dark Gray", "Brown", "Muted Purple", "Midnight Green"}},
  {"Dark Gray", {"Black", "Dark Blue", "Midnight Green"}},
  {"Brown", {"Black"}},
  {"Muted Purple", {"Black", "Purple"}},
  {"Midnight Green", {"Black", "Dark Gray"}},
  {"White", {"Bright Yellow", "Cyan"}},
  {"Bright Yellow", {"White", "Bright Green"}},
  {"Cyan", {"White"}},
  {"Blue", {"Dark Blue"}},
  {"Dark Blue", {"Blue", "Dark Gray"}},
  {"Green", {"Persian Green"}},
  {"Persian Green", {"Green"}},
  {"Yellow", {"Bright Green"}},
  {"Bright Green", {"Yellow", "Bright Yellow"}},
  {"Orange", {"Bright Orange", "Dull Orange"}},
  {"Bright Orange", {"Orange", "Dull Orange"}},
  {"Dull Orange", {"Orange", "Bright Orange"}},
  {"Purple", {"Muted Purple"}},
  {"Magenta", {"Pink", "Light Pink"}},
  {"Pink", {"Magenta", "Light Pink"}},
  {"Light Pink", {"Magenta", "Pink"}}
};

class ColorBlindness
{
  private:
  string color_1;
  string color_2;
  string blindnessType;
  bool m_Protanopia;
  bool m_Deuteranopia;
  bool m_Tritanopia;
  
  public:
  ColorBlindness();
  void updateColor(string color1, string color2);
  string getBlindnessType();
  bool colorPair(const ColorMap& colorP, string color_1, string color_2);
  bool checkProtan();
  bool checkDeuteran();
  bool checkTritan();
  void reset();
};

#endif