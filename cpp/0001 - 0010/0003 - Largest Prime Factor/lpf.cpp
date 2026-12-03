/*

<p>The prime factors of $13195$ are $5, 7, 13$ and $29$.</p>
<p>What is the largest prime factor of the number $600851475143$?</p>

*/


#include <iostream>
#include <cmath>

long long lpf(long long input);

int main () {

    long long input = 600851475143;
    long long answer = lpf(input);

    std::cout << answer << "\n";

}

// finding largest prime factor
long long lpf(long long input) {

    // starting at the square root of the input and working down until we find a prime factor
    for (long long i = sqrt(input); i > 0; i--) {
        bool is_prime = true;

        // finding a candidate factor
        if (input % i == 0) {

            // checking if the factor is prime
            // again here we start at the sqrt of the factor and check divisors
            // there are many redundant operations here....
            // for example, if it's not divisible by 4, it's obviously not divisble by 2
            // maybe here it's better to start at the bottom and work our way up?
            // you know what, i think it is. changing this.

            // checking if the factor is prime, iterating from 2-sqrt(i)
            // as soon as a factor is found, we break and say the candidate is not prime
            for (long long j = 2; j < sqrt(i); j++) {
                if (i % j == 0) {
                    is_prime = false;
                    break;
                }
            }

            if (is_prime) {
                return i;
            }
        }
    }

    std::cout << "no prime factors found! (this should be impossible lmao? i guess if u input '1' or something.)\n";
    return 0;

}