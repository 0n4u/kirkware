/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08c2f0
 * RVA: 0x48C2F0
 * Ghidra symbol: FUN_1e5dd08c2f0
 * Signature: undefined FUN_1e5dd08c2f0(void)
 */

undefined4 * FUN_1e5dd08c2f0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)FUN_1e5dd087470(0x140);
    if (param_1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  param_1[0x4e] = 0;
  FUN_1e5dd08b830(param_1 + 10,10);
  FUN_1e5dd08b830(param_1 + 0x2c,10);
  return param_1;
}

