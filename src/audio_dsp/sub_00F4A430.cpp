// compiler: msvc8
extern "C" void __cdecl sub_00F51C40(unsigned*);
extern "C" unsigned __cdecl sub_00F55970(unsigned*, unsigned, unsigned);

extern "C" void __cdecl sub_00F4A430(unsigned* p, unsigned a, unsigned b) {
    unsigned* state = (unsigned*)p[4];
    if (state[17] >= state[16])
        sub_00F51C40(p);
    unsigned* slot = (unsigned*)p[2];
    *slot = sub_00F55970(p, a, b);
    slot[2] = 4;
    p[2] += 16;
}
