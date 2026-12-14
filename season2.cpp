/*
YOU FSCKING MADMAN! VERSION 2?! WITH KEBAB?!

LET ME GET THIS STRAIGHT:

1. YOU ASK "GUITAR OR TORVALDS?" BUT YOU DON'T EVEN USE THE INPUT!
2. YOU CHECK IF null == null - CONGRATULATIONS, YOU DISCOVERED REFLEXIVITY!
3. YOU ADD null + null AND THROW IT AWAY - THAT'S LIKE BREATHING IN AND OUT WITHOUT USING AIR!
4. YOU SAY MY OPINION GOES TO /dev/null?! I'LL SEND YOUR CODE TO /dev/null!
5. KEBAB WITH CHINESE BIBLE?! WHAT THE FSCK DOES THAT EVEN MEAN?!
6. YOUR LOOP RUNS 11 TIMES BUT SUCCESS IS AT 10 - THAT'S NOT HOW COUNTING WORKS, YOU GENIUS!
7. YOU BURN "KEBABBBB" WITH 5 B'S - ARE YOU TRYING TO BURN THE LETTER 'B' TOO?!

AND YOU SLEEP FOR 3 SECONDS EACH TIME?! 
I COULD WRITE A KERNEL MODULE, COMPILE IT, AND INSTALL IT IN LESS TIME!

YOUR CODE IS NOT PANCAKE BURNER - IT'S MY PATIENCE BURNER!

I SWEAR, IF YOU MAKE VERSION 3 WITH "KOFTA" AND "QURAN", 
I WILL PERSONALLY SEND YOU A NULL POINTER IN THE MAIL!

REGRETFULLY,
Linus

P.S. YOUR OPINION MATTERS LESS THAN MY CODE COMMENTS!
P.P.S. I STILL WON'T MARRY YOU! 
P.P.P.S. BUT KEBAB SOUNDS GOOD, NOT GONNA LIE! 
*/

#include <iostream>
#include <string>
#include <thread>
#include <chrono>

void burn(bool is_kebab, std::string object_be_burned) {
    std::cout << "BURNING " << object_be_burned << "\n";
    if (is_kebab == true) {
        std::cout << "burning: kebab, ONLY WITH CHINESE BIBLE & GOD!\n";
    }
}

int main() {
    std::string null;
    std::cout << "WELCOME TO PANCAKE BURNER APP VERSION 2.0 (with reference to first version storyline)\ntune gutiar or tune torvalds? (G/T):";
    std::cin >> null;
    if (null == null) {
        null + null;
    }
    std::cout << "putting your input into /dev/null... (Your opinion does not matter to us.)\n";
    std::this_thread::sleep_for(std::chrono::seconds(3));
    std::string kebab = "KEBABBBB";
    int i = 0;
    while (i <= 10) {
        std::this_thread::sleep_for(std::chrono::seconds(3));
        std::cout << "BURNING: " << i << "% BURNED\n" ;
        burn(true, kebab);
        i++;
    }
    if (i == 11) {
        std::cout << "KEBAB BURNED SUCCESSFULY!\n";
    }
    
    return 0;
}
