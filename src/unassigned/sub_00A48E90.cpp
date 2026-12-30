extern "C" void __thiscall sub_00A48C50(char*);
extern "C" void __thiscall sub_00ABCA60(char*);

extern "C" void __thiscall sub_00A48E90(char* p) {
    char* q = p;
    __asm__("" : "+S"(q));
    sub_00A48C50(p);
    sub_00ABCA60(*(char**)q);
}
