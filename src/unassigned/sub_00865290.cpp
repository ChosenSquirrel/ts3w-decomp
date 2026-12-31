// compiler: clang-cl /Os
extern "C" unsigned __thiscall sub_008B6650(char*);

extern "C" void __thiscall sub_00865290(char* a) {
    char* p = a;
    sub_008B6650(a);
    unsigned x1 = 0;
    *(unsigned*)(p + 162964) = x1;
    *(unsigned*)(p + 162968) = x1;
    *(unsigned*)(p + 162972) = x1;
    *(unsigned*)(p + 162976) = x1;
    *(unsigned*)(p + 162980) = x1;
    *(unsigned*)(p + 162984) = x1;
    *(unsigned*)(p + 162988) = x1;
}
