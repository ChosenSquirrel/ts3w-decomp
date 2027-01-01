// compiler: msvc8
extern "C" void __cdecl sub_004A9C50(char** first, char** last, unsigned arg) {
    if (first == last)
        return;
    for (char** p = first + 1; p != last; ++p) {
        char* value = *p;
        char** dest = p;
        while (dest != first && *(unsigned*)(value + 16) < *(unsigned*)(dest[-1] + 16)) {
            *dest = dest[-1];
            --dest;
        }
        *dest = value;
    }
}
