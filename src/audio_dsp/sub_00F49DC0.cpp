// compiler: msvc8
extern "C" void __cdecl sub_00F51C40(unsigned*);
extern "C" unsigned __cdecl sub_00F50BC0(unsigned*);

extern "C" unsigned __cdecl sub_00F49DC0(unsigned* p) {
    unsigned* state = (unsigned*)p[4];
    if (state[17] >= state[16])
        sub_00F51C40(p);
    unsigned value = sub_00F50BC0(p);
    unsigned* slot = (unsigned*)p[2];
    *slot = value;
    slot[2] = 8;
    p[2] += 16;
    return value;
}
