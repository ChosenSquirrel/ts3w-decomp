// compiler: msvc8
extern "C" void sub_00811200();
extern "C" void sub_00810DF0();

extern "C" char* __cdecl sub_00811680(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00811200);
    const Copy copyField = reinterpret_cast<Copy>(&sub_00810DF0);
    while (last != first) {
        last -= 80;
        dest -= 80;
        copy(dest, last);
        copyField(dest + 16, last + 16);
        copyField(dest + 32, last + 32);
        copyField(dest + 48, last + 48);
        copyField(dest + 64, last + 64);
    }
    return dest;
}
