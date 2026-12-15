/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66b70
 * RVA: 0x66B70
 * Ghidra symbol: End
 * Signature: void __thiscall End(Buffer * this)
 */

/* public: void __cdecl LZMA::Bootil::Buffer::End(void) __ptr64 */

void __thiscall LZMA::Bootil::Buffer::End(Buffer *this)

{
                    /* 0x66b70  16  ?End@Buffer@Bootil@LZMA@@QEAAXXZ */
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(this + 0x18);
  return;
}

