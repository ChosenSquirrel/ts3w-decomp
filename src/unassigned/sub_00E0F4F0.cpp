extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E0F4F0(int x, int y, int z) {
    if (sub_00D89D40(0xAC1E89CD, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F1DE8 = sub_00D9A890(x, 4, y, z);
    }
}
