// compiler: msvc8
extern "C" void __cdecl sub_007A9E50(char**, int, int, int, char* const*, unsigned);

extern "C" void __cdecl sub_007A9F80(char** first, char** last, unsigned arg) {
    while (last - first > 1) {
        int count = (last - first) - 1;
        char* value = last[-1];
        last[-1] = *first;
        sub_007A9E50(first, 0, count, 0, &value, arg);
        --last;
    }
}
