// compiler: msvc8
extern "C" void sub_008CB7E0();

extern "C" void __cdecl sub_008CB950(char* first, char* last, const void* value) {
    typedef void (__thiscall *Copy)(void*, const void*);
    const Copy copy = reinterpret_cast<Copy>(&sub_008CB7E0);
    for (; first != last; first += 96)
        copy(first, value);
}
