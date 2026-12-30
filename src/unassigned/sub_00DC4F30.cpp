extern "C" unsigned __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00DC4F30(unsigned a1, unsigned a2, unsigned a3) {
    unsigned res = sub_00D89D40(0x99F75F2Fu, a2);
    if ((unsigned char)res != 0) {
        res = sub_00D9A890(a1, 2, a2, a3);
        *(unsigned*)0x011EF4C8u = res;
    }
    return res;
}
