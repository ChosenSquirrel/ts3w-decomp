extern "C" unsigned __cdecl sub_006165A0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00616B90(volatile unsigned a, volatile unsigned b) {
    return sub_006165A0(a, 1, b);
}
