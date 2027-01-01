// compiler: msvc8
extern "C" unsigned __cdecl sub_00B31CC0(char* p) {
    typedef unsigned (__thiscall *Method)(char*, unsigned);
    if (p) {
        char* target = p + 8;
        return (*(Method**)target)[3](target, 0x01BE8CA6);
    }
    return 0;
}
