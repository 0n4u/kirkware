/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8a00
 * RVA: 0x3E8A00
 * Ghidra symbol: FUN_1e5dcfe8a00
 * Signature: undefined FUN_1e5dcfe8a00(void)
 */

undefined8 FUN_1e5dcfe8a00(longlong *param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if ((lVar1 != 0) && (*(ulonglong *)(lVar1 + 0x18) <= *(ulonglong *)(lVar1 + 0x10))) {
    FUN_1e5dcfe8f10(param_1);
  }
  lVar1 = *param_1;
  if ((lVar1 != 0) && (*(ulonglong *)(lVar1 + 0x10) < *(ulonglong *)(lVar1 + 0x18))) {
    *param_2 = *(ulonglong *)(lVar1 + 0x10) + 0x20 + lVar1;
    lVar1 = *(longlong *)(lVar1 + 0x18) - *(longlong *)(lVar1 + 0x10);
    *param_3 = lVar1;
    return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  *param_2 = 0;
  *param_3 = 0;
  return 0;
}

