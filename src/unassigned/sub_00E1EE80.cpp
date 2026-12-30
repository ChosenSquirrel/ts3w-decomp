extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
void __cdecl sub_00E1EE80(unsigned a1, unsigned a2, unsigned a3) {
    unsigned char res = sub_00D89D40(0xE5BCDC77u, a2);
    if (((unsigned char)res) != 0) {
        unsigned val = sub_00D89EB0(a1, a2, 0x1Au, a3);
        *(unsigned*)0x011F2278u = val;
    }
}
