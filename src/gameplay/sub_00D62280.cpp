// compiler: msvc8
extern "C" void __cdecl sub_00619A90();

extern "C" void __fastcall sub_00D62280(char** p) {
    typedef void (__thiscall *Method)(void*);
    char* value = p[7];
    if (value) {
        reinterpret_cast<Method>(&sub_00619A90)(value);
        value = p[7];
        if (value) {
            p[7] = 0;
            (*(Method**)(value))[2](value);
        }
    }
}
