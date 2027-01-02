// compiler: msvc8
extern "C" void __cdecl sub_00479290(char* p) {
    typedef unsigned (__cdecl *Method)(char*, unsigned, unsigned);
    unsigned*& top = *(unsigned**)(p + 32);
    unsigned index = *--top;
    unsigned** values = *(unsigned***)(p + 16);
    unsigned result;
    if (p[4] & 1)
        result = (*(Method*)(p + 76))(p, values[2][index], values[3][index]);
    else
        result = (*(Method*)(p + 72))(p, values[0][index], values[1][index]);
    *top++ = result;
}
