/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeba40
 * RVA: 0x3EBA40
 * Ghidra symbol: FUN_1e5dcfeba40
 * Signature: undefined FUN_1e5dcfeba40(void)
 */

void FUN_1e5dcfeba40(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = *(longlong **)(param_1 + 0x10);
  lVar2 = plVar1[9];
  plVar1[9] = param_2;
  (**(code **)(*plVar1 + 0x68))();
  *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x48) = lVar2;
  return;
}

