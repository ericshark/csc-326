#include <iostream>
#include <unordered_map>

int main()
{
    // Declare an unordered_map
    std::unordered_map<std::string, int> ageUnorderedMap;

    // Insert key-value pairs
    ageUnorderedMap["Alice"] = 30;
    ageUnorderedMap["Bob"] = 25;
    ageUnorderedMap["Charlie"] = 35;

    // Access values using keys
    std::cout << "Alice's age: " << ageUnorderedMap["Alice"] << std::endl;

    // Iterate through the unordered_map
    std::cout << "All ages:" << std::endl;
    for (const auto &pair : ageUnorderedMap)
    {
        std::cout << pair.first << ": " << pair.second << std::endl;
    }

    return 0;
}
