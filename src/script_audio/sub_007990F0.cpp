extern "C" unsigned __thiscall sub_00799060(void*, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_007990F0(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_00799060(p, a, b, 1, 4);
}
