extern "C" unsigned __thiscall sub_009C8C80(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_00894560(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_009C8C80(p, a, b, 1);
}
