extern "C" void __thiscall sub_00613F30(char*);
extern "C" void __thiscall sub_00619F10(char*);

extern "C" void __thiscall sub_0061A220(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00613F30(q + 0x8);
    sub_00619F10(q);
}
