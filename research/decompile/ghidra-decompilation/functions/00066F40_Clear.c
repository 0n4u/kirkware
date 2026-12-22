/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66f40
 * RVA: 0x66F40
 * Ghidra symbol: Clear
 * Signature: void __thiscall Clear(Buffer * this)
 */

/* public: virtual void __cdecl LZMA::Bootil::Buffer::Clear(void) __ptr64 */

void __thiscall LZMA::Bootil::Buffer::Clear(Buffer *this)

{
                    /* 0x66f40  15  ?Clear@Buffer@Bootil@LZMA@@UEAAXXZ */
  *(undefined8 *)(this + 0x14) = 0;
  return;
}

