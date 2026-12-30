extern "C" void __thiscall sub_00AF0ED0(char*);
extern "C" void __thiscall sub_00AEDC50(char*);

extern "C" bool __thiscall sub_00AF1950(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00AF0ED0(p);
    sub_00AEDC50(q);
    return true;
}
