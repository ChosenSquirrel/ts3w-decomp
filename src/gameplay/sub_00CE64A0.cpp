// compiler: msvc8
struct IMgr {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
    virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
    virtual void v20(void*, unsigned*) = 0;
};

struct Key {
    unsigned k0;
    unsigned k1;
    unsigned k2;
    unsigned k3;
};

struct Stream {
    void* vtbl;
    unsigned f4;
    unsigned short flags;
    unsigned short pad;
    unsigned buf[5];
};

extern "C" void* dat_011ED034;
extern "C" void* dat_011CB864;
extern "C" char dat_00FB96B4;
extern "C" IMgr* __cdecl sub_007692B0();
typedef void* (__thiscall *FindFn)(void*, const Key*);
typedef unsigned (__thiscall *GetCountFn)(void*);
typedef unsigned (__thiscall *GetItemFn)(void*, unsigned);
typedef void* (__thiscall *AllocFn)(void*, unsigned, int);
typedef void (__thiscall *FreeFn)(void*, void*);
typedef void (__thiscall *InitStreamFn)(Stream*, int, int, void*, int, int);
typedef void (__thiscall *DestroyStreamFn)(Stream*, int);
extern "C" void __cdecl sub_00C8EC50();
extern "C" void __cdecl sub_00C984A0();
extern "C" void __cdecl sub_00C97ED0();
extern "C" void __cdecl sub_004E69D0();
extern "C" void __cdecl sub_004E5920();
extern "C" void __cdecl sub_004F5800();
extern "C" void __cdecl sub_004F55A0();

extern "C" unsigned __cdecl sub_00CE64A0(unsigned a0, unsigned a1, unsigned a2, unsigned a3) {
    unsigned result = 0;
    void* mgr0 = dat_011ED034;
    if (mgr0) {
        Key k;
        k.k0 = a1;
        k.k1 = a2;
        k.k2 = a0;
        k.k3 = a3;
        void* obj = ((FindFn)&sub_00C8EC50)(mgr0, &k);
        if (obj) {
            unsigned count = ((GetCountFn)&sub_00C984A0)(obj);
            IMgr* mgr = sub_007692B0();
            if (count > 0 && mgr) {
                unsigned* arr = (unsigned*)((AllocFn)&sub_004E69D0)(dat_011CB864, count * 4, 0);
                if (arr) {
                    for (unsigned i = 0; i < count; ++i)
                        arr[i] = ((GetItemFn)&sub_00C97ED0)(obj, i);
                    Stream s;
                    s.vtbl = &dat_00FB96B4;
                    s.flags = 0;
                    s.pad = 0;
                    ((InitStreamFn)&sub_004F5800)(&s, 10, 0x18, arr, 4, (int)count);
                    mgr->v20(&s, &result);
                    ((FreeFn)&sub_004E5920)(dat_011CB864, arr);
                    s.vtbl = &dat_00FB96B4;
                    if (s.flags & 4)
                        ((DestroyStreamFn)&sub_004F55A0)(&s, 0);
                }
            }
        }
    }
    return result;
}
