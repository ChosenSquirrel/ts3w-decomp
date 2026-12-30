extern "C" unsigned __thiscall sub_0063D7B0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_0063D860(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_0063D7B0(p, a, b);
}
