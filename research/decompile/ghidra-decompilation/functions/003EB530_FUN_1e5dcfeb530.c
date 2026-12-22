/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfeb530
 * RVA: 0x3EB530
 * Ghidra symbol: FUN_1e5dcfeb530
 * Signature: undefined FUN_1e5dcfeb530(void)
 */

void FUN_1e5dcfeb530(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48);
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48) = param_2;
  plVar2 = *(longlong **)(param_1 + 0x10);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x78))();
    *(undefined4 *)(plVar2 + 0x17) = 0;
    FUN_1e5dcfece20(plVar2 + 1);
  }
  plVar2 = *(longlong **)(param_1 + 8);
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,param_2);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x48) = uVar1;
  return;
}

