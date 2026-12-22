/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce287a0
 * RVA: 0x2287A0
 * Ghidra symbol: FUN_1e5dce287a0
 * Signature: undefined FUN_1e5dce287a0(void)
 */

undefined8 * FUN_1e5dce287a0(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 1) {
    FUN_1e5dce28440(param_1);
  }
  else {
    if (iVar1 == 2) {
      FUN_1e5dce2c1d0(param_1);
      return param_1;
    }
    if (iVar1 == 3) {
      FUN_1e5dcc0f400(param_1);
      return param_1;
    }
    if (iVar1 == 4) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      return param_1;
    }
    if (iVar1 == 5) {
      *param_1 = *param_2;
      return param_1;
    }
  }
  return param_1;
}

