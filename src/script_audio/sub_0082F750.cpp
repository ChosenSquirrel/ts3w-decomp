extern "C" unsigned __thiscall sub_0082D2E0(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_0082F750(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_0082D2E0(p, a, b, 0);
}
