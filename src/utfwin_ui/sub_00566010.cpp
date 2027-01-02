// compiler: msvc8
extern "C" bool __fastcall sub_00566010(void** p) {
    typedef bool (__thiscall *Test)(void*);
    void* first = p[15];
    if (first && (*(Test**)first)[11](first))
        return true;
    void* second = p[20];
    if (second && (*(Test**)second)[11](second))
        return true;
    return false;
}
