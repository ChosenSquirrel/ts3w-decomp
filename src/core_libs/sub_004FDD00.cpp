// compiler: msvc8
extern "C" wchar_t* __cdecl sub_004FDD00(wchar_t* dest, const wchar_t* source) {
    unsigned offset = (unsigned)dest - (unsigned)source;
    wchar_t value;
    do {
        value = *source;
        *(wchar_t*)((unsigned)source + offset) = value;
        ++source;
    } while (value);
    return dest;
}
