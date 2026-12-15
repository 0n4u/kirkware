/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb490
 * RVA: 0x3EB490
 * Ghidra symbol: FUN_1e5dcfeb490
 * Signature: undefined FUN_1e5dcfeb490(void)
 */

void FUN_1e5dcfeb490(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48);
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48) = param_2;
  plVar2 = *(longlong **)(param_1 + 0x10);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x78))();
    *(undefined4 *)(plVar2 + 0x17) = 0;
    FUN_1e5dcfece20(plVar2 + 1);
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48) = uVar1;
  lVar3 = *(longlong *)(param_1 + 0x10);
  if (lVar3 != 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar3 + 0x60));
    *(undefined8 *)(lVar3 + 0x60) = 0;
    FUN_1e5dcfe88f0(lVar3 + 0x68);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(lVar3 + 0x40));
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

