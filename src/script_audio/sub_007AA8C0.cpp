// compiler: msvc8
extern "C" void sub_007AA6C0();

extern "C" char* __cdecl sub_007AA8C0(const char* first, const char* last, char* dest) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_007AA6C0);
    while (last != first) {
        last -= 572;
        dest -= 572;
        copy(dest, last);
    }
    return dest;
}
