// compiler: msvc8
extern "C" void sub_006AD6C0();

extern "C" char* __cdecl sub_006ADA90(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_006AD6C0);
    while (last != first) {
        last -= 272;
        dest -= 272;
        copy(dest, last);
    }
    return dest;
}
