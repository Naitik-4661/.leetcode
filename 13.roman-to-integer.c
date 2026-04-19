/*
 * @lc app=leetcode id=13 lang=c
 *
 * [13] Roman to Integer
 */

// @lc code=start
//s[3]=III;
static int romanValue(char c) {
    if (c == 'I') return 1;
    if (c == 'V') return 5;
    if (c == 'X') return 10;
    if (c == 'L') return 50;
    if (c == 'C') return 100;
    if (c == 'D') return 500;
    if (c == 'M') return 1000;
    return 0;
}

int romanToInt(char* s) {
    int sum = 0;
    int i = 0;

    if (s == NULL) return 0;

    while (s[i] != '\0') {
        int curr = romanValue(s[i]);
        int next = romanValue(s[i + 1]);

        if (curr < next) sum -= curr;
        else sum += curr;

        i++;
    }

    return sum;
}

// @lc code=end

