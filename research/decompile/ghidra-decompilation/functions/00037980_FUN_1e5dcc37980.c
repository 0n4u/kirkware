/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc37980
 * RVA: 0x37980
 * Ghidra symbol: FUN_1e5dcc37980
 * Signature: undefined FUN_1e5dcc37980(void)
 */

longlong * FUN_1e5dcc37980(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  byte bVar1;
  longlong *plVar2;
  byte *pbVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong *plVar13;
  bool bVar14;
  undefined1 uVar15;
  undefined1 local_68 [16];
  undefined1 local_58 [48];
  
  lVar12 = 0;
  uVar5 = *(ulonglong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
  lVar8 = lVar12;
  if ((0 < (longlong)uVar5) && (param_3 < uVar5)) {
    lVar8 = uVar5 - param_3;
  }
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  plVar13 = param_1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  lVar7 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar7 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar2 = *(longlong **)((longlong)*(int *)(lVar7 + 4) + 0x50 + (longlong)param_1);
    if ((plVar2 == (longlong *)0x0) || (plVar2 == param_1)) {
      bVar14 = true;
    }
    else {
      FUN_1e5dcc39b30(plVar2);
      lVar7 = *param_1;
      bVar14 = *(int *)((longlong)*(int *)(lVar7 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    bVar14 = false;
  }
  if (bVar14) {
    uVar15 = 1;
    if ((*(uint *)((longlong)*(int *)(lVar7 + 4) + 0x18 + (longlong)param_1) & 0x1c0) != 0x40) {
      for (; lVar8 != 0; lVar8 = lVar8 + -1) {
        plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar2[8] == 0) {
LAB_1e5dcc37aa9:
          uVar11 = (**(code **)(*plVar2 + 0x18))(plVar2,bVar1,plVar2,bVar1,plVar13,uVar15);
        }
        else {
          iVar4 = *(int *)plVar2[0xb];
          if (iVar4 < 1) goto LAB_1e5dcc37aa9;
          *(int *)plVar2[0xb] = iVar4 + -1;
          pbVar3 = *(byte **)plVar2[8];
          *(byte **)plVar2[8] = pbVar3 + 1;
          *pbVar3 = bVar1;
          uVar11 = (uint)bVar1;
        }
        if (uVar11 == 0xffffffff) {
          lVar12 = 4;
          goto LAB_1e5dcc37ac8;
        }
      }
    }
    plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    uVar5 = (**(code **)(*plVar2 + 0x48))(plVar2,param_2,param_3);
    if (uVar5 == param_3) {
LAB_1e5dcc37ac8:
      do {
        uVar11 = (uint)lVar12;
        if (lVar8 == 0) goto LAB_1e5dcc37b40;
        plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar2[8] == 0) {
LAB_1e5dcc37b4e:
          uVar11 = (**(code **)(*plVar2 + 0x18))(plVar2,bVar1);
        }
        else {
          iVar4 = *(int *)plVar2[0xb];
          if (iVar4 < 1) goto LAB_1e5dcc37b4e;
          *(int *)plVar2[0xb] = iVar4 + -1;
          pbVar3 = *(byte **)plVar2[8];
          *(byte **)plVar2[8] = pbVar3 + 1;
          *pbVar3 = bVar1;
          uVar11 = (uint)bVar1;
        }
        if (uVar11 == 0xffffffff) {
          uVar11 = 4;
          goto LAB_1e5dcc37b40;
        }
        lVar8 = lVar8 + -1;
      } while( true );
    }
    uVar11 = 4;
LAB_1e5dcc37b40:
    *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  }
  else {
    uVar11 = 4;
  }
  lVar8 = (longlong)*(int *)(*param_1 + 4);
  uVar10 = 4;
  if (*(longlong *)(lVar8 + 0x48 + (longlong)param_1) != 0) {
    uVar10 = 0;
  }
  uVar11 = uVar10 | *(uint *)(lVar8 + 0x10 + (longlong)param_1) & 0x17 | uVar11;
  *(uint *)(lVar8 + 0x10 + (longlong)param_1) = uVar11;
  uVar11 = uVar11 & *(uint *)(lVar8 + 0x14 + (longlong)param_1);
  if (uVar11 != 0) {
    if ((uVar11 & 4) == 0) {
      pcVar9 = "ios_base::failbit set";
      if ((uVar11 & 2) == 0) {
        pcVar9 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar9 = "ios_base::badbit set";
    }
    uVar6 = FUN_1e5dcc2e9d0(local_68,1);
    FUN_1e5dcc2f1b0(local_58,pcVar9,uVar6);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
  }
  iVar4 = __uncaught_exceptions();
  if (iVar4 == 0) {
    FUN_1e5dcc3b6b0(param_1);
  }
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  return param_1;
}

