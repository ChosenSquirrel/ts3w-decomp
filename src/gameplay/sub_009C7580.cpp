// compiler: msvc8
extern "C" void sub_009C7170();

extern "C" char* __cdecl sub_009C7580(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_009C7170);
    while (last != first) {
        last -= 2152;
        dest -= 2152;
        copy(dest, last);
    }
    return dest;
}
