/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc4bf0
 * RVA: 0xC4BF0
 * Ghidra symbol: FUN_1e5dccc4bf0
 * Signature: undefined FUN_1e5dccc4bf0(void)
 */

undefined8 FUN_1e5dccc4bf0(undefined8 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  lVar3 = FUN_1e5dcc13060(DAT_1e5dd3ea8a8);
  if (lVar3 != 0) {
    plVar4 = (longlong *)FUN_1e5dcc13060(DAT_1e5dd3ea8a8);
    lVar3 = (**(code **)(*plVar4 + 8))(plVar4);
    pcVar1 = DAT_1e5dd3ea598;
    if (lVar3 != 0) {
      uVar2 = FUN_1e5dcc933a0(DAT_1e5dd3ea8a8);
      (*pcVar1)(param_1,uVar2);
      return 1;
    }
  }
  (*DAT_1e5dd3ea598)(param_1,0);
  return 1;
}

