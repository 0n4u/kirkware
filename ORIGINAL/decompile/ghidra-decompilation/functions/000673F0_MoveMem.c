/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc673f0
 * RVA: 0x673F0
 * Ghidra symbol: MoveMem
 * Signature: void __thiscall MoveMem(Buffer * this, uint param_1, uint param_2, uint param_3)
 */

/* public: void __cdecl LZMA::Bootil::Buffer::MoveMem(unsigned int,unsigned int,unsigned int)
   __ptr64 */

void __thiscall LZMA::Bootil::Buffer::MoveMem(Buffer *this,uint param_1,uint param_2,uint param_3)

{
                    /* 0x673f0  26  ?MoveMem@Buffer@Bootil@LZMA@@QEAAXIII@Z */
  if (param_2 != 0) {
    (**(code **)(*(longlong *)this + 0x10))(this,param_2 + param_3);
    FUN_1e5dd16b4d0((ulonglong)param_3 + *(longlong *)(this + 8),
                    (ulonglong)param_1 + *(longlong *)(this + 8),param_2);
  }
  return;
}

