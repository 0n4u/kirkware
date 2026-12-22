/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc67040
 * RVA: 0x67040
 * Ghidra symbol: Clear
 * Signature: void __thiscall Clear(AutoBuffer * this)
 */

/* public: virtual void __cdecl LZMA::Bootil::AutoBuffer::Clear(void) __ptr64 */

void __thiscall LZMA::Bootil::AutoBuffer::Clear(AutoBuffer *this)

{
                    /* 0x67040  14  ?Clear@AutoBuffer@Bootil@LZMA@@UEAAXXZ */
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  if (*(longlong *)(this + 8) != 0) {
    thunk_FUN_1e5dd0e06e0();
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

