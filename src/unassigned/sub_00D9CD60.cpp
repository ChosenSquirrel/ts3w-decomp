extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00D9CD60(int x, int y, int z) {
    if (sub_00D89D40(0xAB907A0F, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EEB54 = sub_00D9A890(x, 18, y, z);
    }
}
