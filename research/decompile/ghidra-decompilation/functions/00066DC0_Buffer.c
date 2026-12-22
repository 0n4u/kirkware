/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66dc0
 * RVA: 0x66DC0
 * Ghidra symbol: Buffer
 * Signature: undefined __thiscall Buffer(Buffer * this, void * param_1, int param_2)
 */

/* public: __cdecl LZMA::Bootil::Buffer::Buffer(void * __ptr64,int) __ptr64 */

Buffer * __thiscall LZMA::Bootil::Buffer::Buffer(Buffer *this,void *param_1,int param_2)

{
                    /* 0x66dc0  5  ??0Buffer@Bootil@LZMA@@QEAA@PEAXH@Z */
  *(void **)(this + 8) = param_1;
  *(undefined ***)this = &_vftable_;
  *(int *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = 0;
  *(int *)(this + 0x18) = param_2;
  return this;
}

