/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bccc8
 * RVA: 0x4BCCC8
 * Ghidra symbol: FUN_1e5dd0bccc8
 * Signature: undefined FUN_1e5dd0bccc8(void)
 */

longlong FUN_1e5dd0bccc8(longlong param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  do {
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = uVar1 - 1;
    lVar2 = FUN_1e5dd0be3e4();
    lVar2 = (longlong)*(int *)(param_1 + 0x10) +
            *(longlong *)(lVar2 + 0x60) + (ulonglong)uVar1 * 0x14;
  } while ((param_2 <= *(int *)(lVar2 + 4)) || (*(int *)(lVar2 + 8) < param_2));
  return lVar2;
}

