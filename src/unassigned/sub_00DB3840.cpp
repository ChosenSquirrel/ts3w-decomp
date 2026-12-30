extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DB3840(int x, int y, int z) {
    if (sub_00D89D40(0xAC1E89CD, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EEEC8 = sub_00D9A890(x, 4, y, z);
    }
}
