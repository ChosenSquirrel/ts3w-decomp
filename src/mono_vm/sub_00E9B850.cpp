extern "C" unsigned __cdecl sub_00E459C0(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00E9B850(void) {
    unsigned val = *(const unsigned*)0x011F44E0u;
    return sub_00E459C0(val);
}
