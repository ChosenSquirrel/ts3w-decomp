// compiler: msvc8
extern "C" void __cdecl sub_00479260(char* p) {
    typedef unsigned (__cdecl *Method)(char*, unsigned);
    unsigned*& top = *(unsigned**)(p + 32);
    unsigned value = *--top;
    unsigned result = (*(Method*)(p + 84))(p, value);
    *top++ = result;
}
