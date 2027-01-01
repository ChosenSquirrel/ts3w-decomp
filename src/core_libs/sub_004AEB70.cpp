// compiler: msvc8
extern "C" unsigned __cdecl sub_007CFCC0(unsigned, unsigned);

extern "C" unsigned __cdecl sub_004AEB70(unsigned a, unsigned b) {
    unsigned value = sub_007CFCC0(a, b);
    return (value & 0xFFFFFF) ^ (value >> 24);
}
