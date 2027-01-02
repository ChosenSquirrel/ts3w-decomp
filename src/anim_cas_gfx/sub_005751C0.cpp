// compiler: msvc8
extern "C" void sub_00575140();

extern "C" char* __cdecl sub_005751C0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00575140);
    while (last != first) {
        last -= 768;
        dest -= 768;
        copy(dest, last);
    }
    return dest;
}
