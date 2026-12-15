/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2bec0
 * RVA: 0x22BEC0
 * Ghidra symbol: FUN_1e5dce2bec0
 * Signature: undefined FUN_1e5dce2bec0(void)
 */

longlong * FUN_1e5dce2bec0(longlong *param_1,byte param_2)

{
  byte bVar1;
  longlong *plVar2;
  longlong lVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  longlong lVar12;
  uint uVar13;
  longlong *plVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined1 local_68 [16];
  undefined1 local_58 [48];
  
  uVar7 = (uint)param_2;
  lVar10 = 0;
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  plVar14 = param_1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  lVar9 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar9 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar2 = *(longlong **)((longlong)*(int *)(lVar9 + 4) + 0x50 + (longlong)param_1);
    if ((plVar2 == (longlong *)0x0) || (plVar2 == param_1)) {
      bVar15 = true;
    }
    else {
      FUN_1e5dcc39b30(plVar2);
      lVar9 = *param_1;
      bVar15 = *(int *)((longlong)*(int *)(lVar9 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    bVar15 = false;
  }
  uVar13 = 0;
  if (bVar15) {
    lVar3 = *(longlong *)((longlong)*(int *)(lVar9 + 4) + 0x28 + (longlong)param_1);
    lVar12 = lVar10;
    if (1 < lVar3) {
      lVar12 = lVar3 + -1;
    }
    uVar16 = 1;
    if ((*(uint *)((longlong)*(int *)(lVar9 + 4) + 0x18 + (longlong)param_1) & 0x1c0) == 0x40) {
LAB_1e5dce2c00d:
      plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
      if ((*(longlong *)plVar2[8] == 0) || (piVar5 = (int *)plVar2[0xb], *piVar5 < 1)) {
        uVar7 = (**(code **)(*plVar2 + 0x18))(plVar2,uVar7);
      }
      else {
        *piVar5 = *piVar5 + -1;
        pbVar4 = *(byte **)plVar2[8];
        *(byte **)plVar2[8] = pbVar4 + 1;
        *pbVar4 = param_2;
      }
      if (uVar7 == 0xffffffff) {
        lVar10 = 4;
      }
      while ((uVar13 = (uint)lVar10, uVar13 == 0 && (0 < lVar12))) {
        plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar2[8] == 0) {
LAB_1e5dce2c0b2:
          iVar6 = (**(code **)(*plVar2 + 0x18))(plVar2,bVar1);
          if (iVar6 == -1) {
            lVar10 = 4;
          }
          lVar12 = lVar12 + -1;
        }
        else {
          iVar6 = *(int *)plVar2[0xb];
          if (iVar6 < 1) goto LAB_1e5dce2c0b2;
          *(int *)plVar2[0xb] = iVar6 + -1;
          pbVar4 = *(byte **)plVar2[8];
          *(byte **)plVar2[8] = pbVar4 + 1;
          *pbVar4 = bVar1;
          if (bVar1 == 0xffffffff) {
            lVar10 = 4;
          }
          lVar12 = lVar12 + -1;
        }
      }
    }
    else {
      while (uVar13 = (uint)lVar10, uVar13 == 0) {
        if (lVar12 < 1) goto LAB_1e5dce2c00d;
        plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar2[8] == 0) {
LAB_1e5dce2bfee:
          iVar6 = (**(code **)(*plVar2 + 0x18))(plVar2,bVar1,plVar2,bVar1,plVar14,uVar16);
          if (iVar6 == -1) {
            lVar10 = 4;
          }
          lVar12 = lVar12 + -1;
        }
        else {
          iVar6 = *(int *)plVar2[0xb];
          if (iVar6 < 1) goto LAB_1e5dce2bfee;
          *(int *)plVar2[0xb] = iVar6 + -1;
          pbVar4 = *(byte **)plVar2[8];
          *(byte **)plVar2[8] = pbVar4 + 1;
          *pbVar4 = bVar1;
          if (bVar1 == 0xffffffff) {
            lVar10 = 4;
          }
          lVar12 = lVar12 + -1;
        }
      }
    }
  }
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  lVar10 = (longlong)*(int *)(*param_1 + 4);
  uVar7 = 4;
  if (*(longlong *)(lVar10 + 0x48 + (longlong)param_1) != 0) {
    uVar7 = 0;
  }
  uVar13 = uVar7 | *(uint *)(lVar10 + 0x10 + (longlong)param_1) & 0x17 | uVar13;
  *(uint *)(lVar10 + 0x10 + (longlong)param_1) = uVar13;
  uVar13 = uVar13 & *(uint *)(lVar10 + 0x14 + (longlong)param_1);
  if (uVar13 != 0) {
    if ((uVar13 & 4) == 0) {
      pcVar11 = "ios_base::failbit set";
      if ((uVar13 & 2) == 0) {
        pcVar11 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar11 = "ios_base::badbit set";
    }
    uVar8 = FUN_1e5dcc2e9d0(local_68,1);
    FUN_1e5dcc2f1b0(local_58,pcVar11,uVar8);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
  }
  iVar6 = __uncaught_exceptions();
  if (iVar6 == 0) {
    FUN_1e5dcc3b6b0(param_1);
  }
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  return param_1;
}

