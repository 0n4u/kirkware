/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1647f0
 * RVA: 0x5647F0
 * Ghidra symbol: FUN_1e5dd1647f0
 * Signature: undefined FUN_1e5dd1647f0(void)
 */

ulonglong FUN_1e5dd1647f0(longlong param_1)

{
  ulonglong uVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  
  uVar1 = FUN_1e5dd164840(&IMAGE_DOS_HEADER_1e5dcc00000);
  if ((int)uVar1 != 0) {
    p_Var2 = _FindPESection((PBYTE)&IMAGE_DOS_HEADER_1e5dcc00000,param_1 - 0x1e5dcc00000);
    uVar1 = 0;
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar1 = (ulonglong)(~p_Var2->Characteristics >> 0x1f);
    }
  }
  return uVar1;
}

