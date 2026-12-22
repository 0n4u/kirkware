/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd97b80
 * RVA: 0x197B80
 * Ghidra symbol: FUN_1e5dcd97b80
 * Signature: undefined FUN_1e5dcd97b80(void)
 */

undefined8 * FUN_1e5dcd97b80(undefined8 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_1e5dd3d4a7c;
  *param_1 = DAT_1e5dd3d4a74;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return param_1;
}

