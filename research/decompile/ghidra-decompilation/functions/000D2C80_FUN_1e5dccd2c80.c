/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd2c80
 * RVA: 0xD2C80
 * Ghidra symbol: FUN_1e5dccd2c80
 * Signature: undefined FUN_1e5dccd2c80(void)
 */

longlong * FUN_1e5dccd2c80(longlong *param_1,byte param_2)

{
  longlong *plVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uVar8;
  char *pcVar9;
  bool bVar10;
  undefined1 local_48 [16];
  undefined1 local_38 [48];
  
  uVar4 = (uint)param_2;
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  lVar7 = *param_1;
  if (*(int *)((longlong)*(int *)(lVar7 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar1 = *(longlong **)((longlong)*(int *)(lVar7 + 4) + 0x50 + (longlong)param_1);
    if ((plVar1 == (longlong *)0x0) || (plVar1 == param_1)) {
      bVar10 = true;
    }
    else {
      FUN_1e5dcc39b30(plVar1);
      lVar7 = *param_1;
      bVar10 = *(int *)((longlong)*(int *)(lVar7 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    bVar10 = false;
  }
  if (bVar10) {
    plVar1 = *(longlong **)((longlong)*(int *)(lVar7 + 4) + 0x48 + (longlong)param_1);
    if ((*(longlong *)plVar1[8] == 0) || (piVar2 = (int *)plVar1[0xb], *piVar2 < 1)) {
      uVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,uVar4);
    }
    else {
      *piVar2 = *piVar2 + -1;
      pbVar3 = *(byte **)plVar1[8];
      *(byte **)plVar1[8] = pbVar3 + 1;
      *pbVar3 = param_2;
    }
    uVar8 = 0;
    if (uVar4 == 0xffffffff) {
      uVar8 = 4;
    }
  }
  else {
    uVar8 = 4;
  }
  lVar7 = (longlong)*(int *)(*param_1 + 4);
  uVar4 = 4;
  if (*(longlong *)(lVar7 + 0x48 + (longlong)param_1) != 0) {
    uVar4 = 0;
  }
  uVar8 = uVar4 | *(uint *)(lVar7 + 0x10 + (longlong)param_1) & 0x17 | uVar8;
  *(uint *)(lVar7 + 0x10 + (longlong)param_1) = uVar8;
  uVar8 = uVar8 & *(uint *)(lVar7 + 0x14 + (longlong)param_1);
  if (uVar8 != 0) {
    if ((uVar8 & 4) == 0) {
      pcVar9 = "ios_base::failbit set";
      if ((uVar8 & 2) == 0) {
        pcVar9 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar9 = "ios_base::badbit set";
    }
    uVar6 = FUN_1e5dcc2e9d0(local_48,1);
    FUN_1e5dcc2f1b0(local_38,pcVar9,uVar6);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_38,&DAT_1e5dd2f17d0);
  }
  iVar5 = __uncaught_exceptions();
  if (iVar5 == 0) {
    FUN_1e5dcc3b6b0(param_1);
  }
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return param_1;
}

