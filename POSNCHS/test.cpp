#include <iostream>
#include <vector>

int main() {
    int n = 1000;
    std::vector<bool> isPrime(n, true); // Boolean array for numbers < 1000
    isPrime[0] = isPrime[1] = false;    // 0 and 1 are not prime numbers

    // Sieve of Eratosthenes to mark non-prime numbers
    for (int i = 2; i * i < n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j < n; j += i) {
                isPrime[j] = false;
            }
        }
    }

    // Print the prime boolean array
    std::cout << "bool isPrime[1000] = {";
    for (int i = 0; i < n; i++) {
        std::cout << (isPrime[i] ? "true" : "false");
        if (i < n - 1) std::cout << ", ";
    }
    std::cout << "};" << std::endl;

    return 0;
}
