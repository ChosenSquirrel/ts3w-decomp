extern "C" void __cdecl sub_00D70A60(unsigned);

extern "C" void __cdecl sub_00E47010(void) {
    unsigned val = *(const unsigned*)0x011F2D88u;
    if (val != 0) {
        sub_00D70A60(val);
        *(unsigned*)0x011F2D88u = 0;
    }
}
