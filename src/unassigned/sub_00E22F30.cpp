extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00E22F30(int x, int y, int z) {
    if (sub_00D89D40(0xB248879E, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F2058 = sub_00D9A890(x, 13, y, z);
    }
}
