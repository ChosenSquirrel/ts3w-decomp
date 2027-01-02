// compiler: msvc8
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" void __cdecl sub_00BE9250();

extern "C" void __fastcall sub_00C3B100(void** p) {
    typedef void (__thiscall *Clear)(void**, void*, void*);
    reinterpret_cast<Clear>(&sub_00BE9250)(p, p[0], p[1]);
    void* buffer = p[0];
    if (buffer && buffer != p[4])
        sub_004E3F70(buffer);
}
