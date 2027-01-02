// compiler: msvc8
extern "C" void __cdecl sub_004600F0();
extern "C" int __cdecl strcmp(const char*, const char*);

extern "C" bool __fastcall sub_00460630(char* p, int, const char* text) {
    if (*(int*)(p + 0x24) != 3 || strcmp(text, *(char**)(p + 0x10)))
        return false;
    typedef void (__thiscall *Advance)(void*);
    reinterpret_cast<Advance>(&sub_004600F0)(p);
    return true;
}
