/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0b3d0
 * RVA: 0x10B3D0
 * Ghidra symbol: FUN_1e5dcd0b3d0
 * Signature: undefined FUN_1e5dcd0b3d0(void)
 */

undefined4 * FUN_1e5dcd0b3d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xe) {
    *param_3 = *param_1;
    (**(code **)(*(longlong *)(param_1 + 2) + 8))(param_1 + 2,param_3 + 2);
    param_3 = param_3 + 0xe;
  }
  return param_3;
}

