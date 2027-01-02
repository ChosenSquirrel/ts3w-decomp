// compiler: msvc8
extern "C" void __cdecl sub_00682740();
extern "C" void __cdecl sub_004E3F70(void*);

extern "C" char* __fastcall sub_0067E620(char* p, int, unsigned flags) {
    typedef void (__thiscall *Method)(void*);
    void* first = *(void**)(p + 96);
    if (first)
        (*(Method**)first)[1](first);
    reinterpret_cast<Method>(&sub_00682740)(p);
    if (flags & 1)
        sub_004E3F70(p);
    return p;
}
