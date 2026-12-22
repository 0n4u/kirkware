/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc24f60
 * RVA: 0x24F60
 * Ghidra symbol: FUN_1e5dcc24f60
 * Signature: undefined FUN_1e5dcc24f60(void)
 */

undefined8 FUN_1e5dcc24f60(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  undefined1 local_res8 [8];
  longlong local_28;
  longlong *local_20;
  
  if (*(char *)param_1[1] == '\0') {
    uVar8 = *(byte *)*param_1 - 1;
    uVar9 = (ulonglong)uVar8;
    if (uVar8 == 0) {
      if ((ulonglong)param_3[3] < param_3[2] + 1) {
        (**(code **)*param_3)(param_3);
      }
      uVar9 = param_3[1];
      *(undefined1 *)(uVar9 + param_3[2]) = 0x2b;
    }
    else {
      if (uVar8 != 2) goto LAB_1e5dcc25005;
      if ((ulonglong)param_3[3] < param_3[2] + 1) {
        (**(code **)*param_3)(param_3);
      }
      uVar9 = param_3[1];
      *(undefined1 *)(uVar9 + param_3[2]) = 0x20;
    }
  }
  else {
    if ((ulonglong)param_3[3] < param_3[2] + 1) {
      (**(code **)*param_3)(param_3);
    }
    uVar9 = param_3[1];
    *(undefined1 *)(uVar9 + param_3[2]) = 0x2d;
  }
  param_3[2] = param_3[2] + 1;
LAB_1e5dcc25005:
  if (*(char *)param_1[2] != '\0') {
    uVar8 = *(uint *)param_1[4];
    uVar9 = (ulonglong)uVar8;
    if (*(int *)param_1[3] < (int)uVar8) {
      uVar8 = uVar8 - *(int *)param_1[3];
      uVar9 = (ulonglong)uVar8;
      lVar10 = (longlong)(int)uVar8;
      if (0 < (int)uVar8) {
        do {
          if ((ulonglong)param_3[3] < param_3[2] + 1) {
            (**(code **)*param_3)(param_3);
          }
          uVar9 = param_3[2];
          *(undefined1 *)(uVar9 + param_3[1]) = 0x30;
          param_3[2] = param_3[2] + 1;
          lVar10 = lVar10 + -1;
        } while (0 < lVar10);
      }
    }
  }
  if (*(char *)(param_1[4] + 0xc) != '\0') {
    if (*(longlong *)param_1[5] == 0) {
      plVar5 = (longlong *)FUN_1e5dd09fdc8(CONCAT71((int7)(uVar9 >> 8),1));
      local_20 = plVar5;
    }
    else {
      plVar5 = *(longlong **)(*(longlong *)param_1[5] + 8);
      local_20 = plVar5;
      (**(code **)(*plVar5 + 8))(plVar5);
    }
    plVar6 = (longlong *)FUN_1e5dcc21d70(&local_28);
    if ((plVar5 != (longlong *)0x0) &&
       (puVar7 = (undefined8 *)(**(code **)(*plVar5 + 0x10))(plVar5), puVar7 != (undefined8 *)0x0))
    {
      (**(code **)*puVar7)(puVar7,1);
    }
    uVar1 = *(undefined4 *)param_1[9];
    uVar4 = (**(code **)(*plVar6 + 0x20))(plVar6);
    plVar5 = (longlong *)param_1[8];
    local_28 = (longlong)plVar5;
    if (0xf < (ulonglong)plVar5[3]) {
      local_28 = *plVar5;
    }
    local_20 = (longlong *)plVar5[2];
    param_3 = (undefined8 *)
              FUN_1e5dcc27e30(local_res8,*(undefined8 *)param_1[6],*(undefined8 *)param_1[7],
                              &local_28,uVar4,uVar1,param_3);
    param_3 = (undefined8 *)*param_3;
    if ((*(longlong *)param_1[10] != *(longlong *)param_1[0xb]) || (*(char *)param_1[0xc] != '\0'))
    {
      uVar4 = (**(code **)(*plVar6 + 0x18))(plVar6);
      if ((ulonglong)param_3[3] < param_3[2] + 1) {
        (**(code **)*param_3)(param_3,param_3[2] + 1);
      }
      *(undefined1 *)(param_3[1] + param_3[2]) = uVar4;
      param_3[2] = param_3[2] + 1;
      *(undefined1 *)param_1[0xc] = 0;
    }
    *(undefined8 *)param_1[6] = *(undefined8 *)param_1[7];
    if (*(longlong *)param_1[10] != *(longlong *)param_1[0xb]) {
      plVar5 = (longlong *)param_1[6];
      *plVar5 = *plVar5 + 1;
    }
  }
  puVar3 = *(undefined1 **)param_1[0xd];
  for (puVar11 = *(undefined1 **)param_1[6]; puVar11 != puVar3; puVar11 = puVar11 + 1) {
    uVar4 = *puVar11;
    if ((ulonglong)param_3[3] < param_3[2] + 1) {
      (**(code **)*param_3)(param_3);
    }
    *(undefined1 *)(param_3[2] + param_3[1]) = uVar4;
    param_3[2] = param_3[2] + 1;
  }
  if ((*(char *)(param_1[4] + 0xb) != '\0') && (*(char *)param_1[0xc] != '\0')) {
    if ((ulonglong)param_3[3] < param_3[2] + 1) {
      (**(code **)*param_3)(param_3);
    }
    *(undefined1 *)(param_3[1] + param_3[2]) = 0x2e;
    param_3[2] = param_3[2] + 1;
  }
  iVar2 = *(int *)param_1[0xe];
  while (0 < iVar2) {
    if ((ulonglong)param_3[3] < param_3[2] + 1) {
      (**(code **)*param_3)(param_3);
    }
    *(undefined1 *)(param_3[2] + param_3[1]) = 0x30;
    param_3[2] = param_3[2] + 1;
    *(int *)param_1[0xe] = *(int *)param_1[0xe] + -1;
    iVar2 = *(int *)param_1[0xe];
  }
  FUN_1e5dcc27fd0(param_2,*(undefined8 *)param_1[0xd],*(undefined8 *)param_1[0xb],param_3);
  return param_2;
}

