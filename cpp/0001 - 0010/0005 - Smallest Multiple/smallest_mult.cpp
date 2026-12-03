/*

<p>$2520$ is the smallest number that can be divided by each of the numbers from $1$ to $10$ without any remainder.</p>
<p>What is the smallest positive number that is <strong class="tooltip">evenly divisible<span class="tooltiptext">divisible with no remainder</span></strong> by all of the numbers from $1$ to $20$?</p>

*/

// initial naive thought: just multiply them all together lmao.
// actually maybe this is a good starting point? and then we just divide out "duplicate" prime factors?
// ex. -> 1, 2, 3, 4, 5 -> 120 (divide by the '2' that appears in both 2's factors and 4's) -> 60

// thoughts: break down the numbers 1-20 into their prime factors -> generate a minimal set of prime factors that include all subsets?

// what if i just... checked to see if numbers in the input list are already entirely contained within another

// like 1-20 -> 20, 19, 18, 17, 16, 15, 14, 13, 12, 11. right? since 10-1 prime factors are already included in these numbers entirely. but i still think there's redundency here, yeah? like 12 is (2*2*3), 16 is (2*2*2*2), 18 is (2*3*3) -> multiplying these all together is way too high, when 2*2*2*2*3*3 covers all of them.

// so what do we do here?
// break each number down into prime factors -> mark the max of any prime factor that appears. (ex 2 appears 4 times in 16, so our final result must have 4 2's as prime factors)

// ok but how do we break numbers down into their prime factors lmao.

#include <iostream>
#include <vector>
#include <cmath>


void prime_factors (std::vector<int>& factors, int input);
int smallest_mult (int max_value);

int main (int argc, char *argv[]) {

    int answer = smallest_mult(std::stoi(argv[1]));
    std::cout << answer << "\n";
    return 0;

}

int smallest_mult (int max_value) {

    std::vector<int> max_factors(max_value+1);


    // iterate through 1..max, generating prime values and keeping a max value for each
    for (int i = 2; i <= max_value; i++) {

        // generate a vector representation of the prime factors of i
        std::vector<int> current_factors(i+1);
        prime_factors(current_factors,i);

        // we update max_factors with the max prime factors of i
        for (int j = 0; j <= i; j++) {
            max_factors[j] = std::max(max_factors[j], current_factors[j]);
        }
    }

    // printing the max_factors vector for error checking
    std::cout << "max_factors vector is currently:" << "\n";
    for (const auto& num : max_factors) {
        std::cout << num << " ";
    }
    std::cout << '\n';

    // taking the max factors vector and multiplying it out to get a smallest mult result

    int mult_result = 1;
    for (int i = 2; i < max_value; i++) {
        if (max_factors.at(i) != 0) {
            mult_result = mult_result * std::pow(i,max_factors.at(i));
        }
    }

    return mult_result;

}


// we can do some recursive shit here right?
// want to take in a number and encode its prime factors in the provided vector
// ex. 20 -> vector<int> where vector[2] = 2 and vector[5] = 1, representing 2*2*5
// goddamn is this genius or retarded, i dunno lmao
// i gotta double check if this is the correct way to pass vectors around
void prime_factors (std::vector<int>& factors, int input) {

    bool is_prime = true;

    std::cout << "called prime_factors with input " << input << "\n";


    // finding a prime factor of the input and adding it to 'factors'
    for (int i = 2; i <= sqrt(input); i++) {
        if (input % i == 0) {
            // not at a base case
            is_prime = false;

            // split input into one encoded prime factor + quotient (20 -> factors[2]+1, 10)
            factors[i] = factors[i]+1; 
            int new_input = input/i;

/*             // printing the factors vector for error checking
            std::cout << "factors vector is currently:" << "\n";
            for (const auto& num : factors) {
                std::cout << num << " ";
            }
            std::cout << '\n'; */
                        
            // pass the remaining value and updated factor list recursively
            // 20 -> prime_factors(factors[2]=1, 10) -> factors[2]=2,5 -> factors[2]=2,[5]=1,exit
            prime_factors(factors, new_input); 

            return;
        }
    }

    // if we get down here, the input is prime
    // so we increment at the value of input and stop
    factors[input] = factors[input]+1;

    // printing the factors vector for error checking
    std::cout << "factors vector is currently:" << "\n";
    for (const auto& num : factors) {
        std::cout << num << " ";
    }
    std::cout << '\n';

    return;
}