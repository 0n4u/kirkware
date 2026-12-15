/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004ec0
 * RVA: 0x404EC0
 * Ghidra symbol: FUN_1e5dd004ec0
 * Signature: undefined FUN_1e5dd004ec0(void)
 */

longlong FUN_1e5dd004ec0(longlong param_1,int param_2)

{
  longlong lVar1;
  uint7 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar2 = (uint7)((ulonglong)lVar1 >> 8);
  if ((*(longlong *)(lVar1 + 0x278 + (longlong)param_2 * 0x10) < 1) &&
     (*(int *)(lVar1 + 0x280 + (longlong)param_2 * 0x10) < 1)) {
    return (ulonglong)uVar2 << 8;
  }
  return CONCAT71(uVar2,1);
}

