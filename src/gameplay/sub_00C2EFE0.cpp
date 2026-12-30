extern "C" unsigned __thiscall sub_00C2ECA0(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_00C2EFE0(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_00C2ECA0(p, a, b, 1);
}
