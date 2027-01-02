// compiler: msvc8
extern "C" void __cdecl sub_00C42950(char** first, char** last, unsigned arg) {
    if (first == last)
        return;
    for (char** p = first + 1; p != last; ++p) {
        char* value = *p;
        char** dest = p;
        while (dest != first) {
            char* left = value;
            char* right = dest[-1];
            bool less;
            if (left[6] != right[6])
                less = left[6] < right[6];
            else if (left[4] != right[4])
                less = left[4] < right[4];
            else
                less = left[5] < right[5];
            if (!less)
                break;
            *dest = dest[-1];
            --dest;
        }
        *dest = value;
    }
}
