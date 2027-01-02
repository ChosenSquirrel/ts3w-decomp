// compiler: msvc8 /arch:SSE
extern "C" bool __cdecl sub_00A63E00(unsigned, void*, void*);
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_005BF4C0();
extern "C" void sub_004F5800();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E56[];
extern "C" char dat_01010B9C[];
extern "C" char dat_01006FB4[];
extern "C" char dat_00FB96B4[];

struct IObj {
    virtual void v0() = 0;
    virtual void release() = 0;
};

union __declspec(intrin_type) __declspec(align(16)) __m128 {
    float m128_f32[4];
};

struct Vec4 {
    union {
        struct { float x, y, z, w; };
        __m128 v;
    };
};

struct WStrBuf {
    char* begin;
    char* end;
    char* cap;
    void* alloc;
};

struct Stream {
    void* vft;
    unsigned f4;
    unsigned short f8;
    unsigned short fA;
    unsigned pad[5];
};

struct IMgr {
    virtual void v0() = 0; virtual void v1() = 0; virtual void v2() = 0; virtual void v3() = 0;
    virtual void v4() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0;
    virtual void v8() = 0; virtual void v9() = 0; virtual void v10() = 0; virtual void v11() = 0;
    virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
    virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
    virtual void v20(Stream*, unsigned*) = 0;
};

extern "C" unsigned __cdecl sub_007951A0(unsigned a0, float x, float y, float z) {
    typedef void (__thiscall *GetName)(IObj*, WStrBuf*);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    union {
        Vec4 pos;
        WStrBuf s;
    } u;
    Vec4 pos2;
    u.pos.w = x;
    u.pos.z = z;
    u.pos.y = y;
    u.pos.x = x;
    pos2.v = u.pos.v;
    IObj* obj = 0;
    if (!sub_00A63E00(a0, &pos2, &obj)) {
        if (obj)
            obj->release();
        return 0;
    }
    IMgr* mgr = (IMgr*)sub_007692B0();
    u.s.begin = dat_011C7E54;
    u.s.end = dat_011C7E54;
    u.s.alloc = dat_01010B9C;
    u.s.cap = dat_011C7E56;
    reinterpret_cast<GetName>(&sub_005BF4C0)(obj, &u.s);
    if (u.s.begin == u.s.end) {
        if ((((int)(u.s.cap - u.s.begin)) & ~1) > 2 && u.s.begin)
            sub_004E3F70(u.s.begin);
        if (obj)
            obj->release();
        return 0;
    }
    Stream st;
    st.vft = dat_01006FB4;
    st.fA = 0x13;
    st.f8 = 0x0b;
    reinterpret_cast<InitStream>(&sub_004F5800)(&st, 0x13, 9, &u.s, 0x10, 1);
    unsigned res;
    mgr->v20(&st, &res);
    unsigned ret = res;
    st.vft = dat_00FB96B4;
    if (st.f8 & 4)
        reinterpret_cast<Cleanup>(&sub_004F55A0)(&st, 0);
    if ((((int)(u.s.cap - u.s.begin)) & ~1) > 2 && u.s.begin)
        sub_004E3F70(u.s.begin);
    if (obj)
        obj->release();
    return ret;
}
