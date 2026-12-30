extern "C" void __thiscall sub_006813F0(char*, int);

extern "C" bool __thiscall sub_006819D0(char* p, int x) {
    __asm__("" : "+a"(x));
    sub_006813F0(p, x);
    return true;
}
