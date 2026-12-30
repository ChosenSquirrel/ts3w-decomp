extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DDC5F0(int x, int y, int z) {
    if (sub_00D89D40(0x719D24F4, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F0774 = sub_00D9A890(x, 4, y, z);
    }
}
