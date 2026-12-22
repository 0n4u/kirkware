/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce049a0
 * RVA: 0x2049A0
 * Ghidra symbol: FUN_1e5dce049a0
 * Signature: undefined FUN_1e5dce049a0(void)
 */

void FUN_1e5dce049a0(void)

{
  LPSTR lpLCData;
  int iVar1;
  HKL pHVar2;
  longlong lVar3;
  
  if (DAT_1e5dd3ea8c8 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x90);
  }
  lpLCData = (LPSTR)(lVar3 + 0x2c);
  pHVar2 = GetKeyboardLayout(0);
  iVar1 = GetLocaleInfoA((uint)((ulonglong)pHVar2 >> 0x10) & 0xffff,0x20001004,lpLCData,4);
  if (iVar1 == 0) {
    lpLCData[0] = '\0';
    lpLCData[1] = '\0';
    lpLCData[2] = '\0';
    lpLCData[3] = '\0';
  }
  return;
}

