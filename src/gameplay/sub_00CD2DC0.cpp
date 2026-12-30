extern "C" unsigned __cdecl sub_00793F10(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_00CD2DC0(void* p, volatile unsigned a, volatile unsigned b, volatile unsigned c) {
    return sub_00793F10(c, 0, 0, 0, 1, b, a);
}
