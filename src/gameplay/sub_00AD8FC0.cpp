// compiler: msvc8
struct RBNodeBase {
    RBNodeBase* mpRight;
    RBNodeBase* mpLeft;
    RBNodeBase* mpParent;
    int mColor;
};

struct KeyObj {
    int dummy;
};

struct RBNodeObj : RBNodeBase {
    KeyObj mKey;
};

struct RBPairObj {
    RBNodeObj* first;
    bool second;
};

struct TagObj {
    unsigned char v;
};

struct RBTreeObj {
    int pad;
    RBNodeBase mAnchor;
    unsigned mnSize;
};

extern "C" RBNodeObj* __cdecl sub_004E0B60(RBNodeObj*);
extern "C" void __cdecl sub_004E0C40(RBNodeBase*, RBNodeBase*, RBNodeBase*, int);
extern "C" void __cdecl sub_00AD7E30();
extern "C" void __cdecl sub_00AD8610();

typedef bool (__thiscall *CmpObjFn)(RBTreeObj*, const KeyObj*, const KeyObj*);
typedef RBNodeObj* (__thiscall *AllocNodeFn)(RBTreeObj*, const KeyObj*);

extern "C" RBPairObj* __fastcall sub_00AD8FC0(RBTreeObj* self, int, RBPairObj* out, const KeyObj* val, TagObj) {
    RBNodeObj* pPos = (RBNodeObj*)&self->mAnchor;
    RBNodeObj* cur = (RBNodeObj*)self->mAnchor.mpParent;
    bool bToLeft = true;
    while (cur) {
        bToLeft = reinterpret_cast<CmpObjFn>(sub_00AD7E30)(self, val, &cur->mKey);
        pPos = cur;
        cur = bToLeft ? (RBNodeObj*)cur->mpLeft : (RBNodeObj*)cur->mpRight;
    }
    RBNodeObj* pParent = pPos;
    if (bToLeft) {
        if (pPos != (RBNodeObj*)self->mAnchor.mpLeft) {
            pPos = sub_004E0B60(pPos);
        } else {
            int side = (pPos != (RBNodeObj*)&self->mAnchor && !reinterpret_cast<CmpObjFn>(sub_00AD7E30)(self, val, &pPos->mKey)) ? 1 : 0;
            RBNodeObj* node = reinterpret_cast<AllocNodeFn>(sub_00AD8610)(self, val);
            sub_004E0C40(node, pPos, &self->mAnchor, side);
            ++self->mnSize;
            out->first = node;
            out->second = true;
            return out;
        }
    }
    if (reinterpret_cast<CmpObjFn>(sub_00AD7E30)(self, &pPos->mKey, val)) {
        int side = (pParent != (RBNodeObj*)&self->mAnchor && !reinterpret_cast<CmpObjFn>(sub_00AD7E30)(self, val, &pParent->mKey)) ? 1 : 0;
        RBNodeObj* node = reinterpret_cast<AllocNodeFn>(sub_00AD8610)(self, val);
        sub_004E0C40(node, pParent, &self->mAnchor, side);
        ++self->mnSize;
        out->first = node;
        out->second = true;
        return out;
    }
    out->first = pPos;
    out->second = false;
    return out;
}
