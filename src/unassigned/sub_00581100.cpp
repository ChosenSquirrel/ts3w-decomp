extern "C" int __thiscall sub_00580A90(void*);

extern "C" int __thiscall sub_00581100(void* p) {
    [[clang::musttail]] return sub_00580A90(p);
}
