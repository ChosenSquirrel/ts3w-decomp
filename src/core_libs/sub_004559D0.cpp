// compiler: msvc8
extern "C" void __cdecl sub_004DEA80();

extern "C" void __fastcall sub_004559D0(char* p) {
    typedef void (__thiscall *Method)(void*);
    *(unsigned*)p = 0xFB5BCC;
    void* object = *(void**)(p + 4);
    if (object)
        reinterpret_cast<Method>(&sub_004DEA80)(object);
    *(unsigned*)p = 0xFA99FC;
}
