/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe78c0
 * RVA: 0x3E78C0
 * Ghidra symbol: FUN_1e5dcfe78c0
 * Signature: undefined FUN_1e5dcfe78c0(void)
 */

int FUN_1e5dcfe78c0(longlong *param_1,undefined8 param_2,longlong param_3,undefined4 param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = 0x1b;
  plVar1 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,*(undefined8 *)(param_3 + 0x28));
  plVar3 = (longlong *)0x0;
  if (plVar1 != (longlong *)0x0) {
    *plVar1 = param_3;
    plVar1[2] = (longlong)plVar1;
    *(undefined4 *)(plVar1 + 3) = param_4;
    iVar2 = (**(code **)(param_3 + 0x10))(param_2,plVar1);
    plVar3 = plVar1;
  }
  plVar1 = plVar3;
  if (iVar2 != 0) {
    plVar1 = (longlong *)0x0;
  }
  *param_1 = (longlong)plVar1;
  if (iVar2 != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar3);
  }
  return iVar2;
}

