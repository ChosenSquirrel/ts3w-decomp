extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E3A8D0(int x, int y, int z) {
    if (sub_00D89D40(0x2B3A8148, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F2C84 = sub_00D9A890(x, 30, y, z);
    }
}
