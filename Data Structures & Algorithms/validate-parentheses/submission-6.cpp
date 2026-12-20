class Solution {
public:
    bool isValid(string s) {
        // Plan:
        // Keep a counter, num, that increments with case 1
        // decrements case is 2-4 and closing bracket matches last open bracket
        // check counter if < 0: return 0

        // 4 cases:
        // case 1: '(, {, [' -> counter = 3
        // case 2:')' -> counter
        // case 3:'}'
        // case 4:']'

        // Edge cases:
        // first char is of cases 2-4: return false:
        //  counter will start at 0 -> -1
        //  Always return false if counter < 0

        stack<int> indices;
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if (c == '(' || c == '{' || c == '[') {
                indices.push(i);
            }
            // closing bracket
            else {

                // no matching valid closing 
                if (indices.empty()) return false;

                // close a valid closing bracket
                char last = s[indices.top()];
                if (c == ')' && last == '(' ||
                    c == '}' && last == '{' ||
                    c == ']' && last == '[') {
                        indices.pop();
                }
                // non-matching brackets
                else return false;
            }
        }
        return indices.empty();
    }
};
