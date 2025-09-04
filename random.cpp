
#include <iostream>
#include <random>

int main() {
    // A random device for seeding. This provides a non-deterministic seed.
    std::random_device rd;

    // A high-quality random number engine (Mersenne Twister).
    std::mt19937 eng(rd());

    // A uniform integer distribution to generate numbers in a specific range.
    std::uniform_int_distribution<> dist(1, 100);

    // Generate and print 5 random numbers between 1 and 100.
    std::cout << "Generating 5 random numbers between 1 and 100:\n";
    for (int i = 0; i < 5; ++i) {
        std::cout << dist(eng) << "\n";
    }

    return 0;
}

