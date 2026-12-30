extern "C" int __cdecl sub_00F7E8B8(int, int, int);

extern "C" int __cdecl sub_004303E0(int x, int y) {
    __asm__("" : "+a"(y), "+c"(x));
    return sub_00F7E8B8(x, 0, y);
}
