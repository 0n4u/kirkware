/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d7e0
 * RVA: 0x56D7E0
 * Ghidra symbol: FUN_1e5dd16d7e0
 * Signature: undefined FUN_1e5dd16d7e0(void)
 */

undefined8 FUN_1e5dd16d7e0(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  
  plVar1 = *(longlong **)(param_2 + 0xa0);
  lVar3 = (longlong)*(int *)(*plVar1 + 4);
  uVar2 = *(uint *)(lVar3 + 0x10 + (longlong)plVar1) & 0x13 | 4;
  *(uint *)(lVar3 + 0x10 + (longlong)plVar1) = uVar2;
  if ((*(uint *)(lVar3 + 0x14 + (longlong)plVar1) & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(0,0);
  }
  return 0;
}

