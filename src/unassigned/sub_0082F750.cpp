extern "C" int __thiscall sub_0082D2E0(char*, int, int, int);

extern "C" int __thiscall sub_0082F750(char* p, int x, int y) {
    __asm__("" : "+a"(y), "+d"(x));
    return sub_0082D2E0(p, x, y, 0);
}
