/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a2c90
 * RVA: 0x4A2C90
 * Ghidra symbol: FUN_1e5dd0a2c90
 * Signature: undefined FUN_1e5dd0a2c90(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dd0a3760) */

undefined2
FUN_1e5dd0a2c90(undefined1 *param_1,int param_2,longlong *param_3,undefined8 param_4,
               undefined8 param_5)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  undefined2 uVar5;
  char cVar6;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  longlong *plVar13;
  longlong lVar14;
  ulonglong uVar15;
  char ****ppppcVar16;
  char ****ppppcVar17;
  undefined8 *puVar18;
  byte bVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  char ****ppppcVar23;
  longlong lVar24;
  ulonglong uVar25;
  longlong lVar26;
  char *pcVar27;
  char *pcVar28;
  ulonglong unaff_R13;
  int iVar29;
  ulonglong uVar30;
  undefined1 auStack_108 [48];
  char local_d8;
  char local_d7;
  char local_d6;
  char local_d5;
  undefined2 local_d4;
  char local_d2;
  char local_d1;
  undefined8 local_d0;
  uint local_c8;
  ulonglong local_c0;
  int local_b8;
  ulonglong local_b0;
  longlong *local_a8;
  char ***local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  char ***local_80 [2];
  longlong local_70;
  ulonglong local_68;
  char local_60 [14];
  char acStack_52 [6];
  char acStack_4c [4];
  char local_48;
  char local_47;
  undefined1 local_44 [4];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  local_d0 = param_4;
  local_b8 = param_2;
  plVar13 = (longlong *)FUN_1e5dcc35980(param_5);
  (**(code **)(*plVar13 + 0x38))(plVar13,"0123456789ABCDEFabcdef-+XxPp");
  local_d1 = acStack_4c[3];
  local_d4 = CONCAT11(local_d4._1_1_,acStack_4c[2]);
  local_d2 = local_60[0];
  plVar13 = (longlong *)FUN_1e5dcc21d70(param_5);
  local_a8 = plVar13;
  (**(code **)(*plVar13 + 0x28))(plVar13,local_80);
  cVar8 = acStack_4c[3];
  if (local_70 == 0) {
    cVar10 = '\0';
    cVar9 = '\0';
    local_d8 = '\0';
    cVar6 = local_d8;
  }
  else {
    cVar9 = (**(code **)(*plVar13 + 0x20))(plVar13);
    cVar10 = '\0';
    local_d8 = '\0';
    cVar6 = local_d8;
    if ((local_70 != 0) &&
       (cVar11 = FUN_1e5dcc88c90(param_3,param_4), cVar6 = local_d8, cVar11 == '\0')) {
      do {
        if ((char)param_3[1] == '\0') {
          plVar13 = (longlong *)*param_3;
          if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a2dc9:
            *param_3 = 0;
          }
          else {
            if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
              uVar12 = (**(code **)(*plVar13 + 0x30))();
            }
            else {
              uVar12 = (uint)**(byte **)plVar13[7];
            }
            if (uVar12 == 0xffffffff) goto LAB_1e5dd0a2dc9;
            *(char *)((longlong)param_3 + 9) = (char)uVar12;
          }
          *(undefined1 *)(param_3 + 1) = 1;
        }
        cVar8 = local_d1;
        cVar6 = cVar10;
        if (*(char *)((longlong)param_3 + 9) != cVar9) break;
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a2e1f:
          *param_3 = 0;
          uVar7 = 1;
        }
        else {
          if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x38))();
          }
          else {
            *piVar1 = *piVar1 + -1;
            pbVar2 = *(byte **)plVar13[7];
            *(byte **)plVar13[7] = pbVar2 + 1;
            uVar12 = (uint)*pbVar2;
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a2e1f;
          uVar7 = 0;
        }
        *(undefined1 *)(param_3 + 1) = uVar7;
        cVar10 = '\x01';
        cVar11 = FUN_1e5dcc88c90(param_3,param_4);
        cVar8 = local_d1;
        cVar6 = cVar10;
      } while (cVar11 == '\0');
    }
  }
  local_d8 = cVar6;
  bVar19 = 0;
  cVar6 = FUN_1e5dcc88c90(param_3,param_4);
  if (cVar6 == '\0') {
    cVar6 = (char)param_3[1];
    if (cVar6 == '\0') {
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a2e9e:
        *param_3 = 0;
      }
      else {
        if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x30))();
        }
        else {
          uVar12 = (uint)**(byte **)plVar13[7];
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a2e9e;
        *(char *)((longlong)param_3 + 9) = (char)uVar12;
      }
      cVar6 = '\x01';
      *(undefined1 *)(param_3 + 1) = 1;
    }
    cVar11 = *(char *)((longlong)param_3 + 9);
    if (cVar11 == cVar8) {
      *param_1 = 0x2b;
      param_1 = param_1 + 1;
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a2f0a:
        *param_3 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a2f0a;
        uVar7 = 0;
      }
      *(undefined1 *)(param_3 + 1) = uVar7;
    }
    else {
      if (cVar6 == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a2f53:
          *param_3 = 0;
          uVar12 = (uint)*(byte *)((longlong)param_3 + 9);
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a2f53;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        cVar11 = (char)uVar12;
        *(undefined1 *)(param_3 + 1) = 1;
      }
      if (cVar11 == (char)local_d4) {
        *param_1 = 0x2d;
        param_1 = param_1 + 1;
        plVar13 = (longlong *)*param_3;
        if (plVar13 != (longlong *)0x0) {
          if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x38))();
          }
          else {
            *piVar1 = *piVar1 + -1;
            pbVar2 = *(byte **)plVar13[7];
            *(byte **)plVar13[7] = pbVar2 + 1;
            uVar12 = (uint)*pbVar2;
          }
          if (uVar12 != 0xffffffff) {
            *(undefined1 *)(param_3 + 1) = 0;
            goto LAB_1e5dd0a2fc2;
          }
        }
        *param_3 = 0;
        *(undefined1 *)(param_3 + 1) = 1;
      }
    }
  }
