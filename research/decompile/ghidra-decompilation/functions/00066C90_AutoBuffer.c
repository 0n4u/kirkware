/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66c90
 * RVA: 0x66C90
 * Ghidra symbol: AutoBuffer
 * Signature: undefined __thiscall AutoBuffer(AutoBuffer * this, AutoBuffer * param_1)
 */

/* public: __cdecl LZMA::Bootil::AutoBuffer::AutoBuffer(class LZMA::Bootil::AutoBuffer const &
   __ptr64) __ptr64 */

AutoBuffer * __thiscall LZMA::Bootil::AutoBuffer::AutoBuffer(AutoBuffer *this,AutoBuffer *param_1)

{
                    /* 0x66c90  1  ??0AutoBuffer@Bootil@LZMA@@QEAA@AEBV012@@Z */
  *(undefined ***)this = &Buffer::_vftable_;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined ***)this = &_vftable_;
  return this;
}

