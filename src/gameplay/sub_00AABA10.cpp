// compiler: msvc8
extern "C" void __fastcall sub_00AABA10(char** p) {
    typedef void (__thiscall *Method)(void*);
    char* value = p[12];
    if (value) {
        (*(Method**)value)[2](value);
        value = p[12];
        if (value) {
            char* child = value + 4;
            p[12] = 0;
            (*(Method**)child)[1](child);
        }
    }
}
