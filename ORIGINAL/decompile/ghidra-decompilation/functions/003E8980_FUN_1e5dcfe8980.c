/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8980
 * RVA: 0x3E8980
 * Ghidra symbol: FUN_1e5dcfe8980
 * Signature: undefined FUN_1e5dcfe8980(void)
 */

undefined8 FUN_1e5dcfe8980(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if ((lVar1 != 0) && (*(ulonglong *)(lVar1 + 0x10) < *(ulonglong *)(lVar1 + 0x18))) {
    return 0;
  }
  return 1;
}

