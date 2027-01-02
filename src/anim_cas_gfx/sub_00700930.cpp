// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct RBNode64 : RBNodeBase {
    unsigned __int64 mKey;
};

struct RBPair64 {
    RBNode64* first;
    bool second;
};

struct Tag64 {
    unsigned char v;
};

struct RBTree64 {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNode64* __cdecl sub_004E0B60(RBNode64*);
extern "C" void __cdecl sub_006FE260();

typedef RBNode64** (__thiscall *InsertImpl64Fn)(RBTree64*, RBNode64**, RBNode64*, const unsigned __int64*, bool);

extern "C" RBPair64* __fastcall sub_00700930(RBTree64* self, int, RBPair64* out, const unsigned __int64* val, Tag64) {
    RBNode64* pPos = (RBNode64*)&self->mAnchor;
    RBNode64* cur = (RBNode64*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        bToLeft = *val < cur->mKey;
        pPos = cur;
        cur = bToLeft ? (RBNode64*)cur->mpLeft : (RBNode64*)cur->mpRight;
    }
    RBNode64* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNode64*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            RBNode64* inserted;
            reinterpret_cast<InsertImpl64Fn>(sub_006FE260)(self, &inserted, pPos, val, false);
            out->first = inserted;
            out->second = true;
            return out;
        }
    }
    if (pPos->mKey < *val) {
        RBNode64* inserted;
        reinterpret_cast<InsertImpl64Fn>(sub_006FE260)(self, &inserted, pParent, val, false);
        out->first = inserted;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}
