#include <iostream>
using namespace std;
int main()
{
    double totalDamage, damage, defensePoints, toughness, criticalDamage, totalProtection, sharpness, zero;
    char criticalHit;

    // Get information
    cout << "Weapon Damage is: ";
    cin >> damage;
    cout << "What is the sharpness level: ";
    cin >> sharpness;
    cout << "Total armor defense points is: ";
    cin >> defensePoints;
    cout << "Toughness of armor 8 for diamond, 12 for netherite otherwise 0: ";
    cin >> toughness;
    cout << "Is the hit critical y or n: ";
    cin >> criticalHit;
    criticalDamage = damage * 1.5;
    cout << "How many levels of protection total: ";
    cin >> totalProtection;
    zero = 0;

    // Calculate sharpness
    if (sharpness != 0)
    {
        sharpness = 1 - max(zero, sharpness - 1) + 1;
        damage = damage + sharpness;
        criticalDamage = criticalDamage + sharpness;
    }

    // Calculate total damage
    if (criticalHit == 'n' && totalProtection == 0)
    {
        // Damage equation from official minecraft website
        totalDamage = damage * (1 - (max((defensePoints / 5), (defensePoints - ((4 * damage) / (toughness + 8)))) / 25));
        cout << "The total weapon damage is " << totalDamage;
    }
    else if (criticalHit == 'y' && totalProtection == 0)
    {
        // Damage equation from official minecraft website
        totalDamage = criticalDamage * (1 - (max((defensePoints / 5), (defensePoints - ((4 * criticalDamage) / (toughness + 8)))) / 25));
        cout << "The total weapon damage is " << totalDamage;
    }
    else if (criticalHit == 'y' && totalProtection != 0)
    {
        totalProtection = totalProtection * .04;
        defensePoints = (totalProtection + 1) * defensePoints;
        // Damage equation from official minecraft website
        totalDamage = criticalDamage * (1 - (max((defensePoints / 5), (defensePoints - ((4 * criticalDamage) / (toughness + 8)))) / 25));
        cout << "The total weapon damage is " << totalDamage;
    }
    else if (criticalHit == 'n' && totalProtection != 0)
    {
        totalProtection = totalProtection * .04;
        defensePoints = (totalProtection + 1) * defensePoints;
        // Damage equation from official minecraft website
        totalDamage = damage * (1 - (max((defensePoints / 5), (defensePoints - ((4 * damage) / (toughness + 8)))) / 25));
        cout << "The total weapon damage is " << totalDamage;
    }
    else
        cout << "Invalid";
}