extern "C" unsigned __cdecl sub_00EA9A50(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00EA9EE0(volatile unsigned a, volatile unsigned b) {
    return sub_00EA9A50(a, 0, 0, b);
}
