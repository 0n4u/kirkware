/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd034ed0
 * RVA: 0x434ED0
 * Ghidra symbol: FUN_1e5dd034ed0
 * Signature: undefined FUN_1e5dd034ed0(void)
 */

undefined8 FUN_1e5dd034ed0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_1e5dcc0eab0(param_1 + 0x1210);
  while (lVar1 != 0) {
    uVar2 = FUN_1e5dcc0eaa0(lVar1);
    lVar1 = FUN_1e5dcc50d80(lVar1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar2);
  }
  FUN_1e5dcffdc70(param_1 + 0x1210,0);
  *(undefined8 *)(param_1 + 0x1290) = 0;
  return 0;
}

