/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66e20
 * RVA: 0x66E20
 * Ghidra symbol: SetExternalBuffer
 * Signature: void __thiscall SetExternalBuffer(Buffer * this, void * param_1, int param_2)
 */

/* public: void __cdecl LZMA::Bootil::Buffer::SetExternalBuffer(void * __ptr64,int) __ptr64 */

void __thiscall LZMA::Bootil::Buffer::SetExternalBuffer(Buffer *this,void *param_1,int param_2)

{
                    /* 0x66e20  29  ?SetExternalBuffer@Buffer@Bootil@LZMA@@QEAAXPEAXH@Z */
  (**(code **)(*(longlong *)this + 8))();
  *(void **)(this + 8) = param_1;
  *(int *)(this + 0x10) = param_2;
  *(int *)(this + 0x18) = param_2;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}

