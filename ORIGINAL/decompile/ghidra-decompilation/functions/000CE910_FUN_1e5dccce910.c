/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccce910
 * RVA: 0xCE910
 * Ghidra symbol: FUN_1e5dccce910
 * Signature: undefined FUN_1e5dccce910(void)
 */

undefined4 * FUN_1e5dccce910(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != param_2) {
    *param_1 = *param_2;
    FUN_1e5dccd3bb0(param_1 + 2,**(undefined8 **)(param_2 + 2));
    uVar1 = FUN_1e5dcc2b390(param_1,*(undefined8 *)(param_1 + 4));
    FUN_1e5dcc21f70(param_1,uVar1);
  }
  return param_1;
}

