/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a7180
 * RVA: 0x4A7180
 * Ghidra symbol: FUN_1e5dd0a7180
 * Signature: undefined FUN_1e5dd0a7180(void)
 */

longlong *
FUN_1e5dd0a7180(undefined8 *param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  
  plVar3 = (longlong *)*param_1;
  if (*(char *)((longlong)param_2 + 0x19) == '\0') {
    puVar4 = param_1;
    plVar1 = (longlong *)FUN_1e5dd09bee4(0x60);
    plVar5 = plVar1;
    FUN_1e5dcc0f400(plVar1 + 4,param_2 + 4);
    FUN_1e5dcc0f400(plVar1 + 8,param_2 + 8);
    *plVar1 = (longlong)plVar3;
    plVar1[2] = (longlong)plVar3;
    *(undefined2 *)(plVar1 + 3) = 0;
    plVar1[1] = param_3;
    *(undefined1 *)(plVar1 + 3) = *(undefined1 *)(param_2 + 3);
    if (*(char *)((longlong)plVar3 + 0x19) != '\0') {
      plVar3 = plVar1;
    }
    lVar2 = FUN_1e5dd0a7180(param_1,*param_2,plVar1,param_4,puVar4,plVar5);
    *plVar1 = lVar2;
    lVar2 = FUN_1e5dd0a7180(param_1,param_2[2],plVar1);
    plVar1[2] = lVar2;
  }
  return plVar3;
}

