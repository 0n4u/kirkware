/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc4b30
 * RVA: 0xC4B30
 * Ghidra symbol: FUN_1e5dccc4b30
 * Signature: undefined FUN_1e5dccc4b30(void)
 */

undefined8 FUN_1e5dccc4b30(undefined8 param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined1 local_30 [48];
  
  lVar1 = FUN_1e5dcc13060(DAT_1e5dd3ea8a8);
  if (lVar1 != 0) {
    plVar2 = (longlong *)FUN_1e5dcc13060(DAT_1e5dd3ea8a8);
    lVar1 = (**(code **)(*plVar2 + 8))(plVar2);
    if (lVar1 != 0) {
      plVar2 = (longlong *)FUN_1e5dcc13060(DAT_1e5dd3ea8a8);
      uVar3 = (**(code **)(*plVar2 + 8))(plVar2);
      uVar3 = FUN_1e5dcc0ca20(local_30,uVar3);
      FUN_1e5dcc55850(param_1,uVar3);
      return 1;
    }
  }
  (*DAT_1e5dd3ea598)(param_1,0);
  return 1;
}

