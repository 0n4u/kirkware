/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66f70
 * RVA: 0x66F70
 * Ghidra symbol: GetCurrent
 * Signature: void * __thiscall GetCurrent(Buffer * this)
 */

/* public: void * __ptr64 __cdecl LZMA::Bootil::Buffer::GetCurrent(void) __ptr64 */

void * __thiscall LZMA::Bootil::Buffer::GetCurrent(Buffer *this)

{
                    /* 0x66f70  21  ?GetCurrent@Buffer@Bootil@LZMA@@QEAAPEAXXZ */
  return (void *)((ulonglong)*(uint *)(this + 0x14) + *(longlong *)(this + 8));
}

