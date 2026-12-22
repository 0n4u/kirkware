/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02c100
 * RVA: 0x42C100
 * Ghidra symbol: FUN_1e5dd02c100
 * Signature: undefined FUN_1e5dd02c100(void)
 */

undefined4 FUN_1e5dd02c100(longlong param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1e5dd026e70();
  if (*(int *)(param_1 + 0x1130) == 0) {
    *(undefined4 *)(param_1 + 0x1130) = 1;
  }
  if (*(int *)(param_1 + 0x1134) == 0) {
    *(undefined4 *)(param_1 + 0x1134) = 1;
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x6b8) = 0xffffffff;
  return uVar1;
}

