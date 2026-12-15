/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdd4e0
 * RVA: 0x3DD4E0
 * Ghidra symbol: FUN_1e5dcfdd4e0
 * Signature: undefined FUN_1e5dcfdd4e0(void)
 */

ulonglong FUN_1e5dcfdd4e0(undefined8 *param_1,longlong param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint local_res8 [2];
  int local_res18 [4];
  
  if ((param_1 == (undefined8 *)0x0) || (param_2 == 0)) {
    return 0x28;
  }
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  uVar8 = FUN_1e5dcfdd7e0(param_2);
  local_res8[0] = (uint)uVar8;
  if (local_res8[0] != 0) {
    return uVar8;
  }
  uVar8 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = uVar3;
  plVar9 = (longlong *)FUN_1e5dcf7cd20(uVar3,0x2088,local_res8);
  if (local_res8[0] == 0) {
    plVar9[1] = (longlong)param_1;
    *plVar9 = param_2;
    plVar9[2] = param_1[6];
    puVar1 = (undefined4 *)((longlong)plVar9 + 0x2074);
    plVar9[0x410] = (longlong)puVar1;
    plVar9[0x40f] = (longlong)puVar1;
    *puVar1 = 0;
    uVar4 = FUN_1e5dcfdd7e0(param_2);
    if (uVar4 == 0) {
      uVar5 = FUN_1e5dcc2bc40(param_2);
      *(undefined4 *)(plVar9 + 0xe) = uVar5;
      plVar9[9] = (longlong)FUN_1e5dcfdd7c0;
      plVar9[10] = (longlong)&LAB_1e5dcfddd50;
      plVar9[0xb] = *(longlong *)(param_2 + 0x30);
      plVar9[3] = (longlong)plVar9 + 0x1074;
      *(undefined4 *)(plVar9 + 4) = 0;
      iVar6 = FUN_1e5dcf49d00(plVar9 + 3,0xfffffff1,"1.3.1",0x58);
      if ((iVar6 != 0) || (plVar9[3] == 0)) {
        local_res8[0] = 3;
        FUN_1e5dcf7cd10(uVar3,plVar9);
        return (ulonglong)local_res8[0];
      }
    }
    if (uVar4 != 0) {
      local_res8[0] = uVar4;
      FUN_1e5dcf7cd10(uVar3,plVar9);
      return (ulonglong)local_res8[0];
    }
    param_1[2] = plVar9;
    local_res8[0] = 0;
  }
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  iVar6 = FUN_1e5dcf7aad0(param_2,*(int *)(param_2 + 8) + -4);
  if (iVar6 == 0) {
    uVar4 = FUN_1e5dcf7a800(param_2,local_res18);
    uVar11 = (ulonglong)uVar4;
    if (local_res18[0] != 0) {
      uVar11 = uVar8;
    }
    FUN_1e5dcf7aad0(param_2,uVar5);
    uVar4 = (uint)uVar11;
    if (uVar4 == 0) goto LAB_1e5dcfdd784;
    if (uVar4 < 0xa000) {
      uVar10 = FUN_1e5dcf7cd20(uVar3,uVar11,local_res8);
      if (local_res8[0] == 0) {
        uVar7 = FUN_1e5dcfddad0(plVar9,0,uVar10,uVar11);
        if (uVar7 == uVar4) {
          FUN_1e5dcfdd950(plVar9);
          FUN_1e5dcf7cd10(uVar3,plVar9);
          param_1[5] = FUN_1e5dcfddd60;
          param_1[2] = 0;
          *(uint *)(param_1 + 1) = uVar4;
          *(undefined4 *)((longlong)param_1 + 0xc) = 0;
          *param_1 = uVar10;
          param_1[4] = 0;
          return (ulonglong)local_res8[0];
        }
        piVar2 = (int *)((longlong)plVar9 + 0x2074);
        if ((*piVar2 != 0) && (iVar6 = FUN_1e5dcf7aad0(*plVar9,(int)plVar9[0xe]), iVar6 == 0)) {
          inflateReset(plVar9 + 3);
          *(undefined4 *)(plVar9 + 4) = 0;
          plVar9[3] = (longlong)plVar9 + 0x74;
          plVar9[5] = (longlong)plVar9 + 0x1074;
          *(undefined4 *)(plVar9 + 6) = 0;
          plVar9[0x410] = (longlong)piVar2;
          plVar9[0x40f] = (longlong)piVar2;
          *piVar2 = 0;
        }
        FUN_1e5dcf7cd10(uVar3,uVar10);
      }
      goto LAB_1e5dcfdd78d;
    }
  }
  else {
LAB_1e5dcfdd784:
    uVar4 = 0x7fffffff;
  }
  uVar8 = (ulonglong)local_res8[0];
LAB_1e5dcfdd78d:
  *(uint *)(param_1 + 1) = uVar4;
  param_1[4] = &LAB_1e5dcfdde00;
  param_1[5] = FUN_1e5dcfddd60;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  *param_1 = 0;
  return uVar8;
}

