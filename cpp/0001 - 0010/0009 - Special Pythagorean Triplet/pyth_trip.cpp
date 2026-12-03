/* <p>A Pythagorean triplet is a set of three natural numbers, $a \lt b \lt c$, for which,
$$a^2 + b^2 = c^2.$$</p>
<p>For example, $3^2 + 4^2 = 9 + 16 = 25 = 5^2$.</p>
<p>There exists exactly one Pythagorean triplet for which $a + b + c = 1000$.<br>Find the product $abc$.</p>
*/

// first thoughts: brute force checks
// 1000*1000 = 1,000,000 (a,b) combinations
// not really the case, since (a,b) and (b,a) are the same -> 50% of cases are redundant
// 500,000 cases

// a < 1000, b < 1000, c < 1000
// c > max(a,b)
// a+b+c <= 1000
// let b>=a, this is a + a + a <= 1000 or b + b <= 1000
// ergo, we can cap a to 333, b to 500

// so we're dealing with something closer to (500*333)/2 cases to check (~80,000)
// sure beats 1,000,000 -> maybe we can just brute force the 80k cases.

#include <iostream>
#include <cmath>


int main () {

    int cases_checked = 0;

    for (int a = 1; a <= 333; a++) {
        for (int b = a; b <= 1000-(2*a) && b <= 500; b++) {
            cases_checked++;
            if (a+b+(std::sqrt(a*a+b*b)) == 1000) {
                std::cout << int(a*b*(std::sqrt(a*a+b*b))) << "\n";
                std::cout << "a: " << a << " b: " << b << " c: " << std::sqrt(a*a+b*b) << "\n";
                std::cout << "cases checked: " << cases_checked << "\n";
            }
        }
    }

    return 0;
}





