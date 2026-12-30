extern "C" int __cdecl sub_00E6BAE0(int, int, int);

extern "C" int __cdecl sub_00E6E5E0(int x, int y) {
    __asm__("" : "+a"(y), "+c"(x));
    return sub_00E6BAE0(x, 0, y);
}
