// compiler: msvc8
extern "C" void sub_00B7B430();

extern "C" char* __cdecl sub_00B7B8E0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00B7B430);
    while (last != first) {
        last -= 592;
        dest -= 592;
        copy(dest, last);
    }
    return dest;
}
