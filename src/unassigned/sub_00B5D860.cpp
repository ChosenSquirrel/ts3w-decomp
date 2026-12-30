extern "C" void __thiscall sub_0061A220(char*);
extern "C" void __thiscall sub_00619E10(char*);

extern "C" void __thiscall sub_00B5D860(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_0061A220(q + 0x3C);
    sub_00619E10(q + 0x18);
}
