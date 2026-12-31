extern "C" void __thiscall sub_0060EDA0(void*, void*);

extern "C" void __thiscall sub_0060FE30(void* p, void* src) {
    void* value = ((void**)src)[12];
    if (value)
        [[clang::musttail]] return sub_0060EDA0(p, value);
}
