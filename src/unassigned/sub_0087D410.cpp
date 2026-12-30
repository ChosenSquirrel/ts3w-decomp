extern "C" void __thiscall sub_0087D1F0(char*);
extern "C" void __thiscall sub_0087E490(char*);

extern "C" void __thiscall sub_0087D410(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_0087D1F0(p);
    sub_0087E490(q + 0x8);
}
