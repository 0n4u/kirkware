/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf72d0
 * RVA: 0x1F72D0
 * Ghidra symbol: FUN_1e5dcdf72d0
 * Signature: undefined FUN_1e5dcdf72d0(void)
 */

void FUN_1e5dcdf72d0(undefined8 *param_1)

{
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_1e5dcdca910();
    param_1[1] = 0;
  }
  if (param_1[3] != 0) {
    param_1[2] = 0;
    FUN_1e5dcdca910();
    param_1[3] = 0;
  }
  if (param_1[5] != 0) {
    param_1[4] = 0;
    FUN_1e5dcdca910();
    param_1[5] = 0;
  }
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  if (param_1[0xc] != 0) {
    param_1[0xb] = 0;
    FUN_1e5dcdca910();
    param_1[0xc] = 0;
  }
  if (param_1[0xe] != 0) {
    param_1[0xd] = 0;
    FUN_1e5dcdca910();
    param_1[0xe] = 0;
  }
  if (param_1[0x10] != 0) {
    param_1[0xf] = 0;
    FUN_1e5dcdca910();
    param_1[0x10] = 0;
  }
  FUN_1e5dcdfbfe0(param_1 + 0x15);
  return;
}

