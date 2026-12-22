/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8600
 * RVA: 0x3E8600
 * Ghidra symbol: FUN_1e5dcfe8600
 * Signature: undefined FUN_1e5dcfe8600(void)
 */

undefined8 FUN_1e5dcfe8600(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  uVar1 = param_1[1];
  if (uVar1 < param_2) {
    return 0x2b;
  }
  if (param_2 != uVar1) {
    if (param_2 == 0) {
      if (uVar1 != 0) {
        *(undefined1 *)*param_1 = 0;
      }
      param_1[1] = 0;
      return 0;
    }
    FUN_1e5dd16b4d0(*param_1,(*param_1 - param_2) + uVar1,param_2);
    param_1[1] = param_2;
    *(undefined1 *)(param_2 + *param_1) = 0;
  }
  return 0;
}

