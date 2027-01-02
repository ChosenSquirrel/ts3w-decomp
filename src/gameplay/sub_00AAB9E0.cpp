// compiler: msvc8
extern "C" void __fastcall sub_00AAB9E0(char** p) {
    typedef void (__thiscall *Method)(void*);
    char* value = p[11];
    if (value) {
        (*(Method**)value)[2](value);
        value = p[11];
        if (value) {
            char* child = value + 4;
            p[11] = 0;
            (*(Method**)child)[1](child);
        }
    }
}
