/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6ae60
 * RVA: 0x6AE60
 * Ghidra symbol: FUN_1e5dcc6ae60
 * Signature: undefined FUN_1e5dcc6ae60(void)
 */

longlong * FUN_1e5dcc6ae60(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  byte *pbVar2;
  int *piVar3;
  undefined1 *puVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  longlong *local_88 [2];
  longlong *local_78;
  bool local_70;
  undefined1 local_68 [56];
  
  uVar12 = 0;
  bVar5 = false;
  plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
  local_88[0] = param_1;
  local_78 = param_1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if (*(int *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) == 0) {
    plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x50 + (longlong)param_1);
    if ((plVar1 == (longlong *)0x0) || (plVar1 == param_1)) {
      local_70 = true;
    }
    else {
      FUN_1e5dcc39b30();
      local_70 = *(int *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) == 0;
    }
  }
  else {
    local_70 = false;
  }
  if ((local_70) && (param_2 != (longlong *)0x0)) {
    uVar10 = 0xffffffff;
    do {
      pbVar2 = *(byte **)param_2[7];
      if (uVar10 == 0xffffffff) {
        if ((pbVar2 == (byte *)0x0) || (*(int *)param_2[10] < 1)) {
          uVar10 = (**(code **)(*param_2 + 0x30))(param_2);
        }
        else {
          uVar10 = (uint)*pbVar2;
        }
      }
      else {
        if (pbVar2 == (byte *)0x0) {
LAB_1e5dcc6af90:
          uVar10 = (**(code **)(*param_2 + 0x38))(param_2);
        }
        else {
          piVar3 = (int *)param_2[10];
          if (1 < *piVar3) {
            *piVar3 = *piVar3 + -1;
            plVar1 = (longlong *)param_2[7];
            *plVar1 = *plVar1 + 1;
            uVar10 = (uint)*(byte *)*plVar1;
            goto LAB_1e5dcc6afc7;
          }
          if (*piVar3 < 1) goto LAB_1e5dcc6af90;
          *piVar3 = *piVar3 + -1;
          pbVar2 = *(byte **)param_2[7];
          *(byte **)param_2[7] = pbVar2 + 1;
          uVar10 = (uint)*pbVar2;
        }
        if (uVar10 == 0xffffffff) {
          uVar10 = 0xffffffff;
        }
        else if ((*(byte **)param_2[7] == (byte *)0x0) || (*(int *)param_2[10] < 1)) {
          uVar10 = (**(code **)(*param_2 + 0x30))(param_2);
        }
        else {
          uVar10 = (uint)**(byte **)param_2[7];
        }
      }
LAB_1e5dcc6afc7:
      if (uVar10 == 0xffffffff) break;
      plVar1 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
      if (*(longlong *)plVar1[8] == 0) {
LAB_1e5dcc6b030:
        uVar6 = (**(code **)(*plVar1 + 0x18))(plVar1,uVar10 & 0xff);
      }
      else {
        iVar7 = *(int *)plVar1[0xb];
        if (iVar7 < 1) goto LAB_1e5dcc6b030;
        *(int *)plVar1[0xb] = iVar7 + -1;
        puVar4 = *(undefined1 **)plVar1[8];
        *(undefined1 **)plVar1[8] = puVar4 + 1;
        uVar6 = uVar10 & 0xff;
        *puVar4 = (char)uVar10;
      }
      if (uVar6 == 0xffffffff) goto code_r0x01e5dcc6b03e;
      bVar5 = true;
    } while( true );
  }
  *(undefined8 *)((longlong)*(int *)(*param_1 + 4) + 0x28 + (longlong)param_1) = 0;
  if (param_2 == (longlong *)0x0) {
    uVar12 = 4;
    goto LAB_1e5dcc6b0bf;
  }
LAB_1e5dcc6b0a1:
  if (!bVar5) {
    uVar12 = uVar12 | 2;
  }
LAB_1e5dcc6b0bf:
  lVar9 = (longlong)*(int *)(*param_1 + 4);
  uVar10 = 4;
  if (*(longlong *)(lVar9 + 0x48 + (longlong)param_1) != 0) {
    uVar10 = 0;
  }
  uVar12 = uVar10 | *(uint *)(lVar9 + 0x10 + (longlong)param_1) & 0x17 | uVar12;
  *(uint *)(lVar9 + 0x10 + (longlong)param_1) = uVar12;
  uVar12 = uVar12 & *(uint *)(lVar9 + 0x14 + (longlong)param_1);
  if (uVar12 != 0) {
    if ((uVar12 & 4) == 0) {
      pcVar11 = "ios_base::failbit set";
      if ((uVar12 & 2) == 0) {
        pcVar11 = "ios_base::eofbit set";
      }
    }
    else {
      pcVar11 = "ios_base::badbit set";
    }
    uVar8 = FUN_1e5dcc2e9d0(local_88,1);
    FUN_1e5dcc2f1b0(local_68,pcVar11,uVar8);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_68,&DAT_1e5dd2f17d0);
  }
  iVar7 = __uncaught_exceptions();
  if (iVar7 == 0) {
    FUN_1e5dcc3b6b0(local_78);
  }
  plVar1 = *(longlong **)((longlong)*(int *)(*local_78 + 4) + 0x48 + (longlong)local_78);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  return param_1;
code_r0x01e5dcc6b03e:
  uVar12 = 4;
  *(undefined8 *)((longlong)*(int *)(*local_88[0] + 4) + 0x28 + (longlong)local_88[0]) = 0;
  goto LAB_1e5dcc6b0a1;
}

