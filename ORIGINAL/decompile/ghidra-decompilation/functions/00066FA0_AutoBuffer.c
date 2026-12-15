/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66fa0
 * RVA: 0x66FA0
 * Ghidra symbol: AutoBuffer
 * Signature: undefined __thiscall AutoBuffer(AutoBuffer * this, int param_1)
 */

/* public: __cdecl LZMA::Bootil::AutoBuffer::AutoBuffer(int) __ptr64 */

AutoBuffer * __thiscall LZMA::Bootil::AutoBuffer::AutoBuffer(AutoBuffer *this,int param_1)

{
  longlong lVar1;
  
                    /* 0x66fa0  2  ??0AutoBuffer@Bootil@LZMA@@QEAA@H@Z */
  *(undefined ***)this = &_vftable_;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  if (param_1 - 1U < 0x20000000) {
    lVar1 = _malloc_base(param_1);
    *(longlong *)(this + 8) = lVar1;
    if (lVar1 != 0) {
      *(int *)(this + 0x10) = param_1;
      return this;
    }
  }
  return this;
}

