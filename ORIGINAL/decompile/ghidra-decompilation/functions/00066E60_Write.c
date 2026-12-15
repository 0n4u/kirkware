/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc66e60
 * RVA: 0x66E60
 * Ghidra symbol: Write
 * Signature: void __thiscall Write(Buffer * this, void * param_1, uint param_2)
 */

/* public: void __cdecl LZMA::Bootil::Buffer::Write(void const * __ptr64,unsigned int) __ptr64 */

void __thiscall LZMA::Bootil::Buffer::Write(Buffer *this,void *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  
                    /* 0x66e60  34  ?Write@Buffer@Bootil@LZMA@@QEAAXPEBXI@Z */
  if ((param_2 != 0) &&
     (cVar1 = (**(code **)(*(longlong *)this + 0x10))(this,*(int *)(this + 0x14) + param_2),
     cVar1 != '\0')) {
    FUN_1e5dd16b4d0((ulonglong)*(uint *)(this + 0x14) + *(longlong *)(this + 8),param_1,param_2);
    *(uint *)(this + 0x14) = *(int *)(this + 0x14) + param_2;
    uVar2 = *(uint *)(this + 0x18);
    if (*(uint *)(this + 0x18) <= *(uint *)(this + 0x14)) {
      uVar2 = *(uint *)(this + 0x14);
    }
    *(uint *)(this + 0x18) = uVar2;
  }
  return;
}

