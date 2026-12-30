extern "C" int __thiscall sub_00D23480(char*, int, int, int);

extern "C" int __thiscall sub_00D238B0(char* p, int x, int y) {
    __asm__("" : "+a"(y), "+d"(x));
    return sub_00D23480(p, x, y, 2);
}
