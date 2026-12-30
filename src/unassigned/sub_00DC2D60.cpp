extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DC2D60(int x, int y, int z) {
    if (sub_00D89D40(0x10769649, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EF5E8 = sub_00D9A890(x, 1, y, z);
    }
}
