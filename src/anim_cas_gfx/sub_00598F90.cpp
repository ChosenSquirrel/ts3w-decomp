extern "C" void __thiscall sub_00598CC0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_00598F90(unsigned a1, unsigned a2) {
    unsigned val = *(const unsigned*)0x011CE2C0u;
    if (val != 0) {
        sub_00598CC0((void*)val, a1, a2);
    }
}
