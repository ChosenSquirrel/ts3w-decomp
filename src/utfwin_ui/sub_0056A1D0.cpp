// compiler: msvc8
extern "C" bool __fastcall sub_0056A1D0(void** p) {
    typedef bool (__thiscall *Test)(void*);
    void* first = p[11];
    if (first && (*(Test**)first)[11](first))
        return true;
    void* second = p[12];
    if (second && (*(Test**)second)[11](second))
        return true;
    return false;
}
