/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a41b4
 * RVA: 0x4A41B4
 * Ghidra symbol: FUN_1e5dd0a41b4
 * Signature: undefined FUN_1e5dd0a41b4(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined2
FUN_1e5dd0a41b4(char *param_1,longlong *param_2,undefined8 param_3,uint param_4,undefined8 param_5)

{
  int *piVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  char cVar5;
  char cVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  longlong *plVar11;
  longlong lVar12;
  char *****pppppcVar13;
  char *****pppppcVar14;
  byte bVar15;
  char *pcVar16;
  longlong lVar17;
  char *****pppppcVar18;
  byte bVar19;
  ulonglong uVar20;
  undefined1 auStack_e8 [48];
  byte local_b8;
  char local_b7;
  char local_b6;
  undefined2 local_b4;
  char *local_b0;
  undefined8 local_a8;
  char ****local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  char ****local_80 [2];
  longlong local_70;
  ulonglong local_68;
  char local_60 [22];
  char local_4a;
  char local_49;
  char local_48;
  char local_47;
  undefined1 local_46 [6];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  local_a8 = param_3;
  plVar11 = (longlong *)FUN_1e5dcc21d70(param_5);
  (**(code **)(*plVar11 + 0x28))(plVar11,local_80);
  if (local_70 == 0) {
    cVar6 = '\0';
    local_b4 = local_b4 & 0xff00;
  }
  else {
    cVar6 = (**(code **)(*plVar11 + 0x20))(plVar11);
    local_b4 = CONCAT11(local_b4._1_1_,cVar6);
  }
  plVar11 = (longlong *)FUN_1e5dcc35980(param_5);
  (**(code **)(*plVar11 + 0x38))(plVar11,"0123456789ABCDEFabcdef-+Xx",&DAT_1e5dd1f304b,local_60);
  local_b7 = '\0';
  if ((cVar6 != '\0') && (cVar5 = FUN_1e5dcc88c90(param_2,param_3), cVar5 == '\0')) {
    do {
      if ((char)param_2[1] == '\0') {
        plVar11 = (longlong *)*param_2;
        if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a42d1:
          *param_2 = 0;
        }
        else {
          if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
            uVar10 = (**(code **)(*plVar11 + 0x30))();
          }
          else {
            uVar10 = (uint)**(byte **)plVar11[7];
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dd0a42d1;
          *(char *)((longlong)param_2 + 9) = (char)uVar10;
        }
        *(undefined1 *)(param_2 + 1) = 1;
      }
      if (*(char *)((longlong)param_2 + 9) != cVar6) break;
      plVar11 = (longlong *)*param_2;
      if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4327:
        *param_2 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar11[7] == 0) || (piVar1 = (int *)plVar11[10], *piVar1 < 1)) {
          uVar10 = (**(code **)(*plVar11 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar11[7];
          *(byte **)plVar11[7] = pbVar2 + 1;
          uVar10 = (uint)*pbVar2;
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4327;
        uVar7 = 0;
      }
      *(undefined1 *)(param_2 + 1) = uVar7;
      local_b7 = '\x01';
      cVar5 = FUN_1e5dcc88c90(param_2,param_3);
    } while (cVar5 == '\0');
  }
  local_b0 = param_1;
  cVar5 = FUN_1e5dcc88c90(param_2,param_3);
  if (cVar5 == '\0') {
    cVar5 = (char)param_2[1];
    if (cVar5 == '\0') {
      plVar11 = (longlong *)*param_2;
      if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a43a2:
        *param_2 = 0;
      }
      else {
        if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
          uVar10 = (**(code **)(*plVar11 + 0x30))();
        }
        else {
          uVar10 = (uint)**(byte **)plVar11[7];
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dd0a43a2;
        *(char *)((longlong)param_2 + 9) = (char)uVar10;
      }
      *(undefined1 *)(param_2 + 1) = 1;
      cVar5 = '\x01';
    }
    cVar8 = *(char *)((longlong)param_2 + 9);
    if (cVar8 == local_49) {
      *param_1 = '+';
      local_b0 = param_1 + 1;
      plVar11 = (longlong *)*param_2;
      if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4406:
        *param_2 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar11[7] == 0) || (piVar1 = (int *)plVar11[10], *piVar1 < 1)) {
          uVar10 = (**(code **)(*plVar11 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar11[7];
          *(byte **)plVar11[7] = pbVar2 + 1;
          uVar10 = (uint)*pbVar2;
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4406;
        uVar7 = 0;
      }
      *(undefined1 *)(param_2 + 1) = uVar7;
    }
    else {
      if (cVar5 == '\0') {
        plVar11 = (longlong *)*param_2;
        if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a444f:
          *param_2 = 0;
          uVar10 = (uint)*(byte *)((longlong)param_2 + 9);
        }
        else {
          if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
            uVar10 = (**(code **)(*plVar11 + 0x30))();
          }
          else {
            uVar10 = (uint)**(byte **)plVar11[7];
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dd0a444f;
          *(char *)((longlong)param_2 + 9) = (char)uVar10;
        }
        cVar8 = (char)uVar10;
        *(undefined1 *)(param_2 + 1) = 1;
      }
      if (cVar8 == local_4a) {
        *param_1 = '-';
        local_b0 = param_1 + 1;
        plVar11 = (longlong *)*param_2;
        if (plVar11 != (longlong *)0x0) {
          if ((*(longlong *)plVar11[7] == 0) || (piVar1 = (int *)plVar11[10], *piVar1 < 1)) {
            uVar10 = (**(code **)(*plVar11 + 0x38))();
          }
          else {
            *piVar1 = *piVar1 + -1;
            pbVar2 = *(byte **)plVar11[7];
            *(byte **)plVar11[7] = pbVar2 + 1;
            uVar10 = (uint)*pbVar2;
          }
          if (uVar10 != 0xffffffff) {
            *(undefined1 *)(param_2 + 1) = 0;
            goto LAB_1e5dd0a44b9;
          }
        }
        *param_2 = 0;
        *(undefined1 *)(param_2 + 1) = 1;
      }
    }
  }