LAB_1e5dd0a2fc2:
  *param_1 = 0x30;
  pcVar27 = param_1 + 1;
  bVar3 = 0;
  local_d6 = '\0';
  local_d7 = '\0';
  cVar8 = FUN_1e5dcc88c90(param_3,param_4);
  if (cVar8 == '\0') {
    if ((char)param_3[1] == '\0') {
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3024:
        *param_3 = 0;
      }
      else {
        if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x30))();
        }
        else {
          uVar12 = (uint)**(byte **)plVar13[7];
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3024;
        *(char *)((longlong)param_3 + 9) = (char)uVar12;
      }
      *(undefined1 *)(param_3 + 1) = 1;
    }
    if (*(char *)((longlong)param_3 + 9) == local_d2) {
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3081:
        *param_3 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3081;
        uVar7 = 0;
      }
      *(undefined1 *)(param_3 + 1) = uVar7;
      cVar8 = FUN_1e5dcc88c90(param_3,param_4);
      if (cVar8 != '\0') {
        *pcVar27 = '\0';
        local_d4 = CONCAT11(cVar10,10);
        goto LAB_1e5dd0a417b;
      }
      cVar8 = (char)param_3[1];
      if (cVar8 == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a30ee:
          *param_3 = 0;
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a30ee;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        cVar8 = '\x01';
        *(undefined1 *)(param_3 + 1) = 1;
      }
      cVar6 = *(char *)((longlong)param_3 + 9);
      if (cVar6 != local_47) {
        if (cVar8 == '\0') {
          plVar13 = (longlong *)*param_3;
          if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a314f:
            *param_3 = 0;
            uVar12 = (uint)*(byte *)((longlong)param_3 + 9);
          }
          else {
            if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
              uVar12 = (**(code **)(*plVar13 + 0x30))();
            }
            else {
              uVar12 = (uint)**(byte **)plVar13[7];
            }
            if (uVar12 == 0xffffffff) goto LAB_1e5dd0a314f;
            *(char *)((longlong)param_3 + 9) = (char)uVar12;
          }
          cVar6 = (char)uVar12;
          *(undefined1 *)(param_3 + 1) = 1;
        }
        if (cVar6 != local_48) {
          bVar19 = 1;
          local_d7 = '\x01';
          goto LAB_1e5dd0a31cc;
        }
      }
      uVar7 = 1;
      bVar3 = 1;
      local_d6 = '\x01';
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a31b7:
        *param_3 = 0;
      }
      else {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a31b7;
        uVar7 = 0;
      }
      *(undefined1 *)(param_3 + 1) = uVar7;
      *pcVar27 = 'x';
      pcVar27 = param_1 + 2;
    }
  }
