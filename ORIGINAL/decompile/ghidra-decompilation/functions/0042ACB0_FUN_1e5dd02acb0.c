/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02acb0
 * RVA: 0x42ACB0
 * Ghidra symbol: FUN_1e5dd02acb0
 * Signature: undefined FUN_1e5dd02acb0(void)
 */

undefined1 FUN_1e5dd02acb0(longlong param_1,int param_2)

{
  if (((*(char *)(param_1 + 0xa50) == '\0') || (param_2 < 400)) ||
     ((*(longlong *)(param_1 + 0x1128) != 0 &&
      ((*(char *)(param_1 + 0x1352) == '\0' && (param_2 == 0x1a0)))))) {
    return 0;
  }
  if (param_2 == 0x191) {
    if (*(longlong *)(param_1 + 0x1328) != 0) goto LAB_1e5dd02ad06;
  }
  else if ((param_2 == 0x197) && (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3ba) != '\0')) {
LAB_1e5dd02ad06:
    return *(undefined1 *)(param_1 + 0x135d);
  }
  return 1;
}

