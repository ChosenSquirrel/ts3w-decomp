extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D89EB0(int, int, int, int);

extern "C" void __cdecl sub_00DB2060(int x, int y, int z) {
    if (sub_00D89D40(0x10769644, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EEF78 = sub_00D89EB0(x, y, 1, z);
    }
}
