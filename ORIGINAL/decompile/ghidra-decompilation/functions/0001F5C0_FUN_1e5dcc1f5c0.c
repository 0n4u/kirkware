/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1f5c0
 * RVA: 0x1F5C0
 * Ghidra symbol: FUN_1e5dcc1f5c0
 * Signature: undefined FUN_1e5dcc1f5c0(void)
 */

undefined8 *
FUN_1e5dcc1f5c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               int param_5)

{
  if (param_5 < 0) {
    FUN_1e5dcc17890();
    return param_1;
  }
  if (param_5 < 1000000000) {
    FUN_1e5dcc17890();
    return param_1;
  }
  *param_1 = param_3;
  *(undefined4 *)(param_1 + 1) = 0x84;
  return param_1;
}

