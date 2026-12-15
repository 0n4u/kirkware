/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce445d0
 * RVA: 0x2445D0
 * Ghidra symbol: FUN_1e5dce445d0
 * Signature: undefined FUN_1e5dce445d0(void)
 */

void FUN_1e5dce445d0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(DAT_1e5dd76b7c0 + 0x270);
  if (plVar1 != *(longlong **)(DAT_1e5dd76b7c0 + 0x278)) {
    while (*plVar1 != param_1) {
      plVar1 = plVar1 + 2;
      if (plVar1 == *(longlong **)(DAT_1e5dd76b7c0 + 0x278)) {
        return;
      }
    }
    if (plVar1[1] != 0) {
      *(undefined1 *)(plVar1[1] + 0x82) = 1;
    }
  }
  return;
}

