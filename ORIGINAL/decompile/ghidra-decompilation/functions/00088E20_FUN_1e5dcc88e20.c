/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc88e20
 * RVA: 0x88E20
 * Ghidra symbol: FUN_1e5dcc88e20
 * Signature: undefined FUN_1e5dcc88e20(void)
 */

longlong FUN_1e5dcc88e20(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 local_18 [8];
  longlong *local_10;
  
  if (*(longlong *)(param_1 + 0x80) == 0) {
    lVar2 = FUN_1e5dd0a18c4(param_2,param_3,param_4);
    if (lVar2 != 0) {
      FUN_1e5dcc87f10(param_1,lVar2,1);
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x60) + 8);
      local_10 = plVar1;
      (**(code **)(*plVar1 + 8))(plVar1);
      uVar3 = FUN_1e5dcc87620(local_18);
      FUN_1e5dcc87dc0(param_1,uVar3);
      if (plVar1 != (longlong *)0x0) {
        puVar4 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1);
        if (puVar4 != (undefined8 *)0x0) {
          (**(code **)*puVar4)(puVar4,1);
        }
      }
      return param_1;
    }
  }
  return 0;
}

