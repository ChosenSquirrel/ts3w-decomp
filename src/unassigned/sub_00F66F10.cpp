extern "C" int __cdecl sub_00F4C770(int, int, int, int);

extern "C" int __cdecl sub_00F66F10(int x) {
    __asm__("" : "+a"(x));
    sub_00F4C770(x, 0, 18537800, 0);
    return 0;
}
