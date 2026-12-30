extern "C" int __cdecl sub_00F52860(int, int);

extern "C" int __cdecl sub_00F605F0(int x) {
    __asm__("" : "+a"(x));
    sub_00F52860(x, 18081376);
    return 0;
}
