/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce372a0
 * RVA: 0x2372A0
 * Ghidra symbol: FUN_1e5dce372a0
 * Signature: undefined FUN_1e5dce372a0(void)
 */

undefined8 FUN_1e5dce372a0(undefined8 param_1,longlong *param_2,float *param_3)

{
  ulonglong uVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  double local_78 [4];
  int local_58;
  double local_50 [4];
  int local_30;
  
  if ((int)param_2[4] != 1) {
    return 0;
  }
  uStack_90 = 0;
  local_88 = 1;
  local_80 = 0xf;
  local_98 = 0x78;
  plVar7 = (longlong *)*param_2;
  plVar6 = (longlong *)plVar7[1];
  cVar5 = *(char *)((longlong)plVar6 + 0x19);
  plVar4 = plVar7;
  while (cVar5 == '\0') {
    plVar3 = plVar6 + 4;
    uVar1 = plVar6[6];
    if (0xf < (ulonglong)plVar6[7]) {
      plVar3 = (longlong *)*plVar3;
    }
    uVar8 = uVar1;
    if (1 < uVar1) {
      uVar8 = 1;
    }
    iVar2 = memcmp(plVar3,&local_98,uVar8);
    if (iVar2 == 0) {
      if (uVar1 == 0) {
        cVar5 = -1;
      }
      else {
        if (1 < uVar1) goto LAB_1e5dce3734c;
        cVar5 = '\0';
        plVar4 = plVar6;
      }
    }
    else if (iVar2 < 0) {
      cVar5 = -1;
    }
    else {
LAB_1e5dce3734c:
      cVar5 = '\x01';
      plVar4 = plVar6;
    }
    plVar3 = plVar6 + 2;
    if (-1 < cVar5) {
      plVar3 = plVar6;
    }
    plVar6 = (longlong *)*plVar3;
    cVar5 = *(char *)((longlong)plVar6 + 0x19);
  }
  if (*(char *)((longlong)plVar4 + 0x19) == '\0') {
    plVar6 = plVar4 + 4;
    uVar1 = plVar4[6];
    if (0xf < (ulonglong)plVar4[7]) {
      plVar6 = (longlong *)*plVar6;
    }
    iVar2 = memcmp(&local_98,plVar6,(ulonglong)(uVar1 != 0));
    if (iVar2 == 0) {
      if (1 < uVar1) goto LAB_1e5dce373a1;
    }
    else if (iVar2 < 0) goto LAB_1e5dce373a1;
  }
  else {
LAB_1e5dce373a1:
    plVar4 = plVar7;
  }
  local_30 = (int)plVar4[0xc];
  if (local_30 == 1) {
    FUN_1e5dce28440(local_50);
  }
  else if (local_30 == 2) {
    FUN_1e5dce2c1d0(local_50);
  }
  else if (local_30 == 3) {
    FUN_1e5dcc0f400(local_50);
  }
  else if (local_30 == 4) {
    local_50[0] = (double)CONCAT71(local_50[0]._1_7_,*(undefined1 *)(plVar4 + 8));
  }
  else if (local_30 == 5) {
    local_50[0] = (double)plVar4[8];
  }
  uStack_90 = 0;
  local_88 = 1;
  local_80 = 0xf;
  local_98 = 0x79;
  if ((int)param_2[4] != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c5b10();
  }
  param_2 = (longlong *)*param_2;
  plVar7 = (longlong *)param_2[1];
  cVar5 = *(char *)((longlong)plVar7 + 0x19);
  plVar6 = param_2;
  while (cVar5 == '\0') {
    plVar4 = plVar7 + 4;
    uVar1 = plVar7[6];
    if (0xf < (ulonglong)plVar7[7]) {
      plVar4 = (longlong *)*plVar4;
    }
    uVar8 = uVar1;
    if (1 < uVar1) {
      uVar8 = 1;
    }
    iVar2 = memcmp(plVar4,&local_98,uVar8);
    if (iVar2 == 0) {
      if (uVar1 == 0) {
        cVar5 = -1;
      }
      else {
        if (1 < uVar1) goto LAB_1e5dce3746c;
        cVar5 = '\0';
        plVar6 = plVar7;
      }
    }
    else if (iVar2 < 0) {
      cVar5 = -1;
    }
    else {
LAB_1e5dce3746c:
      cVar5 = '\x01';
      plVar6 = plVar7;
    }
    plVar4 = plVar7 + 2;
    if (-1 < cVar5) {
      plVar4 = plVar7;
    }
    plVar7 = (longlong *)*plVar4;
    cVar5 = *(char *)((longlong)plVar7 + 0x19);
  }
  if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
    plVar7 = plVar6 + 4;
    uVar1 = plVar6[6];
    if (0xf < (ulonglong)plVar6[7]) {
      plVar7 = (longlong *)*plVar7;
    }
    iVar2 = memcmp(&local_98,plVar7,(ulonglong)(uVar1 != 0));
    if (iVar2 == 0) {
      if (uVar1 < 2) goto LAB_1e5dce374c5;
    }
    else if (-1 < iVar2) goto LAB_1e5dce374c5;
  }
  plVar6 = param_2;
LAB_1e5dce374c5:
  local_58 = (int)plVar6[0xc];
  if (local_58 == 1) {
    FUN_1e5dce28440(local_78,plVar6 + 8);
  }
  else if (local_58 == 2) {
    FUN_1e5dce2c1d0(local_78,plVar6 + 8);
  }
  else if (local_58 == 3) {
    FUN_1e5dcc0f400(local_78,plVar6 + 8);
  }
  else if (local_58 == 4) {
    local_78[0] = (double)CONCAT71(local_78[0]._1_7_,(char)plVar6[8]);
  }
  else if (local_58 == 5) {
    local_78[0] = (double)plVar6[8];
  }
  if ((local_30 == 5) && (local_58 == 5)) {
    *param_3 = (float)local_50[0];
    param_3[1] = (float)local_78[0];
    return 1;
  }
  if (local_58 == 1) {
    FUN_1e5dce2c760(local_78,local_78,*(undefined8 *)((longlong)local_78[0] + 8));
    thunk_FUN_1e5dcd2e250(local_78[0],0x68);
  }
  else if (local_58 == 2) {
    FUN_1e5dce2c420(local_78);
  }
  else if (local_58 == 3) {
    FUN_1e5dcc10ce0(local_78);
  }
  if (local_30 == 1) {
    FUN_1e5dce2c760(local_50,local_50,*(undefined8 *)((longlong)local_50[0] + 8));
    thunk_FUN_1e5dcd2e250(local_50[0],0x68);
  }
  else if (local_30 == 2) {
    FUN_1e5dce2c420(local_50);
  }
  else if (local_30 == 3) {
    FUN_1e5dcc10ce0(local_50);
  }
  return 0;
}

