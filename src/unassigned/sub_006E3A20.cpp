extern "C" void __thiscall sub_00693620(char*);
extern "C" void __thiscall sub_006E36C0(char*);

extern "C" void __thiscall sub_006E3A20(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00693620(q + 0x25C);
    sub_006E36C0(q + 0x10);
}
