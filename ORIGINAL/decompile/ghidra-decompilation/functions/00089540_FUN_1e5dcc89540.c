/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc89540
 * RVA: 0x89540
 * Ghidra symbol: FUN_1e5dcc89540
 * Signature: undefined FUN_1e5dcc89540(void)
 */

undefined8 FUN_1e5dcc89540(longlong *param_1,char param_2)

{
  int iVar1;
  longlong *plVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined1 local_78 [8];
  longlong *local_70;
  undefined1 local_68 [40];
  undefined1 local_40 [40];
  
  iVar1 = *(int *)(*param_1 + 4);
  uVar5 = *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10);
  if (uVar5 == 0) {
    if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x50) != 0) {
      FUN_1e5dcc39b30();
    }
    bVar3 = false;
    if ((param_2 == '\0') &&
       ((*(byte *)((longlong)*(int *)(*param_1 + 4) + 0x18 + (longlong)param_1) & 1) != 0)) {
      plVar2 = *(longlong **)
                (*(longlong *)((longlong)*(int *)(*param_1 + 4) + 0x40 + (longlong)param_1) + 8);
      local_70 = plVar2;
      (**(code **)(*plVar2 + 8))(plVar2);
      lVar6 = FUN_1e5dcc35980(local_78);
      if (plVar2 != (longlong *)0x0) {
        puVar7 = (undefined8 *)(**(code **)(*plVar2 + 0x10))(plVar2);
        if (puVar7 != (undefined8 *)0x0) {
          (**(code **)*puVar7)(puVar7,1);
        }
      }
      plVar2 = *(longlong **)((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1);
      if ((*(byte **)plVar2[7] == (byte *)0x0) || (*(int *)plVar2[10] < 1)) {
        uVar8 = (**(code **)(*plVar2 + 0x30))();
      }
      else {
        uVar8 = (ulonglong)**(byte **)plVar2[7];
      }
      while ((int)uVar8 != -1) {
        if ((*(byte *)(*(longlong *)(lVar6 + 0x18) + (uVar8 & 0xff) * 2) & 0x48) == 0)
        goto LAB_1e5dcc89660;
        uVar8 = FUN_1e5dcc6b460(*(undefined8 *)
                                 ((longlong)*(int *)(*param_1 + 4) + 0x48 + (longlong)param_1));
      }
      bVar3 = true;
LAB_1e5dcc89660:
      if (bVar3) {
        lVar6 = (longlong)*(int *)(*param_1 + 4);
        uVar5 = 4;
        if (*(longlong *)(lVar6 + 0x48 + (longlong)param_1) != 0) {
          uVar5 = 0;
        }
        uVar5 = uVar5 | *(uint *)(lVar6 + 0x10 + (longlong)param_1) & 0x14 | 3;
        *(uint *)(lVar6 + 0x10 + (longlong)param_1) = uVar5;
        uVar5 = uVar5 & *(uint *)(lVar6 + 0x14 + (longlong)param_1);
        if (uVar5 != 0) {
          if ((uVar5 & 4) == 0) {
            pcVar10 = "ios_base::failbit set";
            if ((uVar5 & 2) == 0) {
              pcVar10 = "ios_base::eofbit set";
            }
          }
          else {
            pcVar10 = "ios_base::badbit set";
          }
          uVar9 = FUN_1e5dcc2e9d0(local_78,1);
          FUN_1e5dcc2f1b0(local_40,pcVar10,uVar9);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(local_40,&DAT_1e5dd2f17d0);
        }
      }
    }
    uVar9 = CONCAT71((int7)((ulonglong)*param_1 >> 8),
                     *(int *)((longlong)*(int *)(*param_1 + 4) + 0x10 + (longlong)param_1) == 0);
  }
  else {
    uVar4 = 4;
    if (*(longlong *)((longlong)param_1 + (longlong)iVar1 + 0x48) != 0) {
      uVar4 = 0;
    }
    uVar5 = uVar4 | uVar5 & 0x15 | 2;
    *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x10) = uVar5;
    uVar5 = uVar5 & *(uint *)((longlong)param_1 + (longlong)iVar1 + 0x14);
    if (uVar5 != 0) {
      if ((uVar5 & 4) == 0) {
        pcVar10 = "ios_base::failbit set";
        if ((uVar5 & 2) == 0) {
          pcVar10 = "ios_base::eofbit set";
        }
      }
      else {
        pcVar10 = "ios_base::badbit set";
      }
      uVar9 = FUN_1e5dcc2e9d0(local_78,1);
      FUN_1e5dcc2f1b0(local_68,pcVar10,uVar9);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_68,&DAT_1e5dd2f17d0);
    }
    uVar9 = 0;
  }
  return uVar9;
}

