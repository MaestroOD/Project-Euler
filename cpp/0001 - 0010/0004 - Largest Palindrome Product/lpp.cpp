/* 
<p>A palindromic number reads the same both ways. The largest palindrome made from the product of two $2$-digit numbers is $9009 = 91 \times 99$.</p>
<p>Find the largest palindrome made from the product of two $3$-digit numbers.</p>
*/

#include <iostream>
#include <string>

int lpp ();
bool check_palindrome (int product);

int main () {

    int result = lpp();
    std::cout << result << "\n";
    
}


// 3 digit * 3 digit palindrome solver
int lpp () {

    int largest_palindrome = 0;

    for (int i = 100; i <= 999; i++) {
        for (int j = 100; j <= 999; j++) {
            int product = i*j;
            if (check_palindrome(product) && product > largest_palindrome) {
                largest_palindrome = product;
            }
        }
    }

    return largest_palindrome;

}

bool check_palindrome (int product) {
    std::string product_string = std::to_string(product);
    int str_length = product_string.length();

    bool is_pal = true;

    for (int i = 0; i < str_length/2; i++) {
        if (product_string.at(i) != product_string.at(str_length-1-i)) {
            is_pal = false;
            break;
        }

    }

    return is_pal;

}