extern "C" unsigned __thiscall sub_00D23480(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_00D23870(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_00D23480(p, a, b, 0);
}
