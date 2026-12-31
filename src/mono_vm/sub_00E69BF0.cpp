extern "C" unsigned __cdecl sub_00E69B60(void*);

extern "C" unsigned __cdecl sub_00E69BF0(void* p) {
    void* target = ((void**)p)[42];
    if (target)
        [[clang::musttail]] return sub_00E69B60(target);
    return 0;
}
