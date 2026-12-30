extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DBDE90(int x, int y, int z) {
    if (sub_00D89D40(0x38A5319D, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011EF9B0 = sub_00D9A890(x, 6, y, z);
    }
}
