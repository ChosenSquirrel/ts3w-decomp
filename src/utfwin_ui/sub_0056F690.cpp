// compiler: msvc8 /fp:fast
extern "C" float __fastcall sub_0056F690(char* p) {
    typedef float (__thiscall *Get)(void*);
    void* object = *(void**)(p + 44);
    return (*(Get**)object)[5](object) * *(float*)(p + 48);
}
