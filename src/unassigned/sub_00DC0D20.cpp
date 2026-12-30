extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DC0D20(int x, int y, int z) {
    if (sub_00D89D40(0x22AE7A00, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EF6D8 = sub_00D9A890(x, 2, y, z);
    }
}
