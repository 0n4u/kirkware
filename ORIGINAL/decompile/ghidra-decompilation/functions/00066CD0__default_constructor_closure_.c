/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66cd0
 * RVA: 0x66CD0
 * Ghidra symbol: `default_constructor_closure'
 * Signature: void __thiscall `default_constructor_closure'(AutoBuffer * this)
 */

/* public: void __cdecl LZMA::Bootil::AutoBuffer::`default constructor closure'(void) __ptr64 */

void __thiscall LZMA::Bootil::AutoBuffer::_default_constructor_closure_(AutoBuffer *this)

{
  longlong lVar1;
  
                    /* 0x66cd0  12  ??_FAutoBuffer@Bootil@LZMA@@QEAAXXZ */
  *(undefined ***)this = &_vftable_;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  lVar1 = _malloc_base(0x20);
  *(longlong *)(this + 8) = lVar1;
  if (lVar1 != 0) {
    *(undefined4 *)(this + 0x10) = 0x20;
  }
  return;
}

