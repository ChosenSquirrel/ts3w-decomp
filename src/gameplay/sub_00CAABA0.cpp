// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct Key3 {
    signed char x;
    signed char y;
    signed char z;
};

struct RBNodeK3 : RBNodeBase {
    Key3 mKey;
};

struct RBPairK3 {
    RBNodeK3* first;
    bool second;
};

struct TagK3 {
    unsigned char v;
};

struct RBTreeK3 {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodeK3* __cdecl sub_004E0B60(RBNodeK3*);
extern "C" void __cdecl sub_00CA9860();

typedef RBNodeK3** (__thiscall *InsertImplK3Fn)(RBTreeK3*, RBNodeK3**, RBNodeK3*, const Key3*, bool);

extern "C" RBPairK3* __fastcall sub_00CAABA0(RBTreeK3* self, int, RBPairK3* out, const Key3* val, TagK3) {
    RBNodeK3* pPos = (RBNodeK3*)&self->mAnchor;
    RBNodeK3* cur = (RBNodeK3*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        if (val->z != cur->mKey.z)
            bToLeft = val->z < cur->mKey.z;
        else if (val->x != cur->mKey.x)
            bToLeft = val->x < cur->mKey.x;
        else
            bToLeft = val->y < cur->mKey.y;
        pPos = cur;
        cur = bToLeft ? (RBNodeK3*)cur->mpLeft : (RBNodeK3*)cur->mpRight;
    }
    RBNodeK3* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNodeK3*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            RBNodeK3* inserted;
            reinterpret_cast<InsertImplK3Fn>(sub_00CA9860)(self, &inserted, pPos, val, false);
            out->first = inserted;
            out->second = true;
            return out;
        }
    }
    bool less;
    if (pPos->mKey.z != val->z)
        less = pPos->mKey.z < val->z;
    else if (pPos->mKey.x != val->x)
        less = pPos->mKey.x < val->x;
    else
        less = pPos->mKey.y < val->y;
    if (less) {
        RBNodeK3* inserted;
        reinterpret_cast<InsertImplK3Fn>(sub_00CA9860)(self, &inserted, pParent, val, false);
        out->first = inserted;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}
