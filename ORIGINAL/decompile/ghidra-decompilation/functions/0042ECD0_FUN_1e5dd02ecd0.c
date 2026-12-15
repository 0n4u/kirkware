/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02ecd0
 * RVA: 0x42ECD0
 * Ghidra symbol: FUN_1e5dd02ecd0
 * Signature: undefined FUN_1e5dd02ecd0(void)
 */

undefined8 FUN_1e5dd02ecd0(longlong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong local_res8;
  longlong *plVar5;
  
  plVar1 = *(longlong **)(param_1 + 0x1c8);
  plVar5 = &local_res8;
  uVar2 = FUN_1e5dd033640();
  if ((int)uVar2 == 0) {
    FUN_1e5dcfe8fc0(param_1,2,param_2,local_res8,plVar5);
    if (param_3 == local_res8) {
      lVar3 = 0;
      lVar4 = lVar3;
    }
    else {
      lVar3 = FUN_1e5dcfe9610(local_res8 + param_2,param_3 - local_res8);
      lVar4 = param_3 - local_res8;
      if (lVar3 == 0) {
        return 0x1b;
      }
    }
    *plVar1 = lVar3;
    uVar2 = 0;
    plVar1[1] = lVar4;
  }
  return uVar2;
}

