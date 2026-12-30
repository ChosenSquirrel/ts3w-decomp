extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DE6390(int x, int y, int z) {
    if (sub_00D89D40(0x4B6B04B3, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F0EA0 = sub_00D9A890(x, 7, y, z);
    }
}
