extern "C" unsigned __thiscall sub_00A3FBC0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_00A3FEA0(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_00A3FBC0(p, a, b);
}
