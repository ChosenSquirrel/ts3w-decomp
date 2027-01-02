// compiler: msvc8
extern "C" void __cdecl sub_00C42E90(char**, int, int, int, char* const*, unsigned);

extern "C" void __cdecl sub_00C43180(char** first, char** last, unsigned arg) {
    while (last - first > 1) {
        int count = (last - first) - 1;
        char* value = last[-1];
        last[-1] = *first;
        sub_00C42E90(first, 0, count, 0, &value, arg);
        --last;
    }
}
