extern "C" unsigned __thiscall sub_006F4910(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_006F4FE0(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_006F4910(p, a, b, 0);
}
