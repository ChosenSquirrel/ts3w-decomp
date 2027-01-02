// compiler: msvc8
struct IMgr {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
    virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
    virtual void v20(void*, unsigned*) = 0;
};

struct Elem {
    unsigned lo;
    unsigned hi;
};

struct Vec {
    Elem* begin;
    Elem* end;
    Elem* cap;
    void* alloc;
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
extern "C" char dat_01051210;
extern "C" IMgr* __cdecl sub_007692B0();
extern "C" void __cdecl sub_004E3F70(void*);
typedef void (__thiscall *QueryFn)(void*, unsigned, unsigned, unsigned, unsigned, Vec*, unsigned);
typedef void* (__thiscall *AllocFn)(void*, unsigned, int);
typedef void (__thiscall *FreeFn)(void*, void*);
typedef void (__thiscall *InitStreamFn)(Stream*, int, int, void*, int, int);
typedef void (__thiscall *DestroyStreamFn)(Stream*, int);
extern "C" void __cdecl sub_00C90710();
extern "C" void __cdecl sub_004E69D0();
extern "C" void __cdecl sub_004E5920();
extern "C" void __cdecl sub_004F5800();
extern "C" void __cdecl sub_004F55A0();

extern "C" unsigned __cdecl sub_00CE7010(unsigned a0, unsigned a1, unsigned a2, unsigned a3, unsigned a4) {
    void* obj = dat_011ED034;
    if (obj) {
        unsigned result = 0;
        IMgr* mgr = sub_007692B0();
        if (mgr) {
            Vec vec;
            vec.begin = 0;
            vec.end = 0;
            vec.cap = 0;
            vec.alloc = &dat_01051210;
            ((QueryFn)&sub_00C90710)(obj, a0, a1, a2, a3, &vec, a4);
            unsigned count = (unsigned)(vec.end - vec.begin);
            Elem* arr = (Elem*)((AllocFn)&sub_004E69D0)(dat_011CB864, count * 8, 0);
            if (arr) {
                for (unsigned i = 0; i < count; ++i)
                    arr[i] = vec.begin[i];
                Stream s;
                s.vtbl = &dat_00FB96B4;
                s.flags = 0;
                s.pad = 0;
                if (count)
                    ((InitStreamFn)&sub_004F5800)(&s, 12, 0x18, arr, 8, (int)count);
                else
                    ((InitStreamFn)&sub_004F5800)(&s, 12, 0x20, arr, 8, 0);
                mgr->v20(&s, &result);
                ((FreeFn)&sub_004E5920)(dat_011CB864, arr);
                s.vtbl = &dat_00FB96B4;
                if (s.flags & 4)
                    ((DestroyStreamFn)&sub_004F55A0)(&s, 0);
            }
            if (vec.begin)
                sub_004E3F70(vec.begin);
        }
        return result;
    }
    return 0;
}
