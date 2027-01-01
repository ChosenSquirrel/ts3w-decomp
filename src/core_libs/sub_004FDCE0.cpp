// compiler: msvc8
extern "C" char* __cdecl sub_004FDCE0(char* dest, const char* source) {
    unsigned offset = (unsigned)dest - (unsigned)source;
    char value;
    do {
        value = *source;
        *(char*)((unsigned)source + offset) = value;
        ++source;
    } while (value);
    return dest;
}
