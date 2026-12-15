/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e22d0
 * RVA: 0x4E22D0
 * Ghidra symbol: _calloc_base
 * Signature: undefined _calloc_base(void)
 */

/* Library Function - Single Match
    _calloc_base
   
   Library: Visual Studio 2019 Release */

LPVOID _calloc_base(ulonglong param_1,ulonglong param_2)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  SIZE_T dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffffffffffe0 / param_1)) {
    dwBytes = param_1 * param_2;
    if (dwBytes == 0) {
      dwBytes = 1;
    }
    do {
      pvVar2 = HeapAlloc(DAT_1e5dd3e6310,8,dwBytes);
      if (pvVar2 != (LPVOID)0x0) {
        return pvVar2;
      }
      iVar1 = FUN_1e5dd0ed330();
    } while ((iVar1 != 0) && (iVar1 = FUN_1e5dd0d85a0(dwBytes), iVar1 != 0));
  }
  puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar3 = 0xc;
  return (LPVOID)0x0;
}

