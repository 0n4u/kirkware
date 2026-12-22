/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66bb0
 * RVA: 0x66BB0
 * Ghidra symbol: Buffer
 * Signature: undefined __thiscall Buffer(Buffer * this, Buffer * param_1)
 */

/* public: __cdecl LZMA::Bootil::Buffer::Buffer(class LZMA::Bootil::Buffer const & __ptr64) __ptr64
    */

Buffer * __thiscall LZMA::Bootil::Buffer::Buffer(Buffer *this,Buffer *param_1)

{
                    /* 0x66bb0  4  ??0Buffer@Bootil@LZMA@@QEAA@AEBV012@@Z */
  *(undefined ***)this = &_vftable_;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  return this;
}