LAB_1e5dd0a31cc:
  uVar20 = local_d0;
  uVar21 = unaff_R13 & 0xffffffffffffff00;
  local_c8 = (uint)uVar21;
  uVar25 = 0;
  local_c0 = 0;
  uVar22 = (ulonglong)(-(uint)bVar3 & 0xc) + 10;
  local_b0 = uVar22;
  if (local_70 == 0) {
    cVar8 = FUN_1e5dcc88c90(param_3,local_d0);
    uVar30 = uVar25;
    while (cVar8 == '\0') {
      if ((char)param_3[1] == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3250:
          *param_3 = 0;
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3250;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        *(undefined1 *)(param_3 + 1) = 1;
      }
      lVar14 = thunk_FUN_1e5dd09e670(local_60,local_44);
      uVar15 = lVar14 - (longlong)local_60;
      if (uVar22 <= uVar15) break;
      iVar29 = (int)uVar25;
      if (iVar29 < local_b8) {
        if ((uVar15 != 0) || (iVar29 != 0)) {
          *pcVar27 = "0123456789ABCDEFabcdef-+XxPp"[uVar15];
          pcVar27 = pcVar27 + 1;
          uVar25 = (ulonglong)(iVar29 + 1);
        }
      }
      else {
        uVar30 = uVar30 + 1;
        local_c0 = uVar30;
        if (uVar15 != 0) {
          uVar21 = CONCAT71((int7)(uVar21 >> 8),1);
          local_c8 = (uint)uVar21;
        }
      }
      local_d7 = '\x01';
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3319:
        *param_3 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3319;
        uVar7 = 0;
      }
      *(undefined1 *)(param_3 + 1) = uVar7;
      cVar8 = FUN_1e5dcc88c90(param_3,uVar20);
    }
  }
  else {
    cVar8 = FUN_1e5dcc88c90(param_3,local_d0);
    uVar20 = local_d0;
    while (cVar8 == '\0') {
      if ((char)param_3[1] == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3392:
          *param_3 = 0;
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3392;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        *(undefined1 *)(param_3 + 1) = 1;
      }
      uVar22 = local_b0;
      if (*(char *)((longlong)param_3 + 9) != cVar9) break;
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a33e4:
        *param_3 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a33e4;
        uVar7 = 0;
      }
      *(undefined1 *)(param_3 + 1) = uVar7;
      local_d8 = '\x01';
      cVar8 = FUN_1e5dcc88c90(param_3,uVar20);
      uVar22 = local_b0;
    }
    uStack_98 = 0;
    local_90 = 1;
    uStack_88 = 0xf;
    local_a0 = (char ***)(ulonglong)bVar19;
    lVar14 = 0;
    cVar8 = FUN_1e5dcc88c90(param_3,local_d0);
    if (cVar8 == '\0') {
      do {
        if ((char)param_3[1] == '\0') {
          plVar13 = (longlong *)*param_3;
          if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a347b:
            *param_3 = 0;
          }
          else {
            if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
              uVar12 = (**(code **)(*plVar13 + 0x30))();
            }
            else {
              uVar12 = (uint)**(byte **)plVar13[7];
            }
            if (uVar12 == 0xffffffff) goto LAB_1e5dd0a347b;
            *(char *)((longlong)param_3 + 9) = (char)uVar12;
          }
          *(undefined1 *)(param_3 + 1) = 1;
        }
        lVar26 = thunk_FUN_1e5dd09e670(local_60,local_44,*(undefined1 *)((longlong)param_3 + 9));
        uVar30 = lVar26 - (longlong)local_60;
        if (uVar30 < uVar22) {
          local_d7 = '\x01';
          iVar29 = (int)uVar25;
          if (iVar29 < local_b8) {
            if ((uVar30 != 0) || (iVar29 != 0)) {
              *pcVar27 = "0123456789ABCDEFabcdef-+XxPp"[uVar30];
              pcVar27 = pcVar27 + 1;
              uVar25 = (ulonglong)(iVar29 + 1);
            }
          }
          else {
            local_c0 = local_c0 + 1;
            if (uVar30 != 0) {
              uVar21 = CONCAT71((int7)(uVar21 >> 8),1);
            }
          }
          ppppcVar16 = &local_a0;
          if (0xf < uStack_88) {
            ppppcVar16 = (char ****)local_a0;
          }
          if (*(char *)((longlong)ppppcVar16 + lVar14) != '\x7f') {
            ppppcVar16 = &local_a0;
            if (0xf < uStack_88) {
              ppppcVar16 = (char ****)local_a0;
            }
            *(char *)((longlong)ppppcVar16 + lVar14) =
                 *(char *)((longlong)ppppcVar16 + lVar14) + '\x01';
          }
        }
        else {
          if ((char)param_3[1] == '\0') {
            plVar13 = (longlong *)*param_3;
            if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a354a:
              *param_3 = 0;
            }
            else {
              if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
                uVar12 = (**(code **)(*plVar13 + 0x30))();
              }
              else {
                uVar12 = (uint)**(byte **)plVar13[7];
              }
              if (uVar12 == 0xffffffff) goto LAB_1e5dd0a354a;
              *(char *)((longlong)param_3 + 9) = (char)uVar12;
            }
            *(undefined1 *)(param_3 + 1) = 1;
          }
          if (*(char *)((longlong)param_3 + 9) != cVar9) break;
          ppppcVar16 = &local_a0;
          if (0xf < uStack_88) {
            ppppcVar16 = (char ****)local_a0;
          }
          if (*(char *)((longlong)ppppcVar16 + lVar14) == '\0') {
            local_d8 = '\x01';
          }
          else {
            FUN_1e5dcc29e30(&local_a0,0);
            lVar14 = lVar14 + 1;
          }
        }
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a35d8:
          *param_3 = 0;
          uVar7 = 1;
        }
        else {
          if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x38))();
          }
          else {
            *piVar1 = *piVar1 + -1;
            pbVar2 = *(byte **)plVar13[7];
            *(byte **)plVar13[7] = pbVar2 + 1;
            uVar12 = (uint)*pbVar2;
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a35d8;
          uVar7 = 0;
        }
        *(undefined1 *)(param_3 + 1) = uVar7;
        cVar8 = FUN_1e5dcc88c90(param_3,local_d0);
      } while (cVar8 == '\0');
      local_c8 = (uint)uVar21;
      if (lVar14 != 0) {
        ppppcVar16 = &local_a0;
        if (0xf < uStack_88) {
          ppppcVar16 = (char ****)local_a0;
        }
        if (*(char *)((longlong)ppppcVar16 + lVar14) < '\x01') {
          local_d8 = '\x01';
        }
        else {
          lVar14 = lVar14 + 1;
        }
      }
    }
    while (cVar8 = FUN_1e5dcc88c90(param_3), cVar8 == '\0') {
      if ((char)param_3[1] == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3667:
          *param_3 = 0;
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3667;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        *(undefined1 *)(param_3 + 1) = 1;
      }
      if (*(char *)((longlong)param_3 + 9) != cVar9) break;
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a36be:
        *param_3 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a36be;
        uVar7 = 0;
      }
      *(undefined1 *)(param_3 + 1) = uVar7;
      local_d8 = '\x01';
    }
    ppppcVar16 = local_80;
    if (0xf < local_68) {
      ppppcVar16 = (char ****)local_80[0];
    }
    ppppcVar23 = (char ****)((longlong)ppppcVar16 + local_70);
    cVar8 = '\0';
    if (local_d8 == '\0') {
LAB_1e5dd0a3709:
      do {
        do {
          if (lVar14 == 0) goto LAB_1e5dd0a3767;
          if (ppppcVar16 != ppppcVar23) {
            cVar8 = *(char *)ppppcVar16;
            ppppcVar16 = (char ****)((longlong)ppppcVar16 + 1);
          }
          lVar14 = lVar14 + -1;
        } while (0x7d < (byte)(cVar8 - 1U));
        if (lVar14 != 0) {
          ppppcVar17 = &local_a0;
          if (0xf < uStack_88) {
            ppppcVar17 = (char ****)local_a0;
          }
          if (*(char *)((longlong)ppppcVar17 + lVar14) != cVar8) break;
          if (lVar14 != 0) goto LAB_1e5dd0a3709;
        }
        ppppcVar17 = &local_a0;
        if (0xf < uStack_88) {
          ppppcVar17 = (char ****)local_a0;
        }
      } while (*(char *)ppppcVar17 <= cVar8);
      local_d8 = '\x01';
    }
