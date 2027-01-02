// compiler: msvc8
extern "C" void sub_005B8680();
extern "C" void sub_005BA8F0();

extern "C" char* __cdecl sub_005BAB00(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005B8680);
    const Copy copyField = reinterpret_cast<Copy>(&sub_005BA8F0);
    while (last != first) {
        last -= 40;
        dest -= 40;
        copy(dest, last);
        copyField(dest + 24, last + 24);
    }
    return dest;
}
