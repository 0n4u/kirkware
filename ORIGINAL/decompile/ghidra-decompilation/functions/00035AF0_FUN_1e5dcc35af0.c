/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc35af0
 * RVA: 0x35AF0
 * Ghidra symbol: FUN_1e5dcc35af0
 * Signature: undefined FUN_1e5dcc35af0(void)
 */

longlong * FUN_1e5dcc35af0(longlong *param_1,longlong param_2)

{
  byte bVar1;
  longlong *plVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  char *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  bool bVar13;
  undefined1 uVar14;
  undefined1 local_68 [16];
  undefined1 local_58 [48];
  
  lVar9 = 0;
  uVar8 = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(char *)(param_2 + lVar11) != '\0');
  lVar6 = *(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1);
  if ((0 < lVar6) && (lVar11 < lVar6)) {
    lVar9 = lVar6 - lVar11;
  }
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  plVar12 = param_1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  lVar6 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar6 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar2 = *(longlong **)((longlong)*(int *)(lVar6 + 4) + 0x50 + (longlong)param_1);
    if ((plVar2 == (longlong *)0x0) || (plVar2 == param_1)) {
      bVar13 = true;
    }
    else {
      FUN_1e5dcc39b30(plVar2);
      lVar6 = *param_1;
      bVar13 = *(int *)((longlong)*(int *)(lVar6 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    bVar13 = false;
  }
  if (bVar13) {
    uVar14 = 1;
    if ((*(uint *)((longlong)*(int *)(lVar6 + 4) + 0x18 + (longlong)param_1) & 0x1c0) != 0x40) {
      for (; 0 < lVar9; lVar9 = lVar9 + -1) {
        plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar2[8] == 0) {
LAB_1e5dcc35c19:
          uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2,bVar1,plVar2,bVar1,plVar12,uVar14);
        }
        else {
          iVar5 = *(int *)plVar2[0xb];
          if (iVar5 < 1) goto LAB_1e5dcc35c19;
          *(int *)plVar2[0xb] = iVar5 + -1;
          pbVar3 = *(byte **)plVar2[8];
          *(byte **)plVar2[8] = pbVar3 + 1;
          *pbVar3 = bVar1;
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0xffffffff) {
          uVar8 = 4;
          goto LAB_1e5dcc35ce0;
        }
      }
    }
    plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
    lVar6 = (**(code **)(*plVar2 + 0x48))(plVar2,param_2,lVar11);
    if (lVar6 == lVar11) {
      for (; 0 < lVar9; lVar9 = lVar9 + -1) {
        plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
        bVar1 = *(byte *)((longlong)*(int *)(*param_1 + 4) + 0x58 + (longlong)param_1);
        if (*(longlong *)plVar2[8] == 0) {
LAB_1e5dcc35cb5:
          uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2,bVar1);
        }
        else {
          iVar5 = *(int *)plVar2[0xb];
          if (iVar5 < 1) goto LAB_1e5dcc35cb5;
          *(int *)plVar2[0xb] = iVar5 + -1;
          pbVar3 = *(byte **)plVar2[8];
          *(byte **)plVar2[8] = pbVar3 + 1;
          *pbVar3 = bVar1;
          uVar4 = (uint)bVar1;
        }
        if (uVar4 == 0xffffffff) {
          uVar8 = 4;
          break;
        }
      }
    }
    else {
      uVar8 = 4;
    }
LAB_1e5dcc35ce0:
    *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  }
  else {
    uVar8 = 4;
  }
  lVar9 = (longlong)*(int *)(*param_1 + 4);
  uVar4 = 4;
  if (*(longlong *)(lVar9 + 0x48 + (longlong)param_1) != 0) {
    uVar4 = 0;
  }
  uVar8 = uVar4 | *(uint *)(lVar9 + 0x10 + (longlong)param_1) & 0x17 | uVar8;
  *(uint *)(lVar9 + 0x10 + (longlong)param_1) = uVar8;
  uVar8 = uVar8 & *(uint *)(lVar9 + 0x14 + (longlong)param_1);
  if (uVar8 != 0) {
    if ((uVar8 & 4) == 0) {
      pcVar10 = "ios_base::failbit set";
      if ((uVar8 & 2) == 0) {
        pcVar10 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar10 = "ios_base::badbit set";
    }
    uVar7 = FUN_1e5dcc2e9d0(local_68,1);
    FUN_1e5dcc2f1b0(local_58,pcVar10,uVar7);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_58,&DAT_1e5dd2f17d0);
  }
  iVar5 = __uncaught_exceptions();
  if (iVar5 == 0) {
    FUN_1e5dcc3b6b0(param_1);
  }
  plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  return param_1;
}

