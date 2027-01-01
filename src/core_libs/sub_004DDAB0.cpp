// compiler: msvc8
extern "C" unsigned __cdecl sub_004DDAB0(void* p, void* data, unsigned size) {
    typedef unsigned (__thiscall *Method)(void*, void*, unsigned);
    Method write = (*(Method**)p)[14];
    return write(p, data, size);
}
