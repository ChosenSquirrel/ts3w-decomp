// compiler: msvc8
extern "C" void __cdecl sub_00C8CC20(char**, char**, unsigned);
extern "C" void __cdecl sub_00C8C580(char**, int, int, int, char* const*, unsigned);
extern "C" void __cdecl sub_00C8CC70(char**, char**, unsigned);

extern "C" void __cdecl sub_00C8D910(char** first, char** middle, char** last, unsigned arg) {
    sub_00C8CC20(first, middle, arg);
    for (char** p = middle; p < last; ++p) {
        char* right = *first;
        char* left = *p;
        bool less;
        if (*(unsigned*)(left + 136) == *(unsigned*)(right + 136))
            less = *(int*)(left + 76) > *(int*)(right + 76);
        else
            less = *(unsigned*)(left + 136) < *(unsigned*)(right + 136);
        if (less) {
            char* value = *p;
            *p = *first;
            sub_00C8C580(first, 0, middle - first, 0, &value, arg);
        }
    }
    sub_00C8CC70(first, middle, arg);
}
