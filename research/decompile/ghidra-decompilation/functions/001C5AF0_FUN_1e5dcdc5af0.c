/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc5af0
 * RVA: 0x1C5AF0
 * Ghidra symbol: FUN_1e5dcdc5af0
 * Signature: undefined FUN_1e5dcdc5af0(void)
 */

undefined4 * FUN_1e5dcdc5af0(undefined4 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)(param_1 + 0x39);
  lVar2 = 0x39;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  *param_1 = 0x3f800000;
  *(undefined8 *)(param_1 + 1) = 0x3f19999a;
  param_1[3] = 0;
  param_1[4] = 0x40a00000;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x42000000;
  *(undefined8 *)(param_1 + 7) = 0x42000000;
  *(undefined8 *)(param_1 + 9) = 0x3f000000;
  param_1[0xb] = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x3f800000;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x40800000;
  *(undefined8 *)(param_1 + 0x10) = 0x40400000;
  param_1[0x12] = 0;
  param_1[0x13] = 0x41000000;
  param_1[0x14] = 0x40800000;
  param_1[0x15] = 0x40800000;
  param_1[0x16] = 0x40800000;
  param_1[0x17] = 0x40800000;
  *(undefined8 *)(param_1 + 0x18) = 0x40000000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0x41a80000;
  param_1[0x1c] = 0x40c00000;
  param_1[0x1d] = 0x40e00000;
  param_1[0x1e] = 0x41100000;
  *(undefined8 *)(param_1 + 0x1f) = 0x40400000;
  param_1[0x21] = 0x40800000;
  *(undefined8 *)(param_1 + 0x22) = 0x40800000;
  param_1[0x24] = 0;
  param_1[0x25] = 0x3f800000;
  param_1[0x26] = 0x3f1c61aa;
  param_1[0x27] = 1;
  param_1[0x28] = 0x3f000000;
  *(undefined8 *)(param_1 + 0x29) = 0x3f000000;
  param_1[0x2b] = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0x40400000;
  param_1[0x2e] = 0x3f000000;
  param_1[0x2f] = 0x41a00000;
  param_1[0x30] = 0x40400000;
  param_1[0x31] = 0x41980000;
  param_1[0x32] = 0x41980000;
  param_1[0x33] = 0x40400000;
  param_1[0x34] = 0x40400000;
  param_1[0x35] = 0x3f800000;
  *(undefined2 *)(param_1 + 0x36) = 0x101;
  *(undefined1 *)((longlong)param_1 + 0xda) = 1;
  param_1[0x37] = 0x3fa00000;
  param_1[0x38] = 0x3e99999a;
  param_1[0x11d] = 0x3e19999a;
  param_1[0x11e] = 0x3e19999a;
  param_1[0x11f] = 0x3ecccccd;
  param_1[0x120] = 0xa400;
  param_1[0x121] = 0x30400;
  FUN_1e5dcdf67c0(param_1);
  return param_1;
}

