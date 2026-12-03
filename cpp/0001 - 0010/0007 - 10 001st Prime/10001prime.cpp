/* <p>By listing the first six prime numbers: $2, 3, 5, 7, 11$, and $13$, we can see that the $6$th prime is $13$.</p>
<p>What is the $10\,001$st prime number?</p>

 */

#include <iostream>
#include <cmath>

int main()
{

    int primes_found = 1; // skipping '2' -> iterate only over odd numbers

    for (long long i = 3; primes_found != 10001; i = i + 2)
    {

        bool is_prime = true;

        // typically low factors are more likely to invalidate primes first (right?)
        for (long long j = 2; j <= sqrt(i); j++)
        {
            if (i % j == 0)
            {
                is_prime = false;
                break;
            }
        }

        if (is_prime) {
            primes_found++;
            std::cout << i << " is the " << primes_found << " prime number.\n";
        }

        if (primes_found == 10001) {
            std::cout << i << "\n";
        }
    }

    return 0;
}
