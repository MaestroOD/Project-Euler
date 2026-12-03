/* <p>The sum of the primes below $10$ is $2 + 3 + 5 + 7 = 17$.</p>
<p>Find the sum of all the primes below two million.</p>
*/

#include <iostream>
#include <cmath>

int main()
{

    long long sum = 2;  // skipping 2 so we can iterate over only odd numbers
    for (long long i = 3; i<2000000 ; i = i + 2)
    {

        bool is_prime = true;

        // typically low factors are more likely to invalidate primes first (right?)
        for (long long j = 3; j <= sqrt(i); j=j+2)
        {
            if (i % j == 0)
            {
                is_prime = false;
                break;
            }
        }

        if (is_prime) {
            sum = sum + i;
            //std::cout << i << " added, new sum is " << sum << "\n";
        }
    }

    std::cout << sum << "\n";

    return 0;
}
