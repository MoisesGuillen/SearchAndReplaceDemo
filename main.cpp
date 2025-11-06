// Search & Replace Demo
// Guillen, Moises
// Example w/ std::string::find() and replace() to replace the 1st occurrence of a pattern

#include <iostream>
#include <string>
int main() {

    std::string source{"Good morning"};
    std::string pattern{"d m"};
    std::string replacement{"*"};

    std::cout << "Source: " << source << '\n';
    std::cout << "Pattern: " << pattern << '\n';
    std::cout << "Replacement: " << replacement << "\n\n";

    size_t position{ source.find(pattern) };
    if (position != std::string::npos) {
        source.replace(position, pattern.length(), replacement);
    }

    std::cout << "After replacement: " << source << '\n';

    /*
    size_t is an unsigned integer type (meaning it cant be (-)
    used for sizes and indexes in memory
    C++ uses it instead of 'int' because it's guaranteed to be big enough
    to store the size of any object in memory
         size_t i=0      is like int i=0

    .find() method searches your string for the 1st occurrence of whatever substring you pass in
    it returns the index (of type size_t) where the pattern starts
    if it doesn't find anything, it returns string::npos

    std::string::npos    'npos' == no position (same as NOT FOUND)
    It's a constant defined as the largest possible size_t value
    if .find() doesn't find the substring, it returns this weird number to signal "nothing matched"
         if (position != std::string::npos) ==> Only do the replacement IF we did find the pattern

    .replace(position, length, replacement)
    this replaces a portion of the string with another string using parameters
    position     -> where to start replacing
    length       -> how many chars to remove
    replacement  -> what string to insert there instead
         source.replace(position, pattern.length(), replacement);
     ==> "Starting at index 'position', remove pattern.length() chars, and insert the string replacement"

                     "Good morning"
              position = 3, pattern = "d m", replacement = "*"
                       "Goo*orning"

    .length() returns the number of chars in the string
    pattern.length() gives you how many chars of the pattern you're replacing
                     string pattern = "d m";
                     cout << pattern.length();   --> prints 3

    Summary
    1) .find("d m")        --> finds the pattern at position 3 in "Good morning!"
    2) it returns 3
    3) 3 != npos     so we go inside if statement
    4) .replace(3, 3, "*") --> removes 3 chars starting at index 3 and inserts *
    5) Final result:     Goo*orning
    */

    return 0;
}
