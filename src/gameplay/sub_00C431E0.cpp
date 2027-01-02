// compiler: msvc8
extern "C" void __cdecl sub_00C43130(char**, char**, unsigned);
extern "C" void __cdecl sub_00C42E90(char**, int, int, int, char* const*, unsigned);
extern "C" void __cdecl sub_00C43180(char**, char**, unsigned);

extern "C" void __cdecl sub_00C431E0(char** first, char** middle, char** last, unsigned arg) {
    sub_00C43130(first, middle, arg);
    for (char** p = middle; p < last; ++p) {
        char* right = *first;
        char* left = *p;
        bool less;
        if (left[6] != right[6])
            less = left[6] < right[6];
        else if (left[4] != right[4])
            less = left[4] < right[4];
        else
            less = left[5] < right[5];
        if (less) {
            char* value = *p;
            *p = *first;
            sub_00C42E90(first, 0, middle - first, 0, &value, arg);
        }
    }
    sub_00C43180(first, middle, arg);
}
