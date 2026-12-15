/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0e210
 * RVA: 0x10E210
 * Ghidra symbol: FUN_1e5dcd0e210
 * Signature: undefined FUN_1e5dcd0e210(void)
 */

undefined8 * FUN_1e5dcd0e210(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  *param_1 = *param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 8) = 2;
  *(undefined1 *)((longlong)param_1 + 0x44) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[9] = 2;
  if (param_2[0x11] == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
  }
  else {
    lVar1 = param_2[0x10];
    param_1[0x10] = lVar1;
    param_1[0x12] = param_2[0x12];
    (**(code **)(lVar1 + 8))(param_1 + 0xd,param_2 + 0xd);
  }
  param_1[0x13] = param_2[0x13];
  FUN_1e5dcd150a0(*param_1,param_1 + 1,param_2 + 1);
  return param_1;
}

