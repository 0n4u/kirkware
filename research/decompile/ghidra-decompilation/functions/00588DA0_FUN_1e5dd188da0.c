/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd188da0
 * RVA: 0x588DA0
 * Ghidra symbol: FUN_1e5dd188da0
 * Signature: undefined FUN_1e5dd188da0(void)
 */

undefined8 FUN_1e5dd188da0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  uint uVar3;
  
  plVar2 = *(longlong **)(param_2 + 0x110);
  iVar1 = *(int *)(*plVar2 + 4);
  uVar3 = 4;
  if (*(longlong *)((longlong)plVar2 + (longlong)iVar1 + 0x48) != 0) {
    uVar3 = 0;
  }
  uVar3 = uVar3 | *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) & 0x17 | 4;
  *(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x10) = uVar3;
  if ((*(uint *)((longlong)plVar2 + (longlong)iVar1 + 0x14) & uVar3) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(0,0);
  }
  return 0;
}

