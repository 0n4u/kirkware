/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd141590
 * RVA: 0x541590
 * Ghidra symbol: FUN_1e5dd141590
 * Signature: undefined FUN_1e5dd141590(void)
 */

ulonglong FUN_1e5dd141590(longlong param_1)

{
  ulonglong uVar1;
  
  if (*(char *)(param_1 + 0x140) == '\0') {
    return 0;
  }
  uVar1 = FUN_1e5dd142640(param_1,2,*(undefined1 *)(param_1 + 0x141));
  if (((int)uVar1 != -0x6880) && (*(undefined1 *)(param_1 + 0x140) = 0, (int)uVar1 == 0)) {
    uVar1 = (ulonglong)*(uint *)(param_1 + 0x144);
  }
  return uVar1;
}

