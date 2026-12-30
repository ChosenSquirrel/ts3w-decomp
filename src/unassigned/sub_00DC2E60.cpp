extern "C" unsigned __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00DC2E60(unsigned a1, unsigned a2, unsigned a3) {
    unsigned res = sub_00D89D40(0xD7AA7142u, a2);
    if ((unsigned char)res != 0) {
        res = sub_00D9A890(a1, 3, a2, a3);
        *(unsigned*)0x011EF5E4u = res;
    }
    return res;
}
