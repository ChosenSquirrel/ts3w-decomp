extern "C" int __cdecl sub_006165A0(int, int, int);

extern "C" int __cdecl sub_00616B90(int x, int y) {
    __asm__("" : "+a"(y), "+c"(x));
    return sub_006165A0(x, 1, y);
}
