extern "C" unsigned __cdecl sub_004ED840(unsigned, unsigned, void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"))) unsigned __thiscall sub_004ED920(void* p, volatile unsigned a, volatile unsigned b) {
    return sub_004ED840(2, 3, p, a, b, 0);
}