LAB_1e5dd0a44b9:
  if (cVar6 != '\0') {
    while (cVar5 = FUN_1e5dcc88c90(param_2,param_3), cVar5 == '\0') {
      if ((char)param_2[1] == '\0') {
        plVar11 = (longlong *)*param_2;
        if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4505:
          *param_2 = 0;
        }
        else {
          if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
            uVar10 = (**(code **)(*plVar11 + 0x30))();
          }
          else {
            uVar10 = (uint)**(byte **)plVar11[7];
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4505;
          *(char *)((longlong)param_2 + 9) = (char)uVar10;
        }
        *(undefined1 *)(param_2 + 1) = 1;
      }
      if (*(char *)((longlong)param_2 + 9) != cVar6) break;
      plVar11 = (longlong *)*param_2;
      if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4557:
        *param_2 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar11[7] == 0) || (piVar1 = (int *)plVar11[10], *piVar1 < 1)) {
          uVar10 = (**(code **)(*plVar11 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar11[7];
          *(byte **)plVar11[7] = pbVar2 + 1;
          uVar10 = (uint)*pbVar2;
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4557;
        uVar7 = 0;
      }
      *(undefined1 *)(param_2 + 1) = uVar7;
      local_b7 = '\x01';
    }
  }
  uVar4 = local_a8;
  uVar20 = 10;
  if ((param_4 & 0xe00) == 0x400) {
    bVar15 = 8;
  }
  else if ((param_4 & 0xe00) == 0x800) {
    bVar15 = 0x10;
  }
  else {
    bVar15 = -((param_4 & 0xe00) != 0) & 10;
  }
  bVar19 = 0;
  local_b6 = '\0';
  local_b8 = bVar15;
  cVar5 = FUN_1e5dcc88c90(param_2,local_a8);
  lVar17 = 0;
  cVar6 = '\0';
  if (cVar5 == '\0') {
    if ((char)param_2[1] == '\0') {
      plVar11 = (longlong *)*param_2;
      if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a460f:
        *param_2 = 0;
      }
      else {
        if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
          uVar10 = (**(code **)(*plVar11 + 0x30))();
        }
        else {
          uVar10 = (uint)**(byte **)plVar11[7];
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dd0a460f;
        *(char *)((longlong)param_2 + 9) = (char)uVar10;
      }
      *(undefined1 *)(param_2 + 1) = 1;
    }
    if (*(char *)((longlong)param_2 + 9) != local_60[0]) goto LAB_1e5dd0a4797;
    bVar19 = 1;
    plVar11 = (longlong *)*param_2;
    if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a466b:
      *param_2 = 0;
      cVar6 = '\x01';
    }
    else {
      if ((*(longlong *)plVar11[7] == 0) || (piVar1 = (int *)plVar11[10], *piVar1 < 1)) {
        uVar10 = (**(code **)(*plVar11 + 0x38))();
      }
      else {
        *piVar1 = *piVar1 + -1;
        pbVar2 = *(byte **)plVar11[7];
        *(byte **)plVar11[7] = pbVar2 + 1;
        uVar10 = (uint)*pbVar2;
      }
      if (uVar10 == 0xffffffff) goto LAB_1e5dd0a466b;
    }
    *(char *)(param_2 + 1) = cVar6;
    cVar6 = FUN_1e5dcc88c90(param_2,uVar4);
    if (cVar6 == '\0') {
      cVar6 = (char)param_2[1];
      if ((char)param_2[1] == '\0') {
        plVar11 = (longlong *)*param_2;
        if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a46c7:
          *param_2 = 0;
        }
        else {
          if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
            uVar10 = (**(code **)(*plVar11 + 0x30))();
          }
          else {
            uVar10 = (uint)**(byte **)plVar11[7];
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dd0a46c7;
          *(char *)((longlong)param_2 + 9) = (char)uVar10;
        }
        *(undefined1 *)(param_2 + 1) = 1;
        cVar6 = '\x01';
      }
      cVar5 = *(char *)((longlong)param_2 + 9);
      if (cVar5 != local_47) {
        if (cVar6 == '\0') {
          plVar11 = (longlong *)*param_2;
          if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4716:
            *param_2 = 0;
            uVar10 = (uint)*(byte *)((longlong)param_2 + 9);
          }
          else {
            if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
              uVar10 = (**(code **)(*plVar11 + 0x30))();
            }
            else {
              uVar10 = (uint)**(byte **)plVar11[7];
            }
            if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4716;
            *(char *)((longlong)param_2 + 9) = (char)uVar10;
          }
          cVar5 = (char)uVar10;
          *(undefined1 *)(param_2 + 1) = 1;
        }
        if (cVar5 != local_48) goto LAB_1e5dd0a4785;
      }
      if ((bVar15 & 0xef) == 0) {
        bVar15 = 0x10;
        local_b8 = 0x10;
        bVar19 = 0;
        plVar11 = (longlong *)*param_2;
        if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a477b:
          *param_2 = 0;
          uVar7 = 1;
        }
        else {
          if ((*(longlong *)plVar11[7] == 0) || (piVar1 = (int *)plVar11[10], *piVar1 < 1)) {
            uVar10 = (**(code **)(*plVar11 + 0x38))();
          }
          else {
            *piVar1 = *piVar1 + -1;
            pbVar2 = *(byte **)plVar11[7];
            *(byte **)plVar11[7] = pbVar2 + 1;
            uVar10 = (uint)*pbVar2;
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dd0a477b;
          uVar7 = 0;
        }
        *(undefined1 *)(param_2 + 1) = uVar7;
        goto LAB_1e5dd0a47a6;
      }
      goto LAB_1e5dd0a479c;
    }
