// compiler: msvc8
extern "C" void sub_005B8680();

extern "C" char* __cdecl sub_005B8790(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_005B8680);
    while (last != first) {
        last -= 28;
        dest -= 28;
        copy(dest, last);
        *(unsigned*)(dest + 24) = *(const unsigned*)(last + 24);
    }
    return dest;
}
