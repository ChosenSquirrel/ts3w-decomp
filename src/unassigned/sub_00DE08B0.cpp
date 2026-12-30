extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DE08B0(int x, int y, int z) {
    if (sub_00D89D40(0xFB7D2E6E, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F0588 = sub_00D9A890(x, 2, y, z);
    }
}
