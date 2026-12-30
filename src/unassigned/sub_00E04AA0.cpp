extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E04AA0(int x, int y, int z) {
    if (sub_00D89D40(0xC4B71485, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F1794 = sub_00D9A890(x, 16, y, z);
    }
}
