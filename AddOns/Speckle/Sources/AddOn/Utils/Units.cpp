#pragma warning(disable : 4244)

#include "Units.h"
#include <algorithm>

const std::string Units::Millimeters = "mm";
const std::string Units::Centimeters = "cm";
const std::string Units::Meters = "m";
const std::string Units::Kilometers = "km";
const std::string Units::Inches = "in";
const std::string Units::Feet = "ft";
const std::string Units::Yards = "yd";
const std::string Units::Miles = "mi";
const std::string Units::None = "none";

const std::vector<std::string> Units::SupportedUnits = {
    Units::Millimeters, Units::Centimeters, Units::Meters, Units::Kilometers,
    Units::Inches, Units::Feet, Units::Yards, Units::Miles, Units::None
};

bool Units::IsUnitSupported(const std::string& unit) 
{
    return std::find(SupportedUnits.begin(), SupportedUnits.end(), unit) != SupportedUnits.end();
}
