/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002d30
 * RVA: 0x402D30
 * Ghidra symbol: FUN_1e5dd002d30
 * Signature: undefined FUN_1e5dd002d30(void)
 */

ulonglong FUN_1e5dd002d30(longlong param_1,int param_2)

{
  longlong *plVar1;
  
  for (plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
      plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    if (*(char *)((longlong)plVar1 + 0x24) != '\0') {
      return CONCAT71((int7)((ulonglong)plVar1 >> 8),1);
    }
    if ((*(byte *)(*plVar1 + 8) & 1) != 0) break;
  }
  return (ulonglong)plVar1 & 0xffffffffffffff00;
}

