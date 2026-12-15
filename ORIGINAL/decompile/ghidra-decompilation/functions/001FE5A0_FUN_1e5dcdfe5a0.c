/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfe5a0
 * RVA: 0x1FE5A0
 * Ghidra symbol: FUN_1e5dcdfe5a0
 * Signature: undefined FUN_1e5dcdfe5a0(void)
 */

void FUN_1e5dcdfe5a0(undefined8 *param_1)

{
  param_1[2] = 0;
  if (param_1[6] != 0) {
    param_1[5] = 0;
    FUN_1e5dcdca910();
    param_1[6] = 0;
  }
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_1e5dcdca910();
    param_1[1] = 0;
  }
  if (param_1[4] != 0) {
    param_1[3] = 0;
    FUN_1e5dcdca910();
    param_1[4] = 0;
  }
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  return;
}

