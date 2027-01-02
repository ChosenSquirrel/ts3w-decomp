// compiler: msvc8
extern "C" void __cdecl sub_00C8CCD0(char**, char**, unsigned);
extern "C" void __cdecl sub_00C8C610(char**, int, int, int, char* const*, unsigned);
extern "C" void __cdecl sub_00C8CD20(char**, char**, unsigned);

extern "C" void __cdecl sub_00C8DA20(char** first, char** middle, char** last, unsigned arg) {
    sub_00C8CCD0(first, middle, arg);
    for (char** p = middle; p < last; ++p) {
        char* right = *first;
        char* left = *p;
        bool less;
        if (*(unsigned*)(left + 136) == *(unsigned*)(right + 136))
            less = *(int*)(left + 80) < *(int*)(right + 80);
        else
            less = *(unsigned*)(left + 136) < *(unsigned*)(right + 136);
        if (less) {
            char* value = *p;
            *p = *first;
            sub_00C8C610(first, 0, middle - first, 0, &value, arg);
        }
    }
    sub_00C8CD20(first, middle, arg);
}
