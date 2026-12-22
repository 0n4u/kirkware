/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc17490
 * RVA: 0x17490
 * Ghidra symbol: FUN_1e5dcc17490
 * Signature: undefined FUN_1e5dcc17490(void)
 */

longlong FUN_1e5dcc17490(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 8);
  if ((param_2 < *(ulonglong *)(lVar2 + 0x18)) &&
     (lVar1 = *(longlong *)(param_2 * 8 + *(longlong *)(lVar2 + 0x10)), lVar1 != 0)) {
    return lVar1;
  }
  if ((*(char *)(lVar2 + 0x24) != '\0') &&
     (lVar2 = FUN_1e5dd09fdc0(), param_2 < *(ulonglong *)(lVar2 + 0x18))) {
    return *(longlong *)(param_2 * 8 + *(longlong *)(lVar2 + 0x10));
  }
  return 0;
}