LAB_1e5dd0a3767:
    FUN_1e5dcc10ce0(&local_a0);
    uVar20 = local_d0;
  }
  cVar8 = local_d6;
  if (((local_d6 != '\0') && (local_d7 != '\0')) && ((int)uVar25 == 0)) {
    *pcVar27 = '0';
    pcVar27 = pcVar27 + 1;
  }
  puVar18 = (undefined8 *)FUN_1e5dd0c587c();
  cVar6 = *(char *)*puVar18;
  local_d5 = cVar6;
  cVar9 = FUN_1e5dcc88c90(param_3,uVar20);
  if (cVar9 == '\0') {
    if ((char)param_3[1] == '\0') {
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a37f0:
        *param_3 = 0;
      }
      else {
        if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x30))();
        }
        else {
          uVar12 = (uint)**(byte **)plVar13[7];
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a37f0;
        *(char *)((longlong)param_3 + 9) = (char)uVar12;
      }
      *(undefined1 *)(param_3 + 1) = 1;
    }
    cVar9 = *(char *)((longlong)param_3 + 9);
    cVar10 = (**(code **)(*local_a8 + 0x18))();
    uVar20 = local_d0;
    if (cVar9 == cVar10) {
      *pcVar27 = cVar6;
      pcVar27 = pcVar27 + 1;
      plVar13 = (longlong *)*param_3;
      if (plVar13 != (longlong *)0x0) {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 != 0xffffffff) {
          *(undefined1 *)(param_3 + 1) = 0;
          uVar20 = local_d0;
          goto LAB_1e5dd0a387d;
        }
      }
      *param_3 = 0;
      *(undefined1 *)(param_3 + 1) = 1;
      uVar20 = local_d0;
    }
  }
