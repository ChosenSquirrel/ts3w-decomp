// compiler: msvc8
extern "C" bool __cdecl sub_00F4F0D0(const wchar_t* source, wchar_t* dest) {
    unsigned offset = (unsigned)dest - (unsigned)source;
    wchar_t value;
    do {
        value = *source;
        *(wchar_t*)((unsigned)source + offset) = value;
        ++source;
    } while (value);
    ((char*)dest)[2048] = 1;
    *(unsigned*)(dest + 1026) = 0;
    return true;
}
