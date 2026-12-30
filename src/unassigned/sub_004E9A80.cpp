extern "C" void __thiscall sub_004E9A10(char*);
extern "C" void __thiscall sub_004E1670(char*);

extern "C" void __thiscall sub_004E9A80(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_004E9A10(p);
    sub_004E1670(q + 0x118);
}
