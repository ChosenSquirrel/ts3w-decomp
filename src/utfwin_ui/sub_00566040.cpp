// compiler: msvc8
extern "C" bool __fastcall sub_00566040(void** p) {
    typedef bool (__thiscall *Test)(void*);
    void* first = p[15];
    if (first && (*(Test**)first)[12](first))
        return true;
    void* second = p[20];
    if (second && (*(Test**)second)[12](second))
        return true;
    return false;
}
