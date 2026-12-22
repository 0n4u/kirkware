/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff16a0
 * RVA: 0x3F16A0
 * Ghidra symbol: FUN_1e5dcff16a0
 * Signature: undefined FUN_1e5dcff16a0(void)
 */

undefined8 FUN_1e5dcff16a0(undefined4 *param_1,longlong param_2,int param_3)

{
  uint uVar1;
  
  *param_1 = *(undefined4 *)(param_2 + 4);
  if (param_3 == 3) {
    param_1[1] = 1;
    param_1[2] = 6;
  }
  else if (param_3 == 6) {
    *(undefined8 *)(param_1 + 1) = 1;
  }
  else {
    param_1[1] = 2;
    param_1[2] = 0x11;
  }
  uVar1 = *(uint *)(param_2 + 0x10);
  param_1[3] = uVar1;
  if (0x80 < uVar1) {
    return 100;
  }
  FUN_1e5dd16b4d0(param_1 + 4,*(undefined8 *)(param_2 + 0x20),uVar1);
  return 0;
}

