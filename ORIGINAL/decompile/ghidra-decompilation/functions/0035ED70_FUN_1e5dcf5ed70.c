/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5ed70
 * RVA: 0x35ED70
 * Ghidra symbol: FUN_1e5dcf5ed70
 * Signature: undefined FUN_1e5dcf5ed70(void)
 */

void FUN_1e5dcf5ed70(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  
  *(undefined1 *)(param_1 + 0x80) = *param_2;
  if ((longlong *)(param_1 + 0x88) != (longlong *)(param_2 + 8)) {
    lVar1 = *(longlong *)(param_2 + 8);
    FUN_1e5dcf5d770((longlong *)(param_1 + 0x88),lVar1,*(longlong *)(param_2 + 0x10) - lVar1 >> 6);
    return;
  }
  return;
}

