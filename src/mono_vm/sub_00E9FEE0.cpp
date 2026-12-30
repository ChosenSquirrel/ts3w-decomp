extern "C" void __cdecl sub_00D70A60(unsigned);

extern "C" void __cdecl sub_00E9FEE0(void) {
    unsigned val = *(const unsigned*)0x011F451Cu;
    if (val != 0) {
        sub_00D70A60(val);
        *(unsigned*)0x011F451Cu = 0;
    }
}
