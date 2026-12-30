extern "C" __attribute__((target("tune=slm")))
void __thiscall sub_00549F90(char* self, unsigned a1) {
    unsigned val = *(const unsigned*)(self + 0x14);
    if (val != 0) {
        unsigned res = *(const unsigned*)(self + 0x18);
        using Fn = void (__cdecl*)(unsigned, unsigned, unsigned, unsigned, unsigned);
        ((Fn)val)(a1, 0, 0, 0, res);
    }
}
