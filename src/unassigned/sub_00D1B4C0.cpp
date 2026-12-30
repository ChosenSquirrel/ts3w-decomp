extern "C" void __thiscall sub_00D1B270(char*);

extern "C" void __thiscall sub_00D1B4C0(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00D1B270(p);
    int x = 0;
    __asm__("" : "+a"(x));
    *(volatile int*)(q + 104) = x;
    *(volatile int*)(q + 96) = x;
    *(volatile int*)(q + 100) = x;
}
