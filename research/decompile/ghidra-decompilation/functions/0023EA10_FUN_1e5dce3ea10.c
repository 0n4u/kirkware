/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3ea10
 * RVA: 0x23EA10
 * Ghidra symbol: FUN_1e5dce3ea10
 * Signature: undefined FUN_1e5dce3ea10(void)
 */

void FUN_1e5dce3ea10(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(char *)(param_1 + 0x11) != '\0') {
    *(undefined4 *)(param_1 + 0x34) = 2;
    lVar2 = *(longlong *)(param_1 + 0x38) + (longlong)*(int *)(param_1 + 0x50) * 8;
    lVar1 = lVar2 + 8;
    FUN_1e5dd16b4d0(lVar2,lVar1,*(longlong *)(param_1 + 0x40) - lVar1);
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -8;
  }
  return;
}

