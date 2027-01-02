// compiler: msvc8
extern "C" void sub_00C49C40();

extern "C" void __cdecl sub_00C49DF0(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_00C49C40);
    for (; first != last; first += 224)
        copy(first, value);
}
