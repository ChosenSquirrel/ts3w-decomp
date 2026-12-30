extern "C" int __thiscall sub_007DBC20(void*);

extern "C" int __thiscall sub_005AE410(void* p) {
    [[clang::musttail]] return sub_007DBC20(p);
}
