/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0027f0
 * RVA: 0x4027F0
 * Ghidra symbol: FUN_1e5dd0027f0
 * Signature: undefined FUN_1e5dd0027f0(void)
 */

void FUN_1e5dd0027f0(longlong param_1,undefined1 param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x268);
  lVar3 = 2;
  do {
    for (plVar1 = (longlong *)*puVar2; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
      if (*(code **)(*plVar1 + 0x58) != FUN_1e5dcc15a70) {
        (**(code **)(*plVar1 + 0x58))(plVar1,param_1,7,param_2,0);
      }
    }
    puVar2 = puVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return;
}

