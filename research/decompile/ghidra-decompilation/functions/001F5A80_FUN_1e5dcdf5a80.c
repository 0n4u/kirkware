/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf5a80
 * RVA: 0x1F5A80
 * Ghidra symbol: FUN_1e5dcdf5a80
 * Signature: undefined FUN_1e5dcdf5a80(void)
 */

undefined4 * FUN_1e5dcdf5a80(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  lVar1 = FUN_1e5dd09bee4(0x18);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(param_1 + 6) = lVar1;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  FUN_1e5dcc11280(param_1 + 10,*(longlong *)(param_2 + 0xc) - *(longlong *)(param_2 + 10) >> 3,
                  *(undefined8 *)(param_1 + 6));
  FUN_1e5dcdf5fa0(param_1 + 4,**(undefined8 **)(param_2 + 6));
  return param_1;
}