LAB_1e5dd0a4785:
    if (bVar15 != 0) goto LAB_1e5dd0a479c;
    bVar15 = 8;
    local_b8 = 8;
LAB_1e5dd0a47a6:
    uVar20 = 0x16;
    if (bVar15 == 8) {
      uVar20 = 8;
    }
  }
  else {
LAB_1e5dd0a4797:
    if (bVar15 != 0) {
LAB_1e5dd0a479c:
      if (bVar15 != 10) goto LAB_1e5dd0a47a6;
    }
  }
  uStack_98 = 0;
  local_90 = 1;
  uStack_88 = 0xf;
  local_a0 = (char ****)(ulonglong)bVar19;
  cVar8 = FUN_1e5dcc88c90(param_2);
  pcVar16 = local_b0;
  cVar6 = local_b6;
  cVar5 = local_b7;
  if (cVar8 == '\0') {
    do {
      if ((char)param_2[1] == '\0') {
        plVar11 = (longlong *)*param_2;
        if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4835:
          *param_2 = 0;
        }
        else {
          if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
            uVar10 = (**(code **)(*plVar11 + 0x30))();
          }
          else {
            uVar10 = (uint)**(byte **)plVar11[7];
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4835;
          *(char *)((longlong)param_2 + 9) = (char)uVar10;
        }
        *(undefined1 *)(param_2 + 1) = 1;
      }
      lVar12 = thunk_FUN_1e5dd09e670(local_60,local_46,*(undefined1 *)((longlong)param_2 + 9));
      if ((ulonglong)(lVar12 - (longlong)local_60) < uVar20) {
        cVar5 = "0123456789ABCDEFabcdef-+Xx"[lVar12 - (longlong)local_60];
        *pcVar16 = cVar5;
        if (((cVar6 != '\0') || (cVar5 != '0')) && (pcVar16 < param_1 + 0x1f)) {
          pcVar16 = pcVar16 + 1;
          local_b6 = '\x01';
          cVar6 = '\x01';
        }
        bVar19 = 1;
        pppppcVar14 = &local_a0;
        if (0xf < uStack_88) {
          pppppcVar14 = (char *****)local_a0;
        }
        if (*(char *)((longlong)pppppcVar14 + lVar17) != '\x7f') {
          pppppcVar14 = &local_a0;
          if (0xf < uStack_88) {
            pppppcVar14 = (char *****)local_a0;
          }
          *(char *)((longlong)pppppcVar14 + lVar17) =
               *(char *)((longlong)pppppcVar14 + lVar17) + '\x01';
        }
      }
      else {
        if ((char)local_b4 == '\0') break;
        cVar5 = (char)local_b4;
        if ((char)param_2[1] == '\0') {
          plVar11 = (longlong *)*param_2;
          if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4903:
            *param_2 = 0;
          }
          else {
            if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
              uVar10 = (**(code **)(*plVar11 + 0x30))();
              cVar5 = (char)local_b4;
            }
            else {
              uVar10 = (uint)**(byte **)plVar11[7];
            }
            if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4903;
            *(char *)((longlong)param_2 + 9) = (char)uVar10;
          }
          *(undefined1 *)(param_2 + 1) = 1;
        }
        if (*(char *)((longlong)param_2 + 9) != cVar5) break;
        pppppcVar14 = &local_a0;
        if (0xf < uStack_88) {
          pppppcVar14 = (char *****)local_a0;
        }
        if (*(char *)((longlong)pppppcVar14 + lVar17) == '\0') {
          local_b7 = '\x01';
        }
        else {
          FUN_1e5dcc29e30(&local_a0,0);
          lVar17 = lVar17 + 1;
        }
      }
      plVar11 = (longlong *)*param_2;
      if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4986:
        *param_2 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar11[7] == 0) || (piVar1 = (int *)plVar11[10], *piVar1 < 1)) {
          uVar10 = (**(code **)(*plVar11 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar11[7];
          *(byte **)plVar11[7] = pbVar2 + 1;
          uVar10 = (uint)*pbVar2;
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4986;
        uVar7 = 0;
      }
      *(undefined1 *)(param_2 + 1) = uVar7;
      cVar5 = FUN_1e5dcc88c90(param_2);
    } while (cVar5 == '\0');
    bVar15 = local_b8;
    cVar5 = local_b7;
    local_b0 = pcVar16;
    if (lVar17 != 0) {
      pppppcVar14 = &local_a0;
      if (0xf < uStack_88) {
        pppppcVar14 = (char *****)local_a0;
      }
      if (*(char *)((longlong)pppppcVar14 + lVar17) < '\x01') {
        cVar5 = '\x01';
      }
      else {
        lVar17 = lVar17 + 1;
      }
    }
  }
  cVar8 = (char)local_b4;
  if ((char)local_b4 != '\0') {
    cVar9 = FUN_1e5dcc88c90(param_2);
    while (cVar9 == '\0') {
      if ((char)param_2[1] == '\0') {
        plVar11 = (longlong *)*param_2;
        if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4a47:
          *param_2 = 0;
        }
        else {
          if ((*(byte **)plVar11[7] == (byte *)0x0) || (*(int *)plVar11[10] < 1)) {
            uVar10 = (**(code **)(*plVar11 + 0x30))();
          }
          else {
            uVar10 = (uint)**(byte **)plVar11[7];
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4a47;
          *(char *)((longlong)param_2 + 9) = (char)uVar10;
        }
        *(undefined1 *)(param_2 + 1) = 1;
      }
      bVar15 = local_b8;
      if (*(char *)((longlong)param_2 + 9) != cVar8) break;
      plVar11 = (longlong *)*param_2;
      if (plVar11 == (longlong *)0x0) {
LAB_1e5dd0a4a9e:
        *param_2 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar11[7] == 0) || (piVar1 = (int *)plVar11[10], *piVar1 < 1)) {
          uVar10 = (**(code **)(*plVar11 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar11[7];
          *(byte **)plVar11[7] = pbVar2 + 1;
          uVar10 = (uint)*pbVar2;
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dd0a4a9e;
        uVar7 = 0;
      }
      *(undefined1 *)(param_2 + 1) = uVar7;
      cVar5 = '\x01';
      cVar9 = FUN_1e5dcc88c90(param_2);
      bVar15 = local_b8;
    }
  }
  pppppcVar14 = local_80;
  if (0xf < local_68) {
    pppppcVar14 = (char *****)local_80[0];
  }
  pppppcVar18 = (char *****)((longlong)pppppcVar14 + local_70);
  cVar8 = '\0';
  if (bVar19 != 0) {
LAB_1e5dd0a4ae8:
    do {
      if ((cVar5 != '\0') || (lVar17 == 0)) goto LAB_1e5dd0a4b36;
      if (pppppcVar14 != pppppcVar18) {
        cVar8 = *(char *)pppppcVar14;
        pppppcVar14 = (char *****)((longlong)pppppcVar14 + 1);
      }
      lVar17 = lVar17 + -1;
    } while (0x7d < (byte)(cVar8 - 1U));
    if (lVar17 == 0) {
LAB_1e5dd0a4b21:
      pppppcVar13 = &local_a0;
      if (0xf < uStack_88) {
        pppppcVar13 = (char *****)local_a0;
      }
      if (*(char *)pppppcVar13 <= cVar8) goto LAB_1e5dd0a4ae8;
    }
    else {
      pppppcVar13 = &local_a0;
      if (0xf < uStack_88) {
        pppppcVar13 = (char *****)local_a0;
      }
      if (*(char *)((longlong)pppppcVar13 + lVar17) == cVar8) {
        if (lVar17 == 0) goto LAB_1e5dd0a4b21;
        goto LAB_1e5dd0a4ae8;
      }
    }
    cVar5 = '\x01';
    goto LAB_1e5dd0a4ae8;
  }
  bVar15 = ~bVar15;
  local_b4._1_1_ = '\0';
LAB_1e5dd0a4b54:
  local_b4 = CONCAT11(local_b4._1_1_,bVar15);
  uVar3 = local_b4;
  FUN_1e5dcc10ce0(&local_a0);
  FUN_1e5dcc10ce0(local_80);
  return uVar3;
LAB_1e5dd0a4b36:
  pcVar16 = local_b0;
  if (cVar6 == '\0') {
    *local_b0 = '0';
    pcVar16 = local_b0 + 1;
  }
  *pcVar16 = '\0';
  local_b4._1_1_ = cVar5;
  goto LAB_1e5dd0a4b54;
}

