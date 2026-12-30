extern "C" unsigned __thiscall sub_007A95F0(char*);

extern "C" void __thiscall sub_007BCE10(char* a, volatile unsigned a1) {
    char* p = a;
    unsigned x0 = a1;
    unsigned x1 = sub_007A95F0((char*)x0);
    *(volatile unsigned*)(p + 72) = x1;
}
