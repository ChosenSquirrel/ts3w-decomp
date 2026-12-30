extern "C" unsigned __thiscall sub_006C4BE0(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_006C4CF0(char* p, volatile unsigned a, volatile unsigned b) {
    return sub_006C4BE0(p, 0x6c6030, a, b);
}
