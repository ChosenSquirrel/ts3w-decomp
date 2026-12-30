extern "C" int __thiscall sub_004E4250(void*);

extern "C" int __thiscall sub_004E42E0(void* p) {
    [[clang::musttail]] return sub_004E4250(p);
}
