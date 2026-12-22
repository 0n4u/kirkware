/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002db0
 * RVA: 0x402DB0
 * Ghidra symbol: FUN_1e5dd002db0
 * Signature: undefined FUN_1e5dd002db0(void)
 */

undefined8 FUN_1e5dd002db0(longlong param_1,int param_2)

{
  longlong *plVar1;
  
  if (param_1 != 0) {
    for (plVar1 = *(longlong **)(param_1 + 0x268 + (longlong)param_2 * 8); plVar1 != (longlong *)0x0
        ; plVar1 = (longlong *)plVar1[1]) {
      if ((*(uint *)(*plVar1 + 8) & 2) != 0) {
        return 1;
      }
      if ((*(uint *)(*plVar1 + 8) & 1) != 0) {
        return 0;
      }
    }
  }
  return 0;
}

