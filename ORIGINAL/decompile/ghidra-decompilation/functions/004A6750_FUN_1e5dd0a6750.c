/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a6750
 * RVA: 0x4A6750
 * Ghidra symbol: FUN_1e5dd0a6750
 * Signature: undefined FUN_1e5dd0a6750(void)
 */

undefined8
FUN_1e5dd0a6750(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 local_68 [8];
  longlong *local_60;
  undefined1 local_58 [8];
  longlong *local_50;
  undefined1 local_48 [8];
  longlong *local_40;
  undefined1 local_38 [8];
  longlong *local_30;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 == param_4) goto LAB_1e5dd0a68ca;
    uVar1 = *param_3;
    uVar2 = *param_1;
    plVar5 = (longlong *)FUN_1e5dd09fdc8(1);
    local_60 = plVar5;
    plVar6 = (longlong *)FUN_1e5dd09fdc8(1);
    local_50 = plVar6;
    bVar3 = FUN_1e5dd0a68f0(uVar2,local_68);
    bVar4 = FUN_1e5dd0a68f0(uVar1,local_58);
    if ((plVar6 != (longlong *)0x0) &&
       (puVar7 = (undefined8 *)(**(code **)(*plVar6 + 0x10))(plVar6), puVar7 != (undefined8 *)0x0))
    {
      (**(code **)*puVar7)(puVar7,1);
    }
    if ((plVar5 != (longlong *)0x0) &&
       (puVar7 = (undefined8 *)(**(code **)(*plVar5 + 0x10))(plVar5), puVar7 != (undefined8 *)0x0))
    {
      (**(code **)*puVar7)(puVar7,1);
    }
    if (bVar3 < bVar4) goto LAB_1e5dd0a68c6;
    uVar1 = *param_1;
    uVar2 = *param_3;
    plVar5 = (longlong *)FUN_1e5dd09fdc8(1);
    local_40 = plVar5;
    plVar6 = (longlong *)FUN_1e5dd09fdc8(1);
    local_30 = plVar6;
    bVar3 = FUN_1e5dd0a68f0(uVar2,local_48);
    bVar4 = FUN_1e5dd0a68f0(uVar1,local_38);
    if ((plVar6 != (longlong *)0x0) &&
       (puVar7 = (undefined8 *)(**(code **)(*plVar6 + 0x10))(plVar6), puVar7 != (undefined8 *)0x0))
    {
      (**(code **)*puVar7)(puVar7,1);
    }
    if ((plVar5 != (longlong *)0x0) &&
       (puVar7 = (undefined8 *)(**(code **)(*plVar5 + 0x10))(plVar5), puVar7 != (undefined8 *)0x0))
    {
      (**(code **)*puVar7)(puVar7,1);
    }
    if (bVar3 < bVar4) goto LAB_1e5dd0a68ca;
    param_3 = param_3 + 1;
  }
  if (param_3 == param_4) {
LAB_1e5dd0a68ca:
    uVar8 = 0;
  }
  else {
LAB_1e5dd0a68c6:
    uVar8 = 1;
  }
  return uVar8;
}

