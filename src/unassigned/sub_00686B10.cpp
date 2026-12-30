extern "C" int __thiscall sub_00682120(char*, int a0, int a1, int a2);

extern "C" int __thiscall sub_00686B10(char* p, int a0, int a1, int a2) {
    return sub_00682120(*(char**)(p + 0x8), a0, a1, a2);
}
