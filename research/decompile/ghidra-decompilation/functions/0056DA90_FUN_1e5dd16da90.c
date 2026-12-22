/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16da90
 * RVA: 0x56DA90
 * Ghidra symbol: FUN_1e5dd16da90
 * Signature: undefined FUN_1e5dd16da90(void)
 */

undefined8 FUN_1e5dd16da90(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  
  plVar1 = *(longlong **)(param_2 + 0x80);
  lVar3 = (longlong)*(int *)(*plVar1 + 4);
  uVar2 = *(uint *)(lVar3 + 0x10 + (longlong)plVar1) & 0x13 | 4;
  *(uint *)(lVar3 + 0x10 + (longlong)plVar1) = uVar2;
  if ((*(uint *)(lVar3 + 0x14 + (longlong)plVar1) & uVar2) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(0,0);
  }
  return 0;
}

