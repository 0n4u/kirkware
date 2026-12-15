/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa1210
 * RVA: 0x3A1210
 * Ghidra symbol: FUN_1e5dcfa1210
 * Signature: undefined FUN_1e5dcfa1210(void)
 */

longlong * FUN_1e5dcfa1210(longlong *param_1,undefined8 *param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  uint uVar8;
  longlong *plVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint local_res8 [2];
  undefined8 *local_res10;
  
  plVar7 = (longlong *)0x0;
  local_res8[0] = 0;
  uVar2 = *(undefined8 *)(*param_1 + 0x30);
  *param_2 = 0;
  plVar5 = plVar7;
  local_res10 = param_2;
  if (param_1[4] == 0) {
    local_res8[0] = FUN_1e5dcfa1620();
    plVar5 = (longlong *)(ulonglong)local_res8[0];
    plVar4 = plVar7;
    plVar3 = plVar7;
    if (local_res8[0] == 0) goto LAB_1e5dcfa1273;
LAB_1e5dcfa13bf:
    if ((int)plVar5 == 0) {
      return plVar5;
    }
  }
  else {
LAB_1e5dcfa1273:
    iVar1 = (int)param_1[2];
    iVar10 = *(int *)((longlong)param_1 + 0x1c) + iVar1;
    plVar4 = (longlong *)0x0;
    plVar3 = (longlong *)0x0;
    if (iVar1 == 0) goto LAB_1e5dcfa13bf;
    plVar3 = (longlong *)FUN_1e5dcf7cd80(uVar2,8,0,iVar1 + 1,0,local_res8);
    plVar5 = (longlong *)(ulonglong)local_res8[0];
    if (local_res8[0] != 0) goto LAB_1e5dcfa13e1;
    plVar4 = plVar7;
    if (param_3 == (undefined8 *)0x0) {
LAB_1e5dcfa12ee:
      plVar5 = (longlong *)param_1[5];
      plVar6 = plVar5;
      if (param_3 != (undefined8 *)0x0) {
        plVar6 = plVar4;
      }
      uVar11 = 1;
      *plVar3 = (longlong)plVar6;
      plVar6 = plVar7;
      if ((int)param_1[2] != 0) {
        do {
          uVar8 = *(int *)(param_1[4] + uVar11 * 4) - 1;
          plVar9 = plVar7;
          if ((uint)plVar7 <= uVar8) {
            plVar9 = (longlong *)(ulonglong)uVar8;
            if (*(uint *)((longlong)param_1 + 0x1c) < uVar8) {
              plVar9 = (longlong *)(ulonglong)*(uint *)((longlong)param_1 + 0x1c);
            }
          }
          if (param_3 == (undefined8 *)0x0) {
            plVar3[uVar11] = (longlong)plVar9 + (longlong)plVar5;
          }
          else {
            lVar12 = (longlong)plVar6 + (longlong)plVar9 + (longlong)plVar4;
            plVar3[uVar11] = lVar12;
            if ((uint)plVar9 != (uint)plVar7) {
              FUN_1e5dd16b4d0(plVar3[(int)uVar11 - 1],(longlong)plVar7 + (longlong)plVar5,
                              lVar12 - plVar3[(int)uVar11 - 1]);
              *(undefined1 *)plVar3[uVar11] = 0;
              plVar3[uVar11] = plVar3[uVar11] + 1;
              plVar6 = (longlong *)(ulonglong)((int)plVar6 + 1);
            }
          }
          uVar8 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar8;
          plVar7 = plVar9;
        } while (uVar8 <= *(uint *)(param_1 + 2));
      }
      *local_res10 = plVar3;
      if (param_3 != (undefined8 *)0x0) {
        *param_3 = plVar4;
      }
      plVar5 = (longlong *)(ulonglong)local_res8[0];
      if (param_4 != (int *)0x0) {
        *param_4 = iVar10;
      }
      goto LAB_1e5dcfa13bf;
    }
    plVar4 = (longlong *)FUN_1e5dcf7cc10(uVar2,iVar10,local_res8);
    plVar5 = (longlong *)(ulonglong)local_res8[0];
    if (local_res8[0] == 0) goto LAB_1e5dcfa12ee;
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_1e5dcf7cd10(uVar2,plVar4);
    plVar5 = (longlong *)(ulonglong)local_res8[0];
  }
  if ((int)plVar5 == 0) {
    return plVar5;
  }
LAB_1e5dcfa13e1:
  if (plVar3 != (longlong *)0x0) {
    FUN_1e5dcf7cd10(uVar2,plVar3);
    plVar5 = (longlong *)(ulonglong)local_res8[0];
  }
  return plVar5;
}

