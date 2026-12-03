/* <p>The sum of the squares of the first ten natural numbers is,</p>
$$1^2 + 2^2 + ... + 10^2 = 385.$$
<p>The square of the sum of the first ten natural numbers is,</p>
$$(1 + 2 + ... + 10)^2 = 55^2 = 3025.$$
<p>Hence the difference between the sum of the squares of the first ten natural numbers and the square of the sum is $3025 - 385 = 2640$.</p>
<p>Find the difference between the sum of the squares of the first one hundred natural numbers and the square of the sum.</p>
 */

// how big are we talking here...
// 100^2 = 10,000
// 100+99+98... = 5000~ -> 5000^2 = 25,000,000

// not bad, we can work in ints

#include <iostream>
#include <string>

int sum_of_squares(int max);
int square_of_sums(int max);

int main(int argc, char *argv[])
{

    int result = 0;

    result = abs(sum_of_squares(std::stoi(argv[1])) - square_of_sums(std::stoi(argv[1])));

    std::cout << result << "\n";

    return 0;
}

int sum_of_squares(int max)
{

    int total = 0;

    for (int i = 1; i <= max; i++)
    {
        total = total + (i * i);
    }

    return total;
}

int square_of_sums(int max)
{

    int total = 0;

    for (int i = 1; i <= max; i++)
    {
        total = total + i;
    }

    total = total * total;

    return total;
}