extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_00EA4BB0(unsigned a1) {
    if (((*(const unsigned char*)0x01220E2Cu) & 0x10u) != 0) {
        unsigned val = *(const unsigned*)0x011F4630u;
        if (val != 0) {
            unsigned res = *(const unsigned*)0x011F4678u;
            using Fn = void (__cdecl*)(unsigned, unsigned);
            ((Fn)val)(res, a1);
        }
    }
}
