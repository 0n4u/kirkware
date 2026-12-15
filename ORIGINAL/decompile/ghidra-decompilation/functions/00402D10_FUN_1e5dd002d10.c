/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002d10
 * RVA: 0x402D10
 * Ghidra symbol: FUN_1e5dd002d10
 * Signature: undefined FUN_1e5dd002d10(void)
 */

longlong FUN_1e5dd002d10(longlong param_1,int param_2)

{
  longlong lVar1;
  uint7 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x268 + (longlong)param_2 * 8);
  uVar2 = (uint7)(int3)((uint)param_2 >> 8);
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0x24) != '\0')) {
    return CONCAT71(uVar2,1);
  }
  return (ulonglong)uVar2 << 8;
}

