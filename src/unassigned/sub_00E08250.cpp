extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E08250(int x, int y, int z) {
    if (sub_00D89D40(0x3F71F2AB, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F15DC = sub_00D9A890(x, 10, y, z);
    }
}
