extern "C" unsigned char __cdecl sub_00D89D40(unsigned int, int);
extern "C" int __cdecl sub_00D9A890(int, int, int, int);

extern "C" void __cdecl sub_00DFA650(int x, int y, int z) {
    if (sub_00D89D40(0x3A3A38C4, y)) {
        __asm__("" : "+a"(z), "+c"(x));
        *(int*)0x011F106C = sub_00D9A890(x, 9, y, z);
    }
}
