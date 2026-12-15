/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66f60
 * RVA: 0x66F60
 * Ghidra symbol: GetBase
 * Signature: void * __thiscall GetBase(Buffer * this, uint param_1)
 */

/* public: void * __ptr64 __cdecl LZMA::Bootil::Buffer::GetBase(unsigned int)const __ptr64 */

void * __thiscall LZMA::Bootil::Buffer::GetBase(Buffer *this,uint param_1)

{
                    /* 0x66f60  20  ?GetBase@Buffer@Bootil@LZMA@@QEBAPEAXI@Z */
  return (void *)((ulonglong)param_1 + *(longlong *)(this + 8));
}

