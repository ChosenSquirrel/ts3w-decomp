extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DBD980(int x, int y, int z) {
    if (sub_00D89D40(0x3F0B5BD1, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EF9C4 = sub_00D9A890(x, 11, y, z);
    }
}
