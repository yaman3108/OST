#include <iostream> // Required for input/output operations (e.g., std::cout)
#include <cstdlib>  // Required for rand() and srand() functions
#include <ctime>    // Required for time() function to seed the random number generator

int main() {
    // Seed the random number generator with the current time.
    // This ensures a different sequence of random numbers each time the program runs.
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // Define the range for the random number
    int min_val = 1;
    int max_val = 100;

    // Generate a random number within the specified range
    // (rand() % (max_val - min_val + 1)) generates a number from 0 to (max_val - min_val)
    // Adding min_val shifts the range to start from min_val
    int random_number = min_val + (std::rand() % (max_val - min_val + 1));

    // Print the generated random number
    std::cout << "Generated Random Number: " << random_number << std::endl;

    return 0; // Indicate successful program execution
}
