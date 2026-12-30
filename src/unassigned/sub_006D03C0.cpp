extern "C" void __thiscall sub_006D0230(char*);
extern "C" void __thiscall sub_0079FA50(char*);

extern "C" int __thiscall sub_006D03C0(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_006D0230(p);
    sub_0079FA50(q);
    return 0;
}
