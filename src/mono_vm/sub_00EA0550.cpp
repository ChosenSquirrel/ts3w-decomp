extern "C" void __cdecl sub_00EA0550(void) {
    unsigned val = *(const unsigned*)0x011F4548u;
    if (val != 0) {
        using Fn = void (__cdecl*)(unsigned, unsigned, unsigned, unsigned, unsigned);
        ((Fn)val)(0x12u, 0, 0, 0, 0);
    }
    *(unsigned*)0x011F4548u = 0;
}
