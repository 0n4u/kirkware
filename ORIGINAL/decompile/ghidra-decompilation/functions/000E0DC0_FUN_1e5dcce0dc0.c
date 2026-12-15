/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce0dc0
 * RVA: 0xE0DC0
 * Ghidra symbol: FUN_1e5dcce0dc0
 * Signature: undefined FUN_1e5dcce0dc0(void)
 */

void FUN_1e5dcce0dc0(longlong param_1)

{
  longlong *plVar1;
  undefined4 *puVar2;
  
  plVar1 = (longlong *)(param_1 + 0x88);
  if (*plVar1 != *(longlong *)(param_1 + 0x90)) {
    return;
  }
  FUN_1e5dcd03ff0(plVar1,2);
  puVar2 = *(undefined4 **)(param_1 + 0x90);
  if (puVar2 != *(undefined4 **)(param_1 + 0x98)) {
    *puVar2 = 0;
    *(undefined ***)(puVar2 + 2) = &PTR_FUN_1e5dd267490;
    *(longlong *)(param_1 + 0x90) = *(longlong *)(param_1 + 0x90) + 0x38;
    return;
  }
  FUN_1e5dcd09610(plVar1);
  return;
}

