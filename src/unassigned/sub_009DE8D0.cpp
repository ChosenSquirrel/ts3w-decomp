extern "C" int __thiscall sub_009DE800(void*);

extern "C" int __thiscall sub_009DE8D0(void* p) {
    [[clang::musttail]] return sub_009DE800(p);
}