LAB_1e5dd0a387d:
  if (((int)uVar25 == 0) &&
     (cVar10 = FUN_1e5dcc88c90(param_3,uVar20), cVar9 = local_d2, uVar22 = local_c0, cVar10 == '\0')
     ) {
    do {
      cVar8 = '\x01';
      if ((char)param_3[1] == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a38e4:
          *param_3 = 0;
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a38e4;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        *(undefined1 *)(param_3 + 1) = 1;
      }
      if (*(char *)((longlong)param_3 + 9) != cVar9) break;
      uVar22 = uVar22 - 1;
      plVar13 = (longlong *)*param_3;
      local_d7 = cVar8;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3942:
        *param_3 = 0;
      }
      else {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3942;
        cVar8 = '\0';
      }
      *(char *)(param_3 + 1) = cVar8;
      cVar8 = FUN_1e5dcc88c90(param_3,uVar20);
    } while (cVar8 == '\0');
    uVar21 = (ulonglong)local_c8;
    cVar8 = local_d6;
    cVar6 = local_d5;
    local_c0 = uVar22;
  }
  cVar9 = (char)uVar21;
  cVar11 = FUN_1e5dcc88c90(param_3,uVar20);
  uVar22 = local_b0;
  iVar29 = local_b8;
  uVar20 = local_d0;
  cVar10 = local_d5;
  while (local_d5 = cVar6, cVar11 == '\0') {
    cVar9 = (char)uVar21;
    local_d5 = cVar10;
    if ((char)param_3[1] == '\0') {
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a39cf:
        *param_3 = 0;
      }
      else {
        if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x30))();
        }
        else {
          uVar12 = (uint)**(byte **)plVar13[7];
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a39cf;
        *(char *)((longlong)param_3 + 9) = (char)uVar12;
      }
      *(undefined1 *)(param_3 + 1) = 1;
    }
    lVar14 = thunk_FUN_1e5dd09e670(local_60,local_44);
    uVar30 = lVar14 - (longlong)local_60;
    cVar8 = local_d6;
    if (uVar22 <= uVar30) break;
    if ((int)uVar25 < iVar29) {
      *pcVar27 = "0123456789ABCDEFabcdef-+XxPp"[uVar30];
      pcVar27 = pcVar27 + 1;
      uVar25 = (ulonglong)((int)uVar25 + 1);
    }
    else {
      uVar21 = uVar21 & 0xff;
      if (uVar30 != 0) {
        uVar21 = 1;
      }
    }
    cVar9 = (char)uVar21;
    local_d7 = '\x01';
    plVar13 = (longlong *)*param_3;
    if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3a77:
      *param_3 = 0;
      uVar7 = 1;
    }
    else {
      if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
        uVar12 = (**(code **)(*plVar13 + 0x38))();
      }
      else {
        *piVar1 = *piVar1 + -1;
        pbVar2 = *(byte **)plVar13[7];
        *(byte **)plVar13[7] = pbVar2 + 1;
        uVar12 = (uint)*pbVar2;
      }
      if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3a77;
      uVar7 = 0;
    }
    *(undefined1 *)(param_3 + 1) = uVar7;
    cVar11 = FUN_1e5dcc88c90(param_3,uVar20);
    cVar8 = local_d6;
    cVar6 = local_d5;
    cVar10 = local_d5;
  }
  cVar6 = local_d6;
  if (cVar9 != '\0') {
    cVar9 = pcVar27[-((ulonglong)(pcVar27[-1] == local_d5) + 1)];
    if ((cVar9 == '0') || (cVar9 == (byte)((-(cVar8 != '\0') & 3U) + 0x35))) {
      pcVar27[-((ulonglong)(pcVar27[-1] == local_d5) + 1)] = cVar9 + '\x01';
    }
  }
  cVar8 = acStack_4c[-(uint)(local_d6 != '\0') & 7];
  cVar9 = acStack_52[-(uint)(local_d6 != '\0') & 0xc];
  local_d5 = '\0';
  uVar22 = 0;
  if (local_d7 != '\0') {
    cVar10 = FUN_1e5dcc88c90(param_3);
    if (cVar10 != '\0') goto LAB_1e5dd0a3fcc;
    cVar10 = (char)param_3[1];
    if (cVar10 == '\0') {
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3b65:
        *param_3 = 0;
      }
      else {
        if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x30))();
        }
        else {
          uVar12 = (uint)**(byte **)plVar13[7];
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3b65;
        *(char *)((longlong)param_3 + 9) = (char)uVar12;
      }
      cVar10 = '\x01';
      *(undefined1 *)(param_3 + 1) = 1;
    }
    cVar11 = *(char *)((longlong)param_3 + 9);
    if (cVar11 != cVar8) {
      if (cVar10 == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3bc1:
          *param_3 = 0;
          uVar12 = (uint)*(byte *)((longlong)param_3 + 9);
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3bc1;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        cVar11 = (char)uVar12;
        *(undefined1 *)(param_3 + 1) = 1;
      }
      if (cVar11 != cVar9) goto LAB_1e5dd0a3fcc;
    }
    plVar13 = (longlong *)*param_3;
    if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3c1e:
      *param_3 = 0;
      uVar7 = 1;
    }
    else {
      if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
        uVar12 = (**(code **)(*plVar13 + 0x38))();
      }
      else {
        *piVar1 = *piVar1 + -1;
        pbVar2 = *(byte **)plVar13[7];
        *(byte **)plVar13[7] = pbVar2 + 1;
        uVar12 = (uint)*pbVar2;
      }
      if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3c1e;
      uVar7 = 0;
    }
    uVar20 = local_d0;
    *(undefined1 *)(param_3 + 1) = uVar7;
    cVar9 = FUN_1e5dcc88c90(param_3,local_d0);
    cVar8 = '\0';
    if (cVar9 == '\0') {
      cVar9 = (char)param_3[1];
      if (cVar9 == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3c89:
          *param_3 = 0;
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3c89;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        cVar9 = '\x01';
        *(undefined1 *)(param_3 + 1) = 1;
      }
      cVar10 = *(char *)((longlong)param_3 + 9);
      if (cVar10 == local_d1) {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3cf2:
          *param_3 = 0;
          uVar7 = 1;
        }
        else {
          if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x38))();
          }
          else {
            *piVar1 = *piVar1 + -1;
            pbVar2 = *(byte **)plVar13[7];
            *(byte **)plVar13[7] = pbVar2 + 1;
            uVar12 = (uint)*pbVar2;
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3cf2;
          uVar7 = 0;
        }
        *(undefined1 *)(param_3 + 1) = uVar7;
      }
      else {
        if (cVar9 == '\0') {
          plVar13 = (longlong *)*param_3;
          if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3d42:
            *param_3 = 0;
            uVar12 = (uint)*(byte *)((longlong)param_3 + 9);
          }
          else {
            if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
              uVar12 = (**(code **)(*plVar13 + 0x30))();
            }
            else {
              uVar12 = (uint)**(byte **)plVar13[7];
            }
            if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3d42;
            *(char *)((longlong)param_3 + 9) = (char)uVar12;
          }
          cVar10 = (char)uVar12;
          *(undefined1 *)(param_3 + 1) = 1;
        }
        cVar8 = '\0';
        if (cVar10 == (char)local_d4) {
          cVar8 = '\x01';
          local_d5 = '\x01';
          plVar13 = (longlong *)*param_3;
          if (plVar13 != (longlong *)0x0) {
            if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
              uVar12 = (**(code **)(*plVar13 + 0x38))();
            }
            else {
              *piVar1 = *piVar1 + -1;
              pbVar2 = *(byte **)plVar13[7];
              *(byte **)plVar13[7] = pbVar2 + 1;
              uVar12 = (uint)*pbVar2;
            }
            if (uVar12 != 0xffffffff) {
              *(undefined1 *)(param_3 + 1) = 0;
              goto LAB_1e5dd0a3db3;
            }
          }
          *param_3 = 0;
          *(undefined1 *)(param_3 + 1) = 1;
        }
      }
    }
