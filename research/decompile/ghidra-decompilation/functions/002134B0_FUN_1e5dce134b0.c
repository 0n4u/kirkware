/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce134b0
 * RVA: 0x2134B0
 * Ghidra symbol: FUN_1e5dce134b0
 * Signature: undefined FUN_1e5dce134b0(void)
 */

void FUN_1e5dce134b0(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_38 [12];
  undefined4 local_2c;
  
  if (*(char *)((longlong)param_2 + 0x17) != '\0') {
    FUN_1e5dce12c70(local_38,param_1,0);
    param_4 = local_2c;
  }
  uVar1 = FUN_1e5dce13360(param_1,param_3,param_4);
  *param_2 = uVar1;
  param_2[1] = uVar1;
  param_2[2] = uVar1;
  *(undefined1 *)((longlong)param_2 + 0x16) = 0;
  return;
}

