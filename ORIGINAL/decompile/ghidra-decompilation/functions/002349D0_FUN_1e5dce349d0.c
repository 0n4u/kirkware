/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce349d0
 * RVA: 0x2349D0
 * Ghidra symbol: FUN_1e5dce349d0
 * Signature: undefined FUN_1e5dce349d0(void)
 */

void FUN_1e5dce349d0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x2c0);
  for (plVar2 = *(longlong **)(param_1 + 0x2b8); plVar2 != plVar1; plVar2 = plVar2 + 1) {
    *(undefined1 *)(*plVar2 + 0x11) = 0;
  }
  if (*(longlong *)(param_1 + 0x2b8) != *(longlong *)(param_1 + 0x2c0)) {
    *(longlong *)(param_1 + 0x2c0) = *(longlong *)(param_1 + 0x2b8);
  }
  return;
}

