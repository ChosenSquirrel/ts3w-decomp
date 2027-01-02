// compiler: msvc8
extern "C" void __cdecl sub_007A33E0(char**, int, int, int, char* const*, unsigned);

extern "C" void __cdecl sub_007A34B0(char** first, char** last, unsigned arg) {
    int count = last - first;
    if (count < 2)
        return;
    int index = ((count - 2) >> 1) + 1;
    do {
        --index;
        char* value = first[index];
        sub_007A33E0(first, index, count, index, &value, arg);
    } while (index);
}
