/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0028a0
 * RVA: 0x4028A0
 * Ghidra symbol: FUN_1e5dd0028a0
 * Signature: undefined FUN_1e5dd0028a0(void)
 */

void FUN_1e5dd0028a0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x268);
  lVar2 = 2;
  do {
    for (plVar1 = (longlong *)*puVar3; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
      if (*(code **)(*plVar1 + 0x58) != FUN_1e5dcc15a70) {
        (**(code **)(*plVar1 + 0x58))(plVar1,param_1,8,0,0);
      }
    }
    puVar3 = puVar3 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}

