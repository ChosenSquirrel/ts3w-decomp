extern "C" unsigned __thiscall sub_004EDB50(void*, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_004EDD60(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_004EDB50(p, 2, 4, a, b);
}
