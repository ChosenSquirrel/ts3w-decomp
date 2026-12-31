// compiler: clang-cl /O1 /Oi-
extern "C" unsigned __thiscall sub_00C930C0(char*);

extern "C" char* __thiscall sub_00C96380(char* a) {
    char* p = a;
    sub_00C930C0(a);
    *(unsigned*)(p + 0) = 0x107BF54u;
    unsigned x1 = 0;
    *(unsigned*)(p + 136) = x1;
    *(unsigned*)(p + 140) = x1;
    *(unsigned*)(p + 144) = x1;
    *(unsigned*)(p + 148) = x1;
    *(unsigned*)(p + 152) = x1;
    *(unsigned*)(p + 156) = x1;
    *(unsigned*)(p + 160) = x1;
    *(unsigned*)(p + 164) = x1;
    *(unsigned*)(p + 168) = x1;
    *(unsigned*)(p + 172) = x1;
    *(unsigned*)(p + 176) = x1;
    *(unsigned*)(p + 180) = x1;
    *(unsigned*)(p + 224) = x1;
    *(unsigned*)(p + 228) = x1;
    *(unsigned*)(p + 232) = x1;
    *(unsigned*)(p + 236) = 0x107BF30u;
    return p;
}
