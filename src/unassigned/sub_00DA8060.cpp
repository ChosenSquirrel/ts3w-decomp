extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DA8060(int x, int y, int z) {
    if (sub_00D89D40(0x1C6C1CE4, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EE5B0 = sub_00D9A890(x, 7, y, z);
    }
}