LAB_1e5dd0a3db3:
    cVar10 = FUN_1e5dcc88c90(param_3,uVar20);
    cVar9 = local_d2;
    bVar4 = false;
    while (cVar10 == '\0') {
      if ((char)param_3[1] == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3e0e:
          *param_3 = 0;
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3e0e;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        *(undefined1 *)(param_3 + 1) = 1;
      }
      cVar6 = local_d6;
      if (*(char *)((longlong)param_3 + 9) != cVar9) break;
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3e67:
        *param_3 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3e67;
        uVar7 = 0;
      }
      *(undefined1 *)(param_3 + 1) = uVar7;
      cVar10 = FUN_1e5dcc88c90(param_3,uVar20);
      cVar6 = local_d6;
      bVar4 = true;
    }
    uVar21 = 0;
    cVar9 = FUN_1e5dcc88c90(param_3);
    while (cVar9 == '\0') {
      if ((char)param_3[1] == '\0') {
        plVar13 = (longlong *)*param_3;
        if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3eee:
          *param_3 = 0;
        }
        else {
          if ((*(byte **)plVar13[7] == (byte *)0x0) || (*(int *)plVar13[10] < 1)) {
            uVar12 = (**(code **)(*plVar13 + 0x30))();
          }
          else {
            uVar12 = (uint)**(byte **)plVar13[7];
          }
          if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3eee;
          *(char *)((longlong)param_3 + 9) = (char)uVar12;
        }
        *(undefined1 *)(param_3 + 1) = 1;
      }
      lVar14 = thunk_FUN_1e5dd09e670(local_60,local_44,*(undefined1 *)((longlong)param_3 + 9));
      uVar22 = lVar14 - (longlong)local_60;
      cVar6 = local_d6;
      cVar8 = local_d5;
      if (9 < uVar22) break;
      if (((longlong)uVar21 < 0xccccccccccccccc) ||
         ((uVar21 == 0xccccccccccccccc && ((longlong)uVar22 < 8)))) {
        uVar21 = uVar22 + uVar21 * 10;
      }
      else {
        uVar21 = 0x7fffffffffffffff;
      }
      plVar13 = (longlong *)*param_3;
      if (plVar13 == (longlong *)0x0) {
LAB_1e5dd0a3f88:
        *param_3 = 0;
        uVar7 = 1;
      }
      else {
        if ((*(longlong *)plVar13[7] == 0) || (piVar1 = (int *)plVar13[10], *piVar1 < 1)) {
          uVar12 = (**(code **)(*plVar13 + 0x38))();
        }
        else {
          *piVar1 = *piVar1 + -1;
          pbVar2 = *(byte **)plVar13[7];
          *(byte **)plVar13[7] = pbVar2 + 1;
          uVar12 = (uint)*pbVar2;
        }
        if (uVar12 == 0xffffffff) goto LAB_1e5dd0a3f88;
        uVar7 = 0;
      }
      *(undefined1 *)(param_3 + 1) = uVar7;
      cVar9 = FUN_1e5dcc88c90(param_3);
      cVar6 = local_d6;
      cVar8 = local_d5;
      bVar4 = true;
    }
    uVar22 = -uVar21;
    if (cVar8 == '\0') {
      uVar22 = uVar21;
    }
    if (bVar4) {
LAB_1e5dd0a3fcc:
      lVar14 = (ulonglong)(-(uint)(cVar6 != '\0') & 0xc1c) + 0x44c;
      lVar26 = (-(ulonglong)(cVar6 != '\0') & 0xffffffffffffffce) + 0x44c;
      uVar21 = local_c0;
      do {
        lVar24 = lVar14;
        if ((((-1 < (longlong)uVar22) && (-1 < (longlong)uVar21)) &&
            ((lVar14 <= (longlong)uVar22 || (lVar26 <= (longlong)uVar21)))) ||
           ((((longlong)uVar22 < 1 && ((longlong)uVar21 < 1)) &&
            ((lVar24 = -lVar14, (longlong)uVar22 <= lVar24 || ((longlong)uVar21 <= -lVar26))))))
        goto LAB_1e5dd0a40de;
        uVar25 = -uVar22;
        if ((longlong)-uVar22 < 0) {
          uVar25 = uVar22;
        }
        if ((longlong)uVar25 <= lVar14) {
          uVar30 = -uVar21;
          if ((longlong)-uVar21 < 0) {
            uVar30 = uVar21;
          }
          if ((longlong)uVar30 <= lVar26) goto LAB_1e5dd0a40b7;
        }
        if (cVar6 != '\0') {
          lVar24 = uVar25 - 1;
          if (lVar24 < 0) {
            lVar24 = uVar25 + 2;
          }
          uVar25 = (lVar24 >> 2) + 1;
        }
        uVar30 = -local_c0;
        if ((longlong)-local_c0 < 0) {
          uVar30 = local_c0;
        }
        if ((longlong)uVar30 < (longlong)uVar25) {
          uVar25 = uVar30;
        }
        if ((longlong)uVar22 < 0) {
          uVar30 = uVar25;
          if (cVar6 != '\0') {
            uVar30 = uVar25 * 4;
          }
          uVar25 = -uVar25;
        }
        else {
          uVar30 = uVar25;
          if (cVar6 != '\0') {
            uVar30 = uVar25 * 4;
          }
          uVar30 = -uVar30;
        }
        uVar22 = uVar22 + uVar30;
        uVar21 = uVar21 + uVar25;
      } while( true );
    }
  }
  local_d4 = 0;
