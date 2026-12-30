extern "C" unsigned __thiscall sub_004E5920(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00D70A60(unsigned a1) {
    unsigned val = *(const unsigned*)0x011D4BC8u;
    return sub_004E5920((void*)val, a1);
}
