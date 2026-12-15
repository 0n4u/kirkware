/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc27740
 * RVA: 0x27740
 * Ghidra symbol: FUN_1e5dcc27740
 * Signature: undefined FUN_1e5dcc27740(void)
 */

undefined8 FUN_1e5dcc27740(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  undefined1 *puVar10;
  undefined1 local_38 [8];
  longlong *local_30;
  longlong local_28;
  longlong local_20;
  
  if (*(longlong *)param_1[2] < 0) {
    if ((ulonglong)param_3[3] < param_3[2] + 1) {
      (**(code **)*param_3)(param_3);
    }
    uVar7 = param_3[1];
    *(undefined1 *)(uVar7 + param_3[2]) = 0x2d;
  }
  else {
    uVar6 = *(byte *)(param_1[1] + 10) - 1;
    uVar7 = (ulonglong)uVar6;
    if (uVar6 == 0) {
      if ((ulonglong)param_3[3] < param_3[2] + 1) {
        (**(code **)*param_3)(param_3);
      }
      uVar7 = param_3[1];
      *(undefined1 *)(uVar7 + param_3[2]) = 0x2b;
    }
    else {
      if (uVar6 != 2) goto LAB_1e5dcc277e8;
      if ((ulonglong)param_3[3] < param_3[2] + 1) {
        (**(code **)*param_3)(param_3);
      }
      uVar7 = param_3[1];
      *(undefined1 *)(uVar7 + param_3[2]) = 0x20;
    }
  }
  param_3[2] = param_3[2] + 1;
LAB_1e5dcc277e8:
  puVar8 = *(undefined1 **)param_1[3];
  puVar10 = puVar8 + ((undefined8 *)param_1[3])[1];
  for (; puVar8 != puVar10; puVar8 = puVar8 + 1) {
    uVar2 = *puVar8;
    if ((ulonglong)param_3[3] < param_3[2] + 1) {
      (**(code **)*param_3)(param_3);
    }
    uVar7 = param_3[2];
    *(undefined1 *)(uVar7 + param_3[1]) = uVar2;
    param_3[2] = param_3[2] + 1;
  }
  if (*(char *)param_1[4] != '\0') {
    uVar6 = *(uint *)param_1[1];
    uVar7 = (ulonglong)uVar6;
    if (*(int *)param_1[5] < (int)uVar6) {
      uVar6 = uVar6 - *(int *)param_1[5];
      uVar7 = (ulonglong)uVar6;
      lVar9 = (longlong)(int)uVar6;
      if (0 < (int)uVar6) {
        do {
          if ((ulonglong)param_3[3] < param_3[2] + 1) {
            (**(code **)*param_3)(param_3);
          }
          uVar7 = param_3[2];
          *(undefined1 *)(uVar7 + param_3[1]) = 0x30;
          param_3[2] = param_3[2] + 1;
          lVar9 = lVar9 + -1;
        } while (0 < lVar9);
      }
    }
  }
  iVar1 = *(int *)param_1[6];
  if (iVar1 < 1) {
    FUN_1e5dcc27fd0(param_2,*(undefined8 *)param_1[7],*param_1,param_3);
  }
  else {
    if (*(longlong *)param_1[9] == 0) {
      plVar3 = (longlong *)FUN_1e5dd09fdc8(CONCAT71((int7)(uVar7 >> 8),1));
      local_30 = plVar3;
    }
    else {
      plVar3 = *(longlong **)(*(longlong *)param_1[9] + 8);
      local_30 = plVar3;
      (**(code **)(*plVar3 + 8))(plVar3);
    }
    plVar4 = (longlong *)FUN_1e5dcc21d70(local_38);
    uVar2 = (**(code **)(*plVar4 + 0x20))(plVar4);
    plVar4 = (longlong *)param_1[8];
    local_28 = (longlong)plVar4;
    if (0xf < (ulonglong)plVar4[3]) {
      local_28 = *plVar4;
    }
    local_20 = plVar4[2];
    FUN_1e5dcc27e30(param_2,*(undefined8 *)param_1[7],*param_1,&local_28,uVar2,iVar1,param_3);
    if ((plVar3 != (longlong *)0x0) &&
       (puVar5 = (undefined8 *)(**(code **)(*plVar3 + 0x10))(plVar3), puVar5 != (undefined8 *)0x0))
    {
      (**(code **)*puVar5)(puVar5,1);
    }
  }
  return param_2;
}

