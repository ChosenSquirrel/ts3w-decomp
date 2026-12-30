extern "C" void __thiscall sub_00613F30(char*);
extern "C" void __thiscall sub_006196B0(char*);

extern "C" void __thiscall sub_00619A90(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00613F30(q + 0x8);
    sub_006196B0(q);
}
