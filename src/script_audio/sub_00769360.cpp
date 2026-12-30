extern "C" unsigned __thiscall sub_004E5920(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __stdcall sub_00769360(unsigned a1, unsigned a2) {
    unsigned val = *(const unsigned*)0x011D4BC8u;
    return sub_004E5920((void*)val, a1);
}
