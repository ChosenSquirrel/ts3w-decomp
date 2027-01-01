// compiler: msvc8

extern "C" char* __cdecl sub_004FE080(char* dest, const char* text, unsigned count) {
    const char* source = text;
    char* p = dest;
    while (*p++) {
    }
    --p;
    while (count) {
        if (!(*p++ = *source++)) {
            --p;
            break;
        }
        --count;
    }
    *p = 0;
    return dest;
}
