// compiler: msvc8
extern "C" void __cdecl _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void* __cdecl sub_007692B0();
extern "C" void sub_00409010();
extern "C" void sub_00408E20();
extern "C" void sub_00AAC380();
extern "C" void sub_004F5800();
extern "C" void sub_004F55A0();
extern "C" void __cdecl sub_004E3F70(void*);
extern "C" char dat_011C7E54[];
extern "C" char dat_011C7E56[];
extern "C" char dat_01002B80[];
extern "C" char dat_00FB9684[];
extern "C" char dat_00FB96B4[];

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

struct Child {
    unsigned pad[3];
    void* name;
};

struct Obj {
    unsigned pad[5];
    Child* child;
    unsigned f18;
    unsigned mode;
    void** vecBegin;
    void** vecEnd;
    unsigned pad2[2];
    int idx;
};

extern "C" unsigned __fastcall sub_00EC2F80(Obj* self) {
    typedef void (__thiscall *AssignWStr)(WStrBuf*, void*);
    typedef void (__thiscall *AssignRange)(WStrBuf*, char*, char*);
    typedef void (__thiscall *GetStr)(void*, WStrBuf*);
    typedef void (__thiscall *InitStream)(Stream*, unsigned, unsigned, void*, unsigned, unsigned);
    typedef void (__thiscall *Cleanup)(Stream*, unsigned);

    IMgr* mgr = (IMgr*)sub_007692B0();
    if (!mgr)
        return 0;
    WStrBuf s;
    s.begin = dat_011C7E54;
    s.end = dat_011C7E54;
    s.alloc = dat_01002B80;
    s.cap = dat_011C7E56;
    unsigned mode = self->mode;
    if (mode == 0) {
        if (self->f18 != 0 && (void*)self->child != (void*)self)
            reinterpret_cast<AssignWStr>(&sub_00409010)(&s, self->child->name);
        else
            reinterpret_cast<AssignRange>(&sub_00408E20)(&s, dat_00FB9684, dat_00FB9684);
    } else if (mode == 1) {
        int i = self->idx;
        if (i < 0)
            return 0;
        if (i < (int)(self->vecEnd - self->vecBegin)) {
            _ReadWriteBarrier();
            void* item = self->vecBegin[i];
            if (item)
                reinterpret_cast<GetStr>(&sub_00AAC380)(item, &s);
        }
    }
    Stream st;
    st.vft = dat_00FB96B4;
    st.f8 = 0;
    st.fA = 0;
    reinterpret_cast<InitStream>(&sub_004F5800)(&st, 0x13, 9, &s, 0x10, 1);
    unsigned out = 0;
    mgr->v20(&st, &out);
    unsigned ret = out;
    st.vft = dat_00FB96B4;
    if (st.f8 & 4)
        reinterpret_cast<Cleanup>(&sub_004F55A0)(&st, 0);
    if ((((int)(s.cap - s.begin)) & ~1) > 2 && s.begin)
        sub_004E3F70(s.begin);
    return ret;
}
