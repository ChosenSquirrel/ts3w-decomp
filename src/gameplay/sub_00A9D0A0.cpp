// compiler: msvc8
extern "C" void __cdecl sub_00A71920();

extern "C" void __fastcall sub_00A9D0A0(char** p) {
    typedef void (__thiscall *Method)(void*);
    char* value = p[1];
    if (value) {
        reinterpret_cast<Method>(&sub_00A71920)(value);
        value = p[1];
        if (value) {
            p[1] = 0;
            (*(Method**)(value))[1](value);
        }
    }
}
