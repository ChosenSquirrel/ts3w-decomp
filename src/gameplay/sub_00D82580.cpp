extern "C" unsigned __thiscall sub_004E69D0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __cdecl sub_00D82580(volatile unsigned a, unsigned, volatile unsigned c) {
    return sub_004E69D0(*(void**)0x11D4BC8, a, c);
}
