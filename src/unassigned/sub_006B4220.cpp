extern "C" void __thiscall sub_006B4050(char*);

extern "C" char* __thiscall sub_006B4220(char* p) {
    sub_006B4050(p);
    *(unsigned int*)p = 0xFF3DB0;
    return p;
}
