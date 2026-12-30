extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DC21F0(int x, int y, int z) {
    if (sub_00D89D40(0x0ECB52CB, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EF648 = sub_00D9A890(x, 20, y, z);
    }
}
