// compiler: msvc8 /arch:SSE /fp:fast
extern "C" void __cdecl sub_007A1FD0(char** first, char** last, unsigned arg) {
    if (first == last)
        return;
    for (char** p = first + 1; p != last; ++p) {
        char* value = *p;
        char** dest = p;
        while (dest != first && *(float*)(value + 44) > *(float*)(dest[-1] + 44)) {
            *dest = dest[-1];
            --dest;
        }
        *dest = value;
    }
}
