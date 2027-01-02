// compiler: msvc8 /fp:fast
extern "C" float __fastcall sub_0056F6D0(char* p) {
    typedef float (__thiscall *Get)(void*);
    void* object = *(void**)(p + 44);
    return (*(Get**)object)[7](object) * *(float*)(p + 48);
}
