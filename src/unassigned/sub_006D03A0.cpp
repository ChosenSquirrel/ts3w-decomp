extern "C" void __thiscall sub_006D0230(char*);
extern "C" void __thiscall sub_00731CF0(char*);

extern "C" void __thiscall sub_006D03A0(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    *(unsigned int*)q = 0xFF6094;
    sub_006D0230(p);
    sub_00731CF0(q);
}
