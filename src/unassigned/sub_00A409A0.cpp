extern "C" void __thiscall sub_00A40920(char*);
extern "C" void __thiscall sub_004E1670(char*);

extern "C" void __thiscall sub_00A409A0(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00A40920(p);
    sub_004E1670(q + 0x20);
}
