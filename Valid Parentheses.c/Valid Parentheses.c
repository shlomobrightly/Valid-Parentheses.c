/*
Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', determine if the input string is valid.

An input string is valid if:

Open brackets must be closed by the same type of brackets.
Open brackets must be closed in the correct order.
Every close bracket has a corresponding open bracket of the same type.
*/

bool isValid(char* s) {
    //empty array is valid
    if (strlen(s) == 0) {
        return true;
    }
    int l = strlen(s);
    int pos = -1;
    char stack[l];
    for (int i = 0; i < l; i++) {
        if (s[i] == '(') {
            pos++;
            stack[pos] = ')';
        }
        else if (s[i] == '{') {
            pos++;
            stack[pos] = '}';
        }
        else if (s[i] == '[') {
            pos++;
            stack[pos] = ']';
        }
        else if (s[i] == ')' || s[i] == '}' || s[i] == ']') {
            if (pos == -1 || s[i] != stack[pos]) {
                return false;
            }
            pos--;
        }

    }
    return pos == -1;
}






