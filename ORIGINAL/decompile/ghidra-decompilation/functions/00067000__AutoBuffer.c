/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc67000
 * RVA: 0x67000
 * Ghidra symbol: ~AutoBuffer
 * Signature: void __thiscall ~AutoBuffer(AutoBuffer * this)
 */

/* public: virtual __cdecl LZMA::Bootil::AutoBuffer::~AutoBuffer(void) __ptr64 */

void __thiscall LZMA::Bootil::AutoBuffer::~AutoBuffer(AutoBuffer *this)

{
                    /* 0x67000  6  ??1AutoBuffer@Bootil@LZMA@@UEAA@XZ */
  *(undefined ***)this = &_vftable_;
  if (*(longlong *)(this + 8) != 0) {
    thunk_FUN_1e5dd0e06e0();
    *(undefined8 *)(this + 8) = 0;
  }
  *(undefined ***)this = &Buffer::_vftable_;
  return;
}

