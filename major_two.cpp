#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>

int main()
{
    std::string name;
    int destination;
    int weather;
    double budget;
    char activity;

    std::cout << "================================================================" << std::endl;
    std::cout << "             BELIZE TRAVEL & ACTIVITY ADVISOR SYSTEM              " << std::endl;
    std::cout << "               Ministry of Tourism & Civil Aviation             " << std::endl;
    std::cout << "================================================================" << std::endl;
    std::cout << std::endl;

    std::cout << "Enter Lead Traveler Name: ";
    std::getline(std::cin, name);

    std::cout << std::endl;
    std::cout << "Select Destination Zone:" << std::endl;
    std::cout << "  [1] Coastal / Cayes (Ambergris Caye, Caye Caulker, Placencia)" << std::endl;
    std::cout << "  [2] Inland Heartland (Cayo District, San Ignacio, Pine Ridge)" << std::endl;
    std::cout << "  [3] Southern Rainforest (Stann Creek, Toledo, Hopkins)" << std::endl;
    std::cout << "Select Destination [1-3]: ";
    std::cin >> destination;
    while (std::cin.fail() || destination < 1 || destination > 3)
    {
        std::cin.clear();
        std::cin.ignore(1000, '\n');
        std::cout << "[ERROR] Invalid selection. Enter a number from 1 to 3: ";
        std::cin >> destination;
    }

    std::cout << std::endl;
    std::cout << "Current Weather Forecast:" << std::endl;
    std::cout << "  [1] Clear, Sunny Tropical" << std::endl;
    std::cout << "  [2] Intermittent Rain / Cloud Cover" << std::endl;
    std::cout << "  [3] Severe Weather / Small Craft Advisory" << std::endl;
    std::cout << "Select Weather Condition [1-3]: ";
    std::cin >> weather;
    while (std::cin.fail() || weather < 1 || weather > 3)
    {
        std::cin.clear();
        std::cin.ignore(1000, '\n');
        std::cout << "[ERROR] Invalid selection. Enter a number from 1 to 3: ";
        std::cin >> weather;
    }

    std::cout << std::endl;
    std::cout << "Enter Expected Daily Budget per Person ($ USD): ";
    std::cin >> budget;
    while (std::cin.fail() || budget < 0.0)
    {
        std::cin.clear();
        std::cin.ignore(1000, '\n');
        std::cout << "[ERROR] Invalid amount. Enter 0.00 or more: ";
        std::cin >> budget;
    }

    std::cout << std::endl;
    std::cout << "Primary Activity Interest:" << std::endl;
    std::cout << "  [A] Adventure & Marine Expeditions" << std::endl;
    std::cout << "  [C] Cultural Tours & Culinary Workshops" << std::endl;
    std::cout << "  [R] Relaxation & Coastal Leisure" << std::endl;
    std::cout << "Select Activity [A/C/R]: ";
    std::cin >> activity;
    activity = toupper(activity);
    while (activity != 'A' && activity != 'C' && activity != 'R')
    {
        std::cout << "[ERROR] Invalid selection. Enter A, C, or R: ";
        std::cin >> activity;
        activity = toupper(activity);
    }

    std::string destinationName;
    std::string weatherName;
    std::string tierName;
    std::string activityName;
    int tier;

    if (budget < 75.0)
    {
        tier = 1;
        tierName = "Tier 1 (Backpacker / Economy";
    }
    else if (budget <= 250.0)
    {
        tier = 2;
        tierName = "Tier 2 (Explorer / Moderate";
    }
    else
    {
        tier = 3;
        tierName = "Tier 3 (Luxury";
    }

    if (activity == 'A')
    {
        activityName = "Adventure & Marine Expeditions";
    }
    else if (activity == 'C')
    {
        activityName = "Cultural Tours & Culinary Workshops";
    }
    else
    {
        activityName = "Relaxation & Coastal Leisure";
    }

    if (weather == 1)
    {
        weatherName = "Clear, Sunny Tropical";
    }
    else if (weather == 2)
    {
        weatherName = "Intermittent Rain / Cloud Cover";
    }
    else
    {
        weatherName = "SEVERE WEATHER / SMALL CRAFT ADVISORY";
    }

    std::cout << std::endl;
    std::cout << "Generating tailored travel advisory... Done." << std::endl;
    std::cout << std::endl;

    std::cout << std::fixed << std::setprecision(2);

    if (weather == 3)
    {
        std::string notice1;
        std::string notice2;
        std::string logistic1;
        std::string logistic2;

        if (destination == 1)
        {
            destinationName = "Coastal / Cayes";
            notice1 = ">> ALL MARINE & WATER-BASED ACTIVITIES ARE SUSPENDED.";
            notice2 = "   The Belize Port Authority has issued a small craft warning.\n   Navigating reef channels or water taxi transit is strictly hazardous.";
            logistic1 = " * Shelter in concrete accommodations.";
            logistic2 = " * Stay tuned to the National Emergency Management Organization (NEMO).";
        }
        else if (activity == 'A')
        {
            if (destination == 2)
            {
                destinationName = "Inland Heartland";
            }
            else
            {
                destinationName = "Southern Rainforest";
            }
            notice1 = ">> ADVISORY: FLASH FLOOD WARNING FOR ALL RIVER NETWORKS.";
            notice2 = "   Suspend caving and river crossings; remain in urban centers.";
            logistic1 = " * Remain in town center accommodations.";
            logistic2 = " * Stay tuned to the National Emergency Management Organization (NEMO).";
        }
        else
        {
            if (destination == 2)
            {
                destinationName = "Inland Heartland";
            }
            else
            {
                destinationName = "Southern Rainforest";
            }
            notice1 = ">> SEVERE WEATHER ADVISORY IN EFFECT.";
            notice2 = "   Avoid river crossings and remain in urban centers.";
            logistic1 = " * Remain in town center accommodations.";
            logistic2 = " * Stay tuned to the National Emergency Management Organization (NEMO).";
        }

        std::cout << "================================================================" << std::endl;
        std::cout << "            *** SPECIAL WEATHER WARNING ADVISORY ***            " << std::endl;
        std::cout << "================================================================" << std::endl;
        std::cout << "Traveler Name    : " << name << std::endl;
        std::cout << "Destination      : " << destinationName << std::endl;
        std::cout << "Weather Profile  : " << weatherName << std::endl;
        std::cout << "Budget Tier      : " << tierName << ": $" << budget << " USD/day)" << std::endl;
        std::cout << "----------------------------------------------------------------" << std::endl;
        std::cout << "SAFETY OVERRIDE NOTICE:" << std::endl;
        std::cout << notice1 << std::endl;
        std::cout << notice2 << std::endl;
        std::cout << std::endl;
        std::cout << "RECOMMENDED EXPERIENCE:" << std::endl;
        std::cout << ">> Indoor Cultural Cooking Masterclass & Chocolate Making Workshop" << std::endl;
        std::cout << "   Shift plans to town center facilities. Learn traditional " << std::endl;
        std::cout << "   Maya and Garifuna culinary arts while remaining protected indoors." << std::endl;
        std::cout << std::endl;
        std::cout << "RECOMMENDED GEAR CHECKLIST:" << std::endl;
        std::cout << " * Emergency LED flashlight / headlamp" << std::endl;
        std::cout << " * Waterproof storm jacket" << std::endl;
        std::cout << " * Battery power bank for mobile phones" << std::endl;
        std::cout << std::endl;
        std::cout << "LOGISTICAL ADVISORY:" << std::endl;
        std::cout << logistic1 << std::endl;
        std::cout << logistic2 << std::endl;
        std::cout << "================================================================" << std::endl;
        std::cout << "Enjoy your travels in Belize - \"Mother Nature's Best Kept Secret\"!" << std::endl;
        return 0;
    }

    std::string experience;
    std::string detail1;
    std::string detail2;
    std::string gear1;
    std::string gear2;
    std::string gear3;
    std::string logistic1;
    std::string logistic2;

    switch (destination)
    {
    case 1:
        destinationName = "Coastal / Cayes";
        if (weather == 1 && tier == 1)
        {
            experience = "Caye Caulker \"Split\" Swimming & Beach Cycling";
            detail1 = "   Swim at the Split and cycle the island on a rented bike.";
            detail2 = "   Conditions are sunny and ideal for outdoor island activities.";
            gear1 = "Reusable water container";
            gear2 = "Sun hat";
            gear3 = "UV polarized glasses";
            logistic1 = "Water taxi transit running on regular schedule.";
            logistic2 = "Choose budget-friendly local guesthouses and eateries.";
        }
        else if (weather == 1 && activity == 'A' && (tier == 2 || tier == 3))
        {
            experience = "Hol Chan Marine Reserve & Shark Ray Alley Guided Snorkel Tour";
            detail1 = "   Take an authorized local boat charter to the barrier reef. ";
            detail2 = "   Marine visibility is optimal under current sunny conditions.";
            gear1 = "Reef-safe mineral sunscreen (Oxybenzone-free)";
            gear2 = "Polarized sunglasses and UV rash guard";
            gear3 = "High-capacity waterproof dry bag";
            logistic1 = "Water taxi transit running on regular schedule.";
            logistic2 = "Book authorized tour guides with BTB (Belize Tourism Board) license.";
        }
        else
        {
            experience = "Traditional Garifuna Drum Making & Culinary Tasting";
            detail1 = "   Learn Garifuna drum making and sample traditional dishes.";
            detail2 = "   A relaxed cultural option for any coastal conditions.";
            gear1 = "Light windbreaker";
            gear2 = "Waterproof dry-bag for mobile devices";
            gear3 = "Sun hat";
            logistic1 = "Water taxi transit may be delayed in rain or cloud cover.";
            logistic2 = "Confirm workshop times with your hotel or local guide.";
        }
        break;
    case 2:
        destinationName = "Inland Heartland";
        if (weather == 1 && activity == 'A')
        {
            experience = "Actun Tunichil Muknal (ATM) Cave Exploration";
            detail1 = "   Guided cave trek to the Maya ceremonial chambers.";
            detail2 = "   Sunny conditions keep river crossings at a safe level.";
            gear1 = "Closed-toe trail shoes";
            gear2 = "Quick-dry synthetic clothing";
            gear3 = "Change of dry socks";
            logistic1 = "Book authorized cave guides in advance.";
            logistic2 = "Cameras are not permitted inside the cave.";
        }
        else if (weather == 1 && activity == 'C')
        {
            experience = "Self-Guided Tour of Xunantunich Mayan Temples";
            detail1 = "   Cross the river by hand-cranked ferry to reach the ruins.";
            detail2 = "   Sunny conditions are ideal for climbing the temples.";
            gear1 = "Mosquito repellent";
            gear2 = "Local ferry tip money";
            gear3 = "Hydration pack";
            logistic1 = "The ferry crossing is free; tips are appreciated.";
            logistic2 = "Start early to avoid the midday heat.";
        }
        else if (weather == 2 && activity == 'A')
        {
            experience = "Barton Creek Cave Canoe Expedition (Covered Canopy)";
            detail1 = "   Paddle by canoe through the cave under a natural canopy.";
            detail2 = "   A good adventure choice while rain is in the forecast.";
            gear1 = "Poncho";
            gear2 = "Dry pack";
            gear3 = "Headlamp with fresh alkaline batteries";
            logistic1 = "Book authorized tour guides with BTB (Belize Tourism Board) license.";
            logistic2 = "Check river levels with your guide before departure.";
        }
        else
        {
            experience = "Inland Spa & River Cruise";
            detail1 = "   Enjoy a relaxing spa treatment and a calm river cruise.";
            detail2 = "   A comfortable option for any inland conditions.";
            gear1 = "Light windbreaker";
            gear2 = "Mosquito repellent";
            gear3 = "Waterproof dry-bag for mobile devices";
            logistic1 = "Reserve spa and cruise times in advance.";
            logistic2 = "Confirm river conditions before boarding.";
        }
        break;
    case 3:
        destinationName = "Southern Rainforest";
        if (tier == 3 && (activity == 'R' || activity == 'A'))
        {
            experience = "Luxury Eco-Lodge Birding Canopy Walk & Cocoa Tour";
            detail1 = "   Walk the forest canopy with a bird guide and tour a cocoa farm.";
            detail2 = "   Conditions are suitable for rainforest exploration.";
            gear1 = "Insect bite soothing cream";
            gear2 = "Binoculars";
            gear3 = "Moisture-wicking linen";
            logistic1 = "Book the eco-lodge and private guides in advance.";
            logistic2 = "Early morning is best for birdwatching.";
        }
        else if (activity == 'A')
        {
            experience = "Bocawina Rainforest Hiking";
            detail1 = "   Hike rainforest trails to waterfalls in the Stann Creek area.";
            detail2 = "   Trails may be muddy after rain.";
            gear1 = "Closed-toe trail shoes";
            gear2 = "Mosquito repellent";
            gear3 = "Hydration pack";
            logistic1 = "Hire a licensed local guide for trail hikes.";
            logistic2 = "Carry enough drinking water for the full hike.";
        }
        else
        {
            experience = "Hopkins Garifuna Drumming & Chocolate Making";
            detail1 = "   Enjoy Garifuna drumming and make chocolate from local cocoa.";
            detail2 = "   A cultural option for any southern conditions.";
            gear1 = "Mosquito repellent";
            gear2 = "Light windbreaker";
            gear3 = "Sun hat";
            logistic1 = "Confirm workshop and drumming times with your hotel.";
            logistic2 = "Book authorized tour guides with BTB (Belize Tourism Board) license.";
        }
        break;
    }

    std::cout << "================================================================" << std::endl;
    std::cout << "                 CURATED BELIZE TRAVEL ITINERARY                " << std::endl;
    std::cout << "================================================================" << std::endl;
    std::cout << "Traveler Name    : " << name << std::endl;
    std::cout << "Destination      : " << destinationName << std::endl;
    if (destination == 1 && weather == 1)
    {
        std::cout << "Weather Profile  : " << weatherName << " (Safe for Offshore Excursions)" << std::endl;
    }
    else
    {
        std::cout << "Weather Profile  : " << weatherName << std::endl;
    }
    std::cout << "Budget Tier      : " << tierName << ": $" << budget << " USD/day)" << std::endl;
    std::cout << "Selected Focus   : " << activityName << std::endl;
    std::cout << "----------------------------------------------------------------" << std::endl;
    std::cout << "RECOMMENDED EXPERIENCE:" << std::endl;
    std::cout << ">> " << experience << std::endl;
    std::cout << detail1 << std::endl;
    std::cout << detail2 << std::endl;
    std::cout << std::endl;
    std::cout << "RECOMMENDED GEAR CHECKLIST:" << std::endl;
    std::cout << " * " << gear1 << std::endl;
    std::cout << " * " << gear2 << std::endl;
    std::cout << " * " << gear3 << std::endl;
    std::cout << std::endl;
    std::cout << "LOGISTICAL ADVISORY:" << std::endl;
    std::cout << " * " << logistic1 << std::endl;
    std::cout << " * " << logistic2 << std::endl;
    std::cout << "================================================================" << std::endl;
    std::cout << "Enjoy your travels in Belize - \"Mother Nature's Best Kept Secret\"!" << std::endl;

    return 0;
}