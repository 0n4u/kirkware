/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffa960
 * RVA: 0x3FA960
 * Ghidra symbol: FUN_1e5dcffa960
 * Signature: undefined FUN_1e5dcffa960(void)
 */

undefined8 FUN_1e5dcffa960(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    lVar1 = FUN_1e5dd002bb0(param_1,0);
    if (lVar1 != -1) {
      *param_2 = lVar1;
      return 1;
    }
  }
  return 0;
}

