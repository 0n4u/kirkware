/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd90530
 * RVA: 0x190530
 * Ghidra symbol: FUN_1e5dcd90530
 * Signature: undefined FUN_1e5dcd90530(void)
 */

longlong * FUN_1e5dcd90530(undefined8 param_1,longlong *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_3 != param_4) {
    lVar2 = FUN_1e5dcd905e0(param_4,DAT_1e5dd3d5f38);
    lVar1 = DAT_1e5dd3d5f38;
    for (lVar3 = lVar2; lVar3 != lVar1; lVar3 = lVar3 + 0x68) {
      FUN_1e5dcc10ce0(lVar3 + 0x48);
      FUN_1e5dcc10ce0(lVar3 + 0x20);
      FUN_1e5dcc10ce0(lVar3);
    }
    DAT_1e5dd3d5f38 = lVar2;
    *param_2 = param_3;
    return param_2;
  }
  *param_2 = param_3;
  return param_2;
}

