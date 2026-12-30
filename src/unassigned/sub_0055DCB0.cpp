extern "C" unsigned __thiscall sub_00935770(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_0055DCB0(unsigned a1) {
    if (a1 == 0) return 0;
    unsigned val = *(const unsigned*)0x011E9138u;
    return sub_00935770((void*)a1, val);
}
