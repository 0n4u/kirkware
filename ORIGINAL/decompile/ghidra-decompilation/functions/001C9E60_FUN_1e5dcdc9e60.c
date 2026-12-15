/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc9e60
 * RVA: 0x1C9E60
 * Ghidra symbol: FUN_1e5dcdc9e60
 * Signature: undefined FUN_1e5dcdc9e60(void)
 */

ulonglong FUN_1e5dcdc9e60(longlong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1e5dcdc6740(param_2,0,
                          *(undefined4 *)(param_1[0x1f] + -4 + (longlong)(int)param_1[0x1e] * 4));
  if (*(int *)(*param_1 + 0x4090) == (int)uVar1) {
    FUN_1e5dcdde8a0(uVar1 & 0xffffffff,0xb,param_2);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

