extern "C" int __thiscall sub_00AA2B30(void*);

extern "C" int __thiscall sub_00AA31F0(void* p) {
    [[clang::musttail]] return sub_00AA2B30(p);
}
