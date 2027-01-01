// compiler: msvc8 /arch:SSE /fp:fast
extern "C" void __cdecl sub_005EB890(char** first, char** last, unsigned arg) {
    if (first == last)
        return;
    for (char** p = first + 1; p != last; ++p) {
        char* value = *p;
        char** dest = p;
        while (dest != first && *(float*)(value + 4) > *(float*)(dest[-1] + 4)) {
            *dest = dest[-1];
            --dest;
        }
        *dest = value;
    }
}
