extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DE3900(int x, int y, int z) {
    if (sub_00D89D40(0xC32439D6, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F03D8 = sub_00D9A890(x, 5, y, z);
    }
}