LAB_1e5dd0a417b:
  uVar5 = local_d4;
  FUN_1e5dcc10ce0(local_80);
  return uVar5;
LAB_1e5dd0a40b7:
  if (cVar6 != '\0') {
    uVar21 = uVar21 * 4;
  }
  lVar26 = uVar22 + uVar21;
  lVar24 = lVar14;
  if ((lVar26 <= lVar14) && (lVar24 = lVar26, lVar26 < -lVar14)) {
    lVar24 = -lVar14;
  }
LAB_1e5dd0a40de:
  if (lVar24 != 0) {
    *pcVar27 = (-(cVar6 != '\0') & 0xbU) + 0x65;
    pcVar28 = pcVar27 + 1;
    if (lVar24 < 0) {
      *pcVar28 = '-';
      pcVar28 = pcVar27 + 2;
    }
    lVar14 = -lVar24;
    pcVar27 = pcVar28;
    if (-lVar24 < 0) {
      lVar14 = lVar24;
    }
    while (lVar14 != 0) {
      *pcVar27 = (char)lVar14 + (char)(lVar14 / 10) * -10 + '0';
      lVar14 = lVar14 / 10;
      pcVar27 = pcVar27 + 1;
    }
    FUN_1e5dd09fac0(pcVar28,pcVar27);
  }
  *pcVar27 = '\0';
  local_d4 = CONCAT11(local_d8,(-(cVar6 != '\0') & 6U) + 10);
  goto LAB_1e5dd0a417b;
}

