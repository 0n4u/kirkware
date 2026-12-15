/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc24630
 * RVA: 0x24630
 * Ghidra symbol: FUN_1e5dcc24630
 * Signature: undefined FUN_1e5dcc24630(void)
 */

undefined8
FUN_1e5dcc24630(undefined8 param_1,undefined8 param_2,float param_3,longlong param_4,
               longlong param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  char cVar13;
  longlong lVar14;
  char *pcVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  char cVar18;
  bool bVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 in_stack_fffffffffffff918;
  char local_6d8;
  char local_6d7;
  char local_6d6;
  char local_6d5;
  int local_6d4;
  int local_6d0 [2];
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  int local_6b8;
  int local_6b4;
  int local_6b0 [2];
  char *local_6a8;
  char *local_6a0;
  undefined8 local_698;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined8 local_688;
  undefined8 uStack_680;
  longlong local_678;
  ulonglong uStack_670;
  char *local_668;
  char *local_660;
  uint local_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  longlong local_648;
  ulonglong uStack_640;
  char *local_638;
  char *local_630;
  char *local_628;
  int *local_620;
  longlong local_618;
  undefined8 *local_610;
  char **local_608;
  char **local_600;
  undefined8 *local_5f8;
  int *local_5f0;
  char **local_5e8;
  undefined8 *local_5e0;
  char *local_5d8;
  char **local_5d0;
  int *local_5c8;
  char local_5b8;
  char acStack_5b7 [1384];
  char local_4f [23];
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffff918 >> 0x20);
  local_6d8 = *(char *)(param_4 + 10);
  if (local_6d8 == '\0') {
    local_6d8 = '\x02';
  }
  bVar2 = false;
  lVar14 = 3;
  iVar3 = 3;
  cVar18 = 'e';
  local_6b4 = *(int *)(param_4 + 4);
  bVar19 = false;
  bVar1 = true;
  iVar5 = 1;
  switch(*(undefined1 *)(param_4 + 8)) {
  case 0x41:
    bVar2 = bVar1;
  case 0x61:
    cVar18 = 'p';
    iVar5 = 4;
    break;
  default:
    iVar5 = 3;
    bVar19 = bVar1;
    break;
  case 0x45:
    bVar2 = bVar1;
  case 0x65:
    if (local_6b4 == -1) {
      local_6b4 = 6;
    }
    break;
  case 0x46:
    bVar2 = bVar1;
  case 0x66:
    if (local_6b4 == -1) {
      local_6b4 = 6;
    }
    iVar5 = 2;
    break;
  case 0x47:
    bVar2 = bVar1;
  case 0x67:
    iVar5 = iVar3;
    if (local_6b4 == -1) {
      local_6b4 = 6;
    }
    else if (local_6b4 == 0) {
      local_6b4 = 1;
    }
  }
  local_6b8 = local_6b4 + -0x432;
  if (local_6b4 < 0x433) {
    local_6b8 = 0;
  }
  else {
    local_6b4 = 0x432;
  }
  iVar3 = FUN_1e5dd0c58c0(param_3);
  local_6d6 = iVar3 != 0;
  if (NAN(param_3)) {
    local_698 = acStack_5b7;
    if (iVar3 == 0) {
      local_698 = &local_5b8;
    }
    local_698[0] = 'n';
    local_698[1] = 'a';
    local_698[2] = 'n';
    local_698 = local_698 + 3;
  }
  else {
    if (local_6b4 == -1) {
      if (!bVar19) {
        pcVar10 = &local_5b8;
        fVar4 = param_3;
        if ((int)param_3 < 0) {
          local_5b8 = '-';
          pcVar10 = acStack_5b7;
          fVar4 = ABS(param_3);
        }
        if (((uint)fVar4 & 0x7f800000) == 0x7f800000) {
          uVar11 = (uint)fVar4 & 0x7fffff;
          if (uVar11 == 0) {
            pcVar12 = "inf";
          }
          else {
            if (((int)param_3 < 0) && (uVar11 == 0x400000)) goto LAB_1e5dcc248b2;
            if (uVar11 >> 0x16 == 0) goto LAB_1e5dcc248cf;
            pcVar12 = "nan";
          }
          goto LAB_1e5dcc248db;
        }
        if (iVar5 == 4) {
          FUN_1e5dcc1ed70();
        }
        else {
          FUN_1e5dcc1ec60(&local_6c8,pcVar10,local_4f);
        }
        goto LAB_1e5dcc249de;
      }
      puVar6 = (undefined4 *)FUN_1e5dcc18c90(&local_6c8,&local_5b8,local_4f);
      uVar20 = *puVar6;
      uVar21 = puVar6[1];
      uStack_690 = puVar6[2];
      uStack_68c = puVar6[3];
    }
    else {
      pcVar10 = &local_5b8;
      fVar4 = param_3;
      if ((int)param_3 < 0) {
        local_5b8 = '-';
        pcVar10 = acStack_5b7;
        fVar4 = ABS(param_3);
      }
      if (((uint)fVar4 & 0x7f800000) == 0x7f800000) {
        uVar11 = (uint)fVar4 & 0x7fffff;
        if (uVar11 == 0) {
          pcVar12 = "inf";
        }
        else if (((int)param_3 < 0) && (uVar11 == 0x400000)) {
LAB_1e5dcc248b2:
          pcVar12 = "nan(ind)";
          lVar14 = 8;
        }
        else if (uVar11 >> 0x16 == 0) {
LAB_1e5dcc248cf:
          pcVar12 = "nan(snan)";
          lVar14 = 9;
        }
        else {
          pcVar12 = "nan";
        }
LAB_1e5dcc248db:
        if ((longlong)(local_4f + -(longlong)pcVar10) < lVar14) {
LAB_1e5dcc249ca:
          uStack_6c0 = (longlong *)CONCAT44(uStack_6c0._4_4_,0x84);
          local_6c8 = local_4f;
        }
        else {
          FUN_1e5dd16b4d0(pcVar10,pcVar12,lVar14);
          local_6c8 = pcVar10 + lVar14;
          uStack_6c0 = (longlong *)((ulonglong)uStack_6c0 & 0xffffffff00000000);
        }
      }
      else {
        if (iVar5 != 1) {
          if (iVar5 == 2) {
            if (local_6b4 < 0) {
              iVar3 = 6;
            }
            else {
              iVar3 = local_6b4;
              if (999999999 < local_6b4) goto LAB_1e5dcc249ca;
            }
            plVar7 = (longlong *)
                     FUN_1e5dcc205d0(&local_658,pcVar10,local_4f,(double)fVar4,
                                     CONCAT44(uVar20,iVar3));
            local_6c8 = (char *)*plVar7;
            uStack_6c0 = (longlong *)CONCAT44(uStack_6c0._4_4_,(int)plVar7[1]);
          }
          else if (iVar5 == 3) {
            FUN_1e5dcc1f0b0(&local_6c8,pcVar10,local_4f);
          }
          else {
            FUN_1e5dcc1f3b0();
          }
          goto LAB_1e5dcc249de;
        }
        if (local_6b4 < 0) {
          iVar3 = 6;
        }
        else {
          iVar3 = local_6b4;
          if (999999999 < local_6b4) goto LAB_1e5dcc249ca;
        }
        FUN_1e5dcc17890(&local_6c8,pcVar10,local_4f,(double)fVar4,CONCAT44(uVar20,iVar3));
      }
LAB_1e5dcc249de:
      uVar20 = (undefined4)local_6c8;
      uVar21 = local_6c8._4_4_;
      uStack_690 = (undefined4)uStack_6c0;
      uStack_68c = uStack_6c0._4_4_;
    }
    local_698 = (char *)CONCAT44(uVar21,uVar20);
  }
  local_6a8 = &local_5b8;
  local_6d4 = (int)local_698 - (int)local_6a8;
  if (local_6d6 == '\0') {
    if (local_6d8 != '\x02') {
      local_6d4 = local_6d4 + 1;
    }
  }
  else {
    local_6a8 = acStack_5b7;
  }
  pcVar10 = local_6a8;
  if (bVar2) {
    for (; pcVar10 != local_698; pcVar10 = pcVar10 + 1) {
      cVar13 = *pcVar10;
      if (('`' < cVar13) && (cVar13 < '{')) {
        *pcVar10 = cVar13 + -0x20;
      }
    }
    cVar18 = cVar18 + -0x20;
  }
  bVar19 = ((uint)param_3 & 0x7f800000) == 0x7f800000;
  cVar13 = '\0';
  local_6d7 = '\0';
  local_660 = local_698;
  local_668 = local_698;
  local_6d0[0] = 0;
  local_6b0[0] = 0;
  uStack_680 = 0;
  local_678 = 0;
  uStack_670 = 0xf;
  local_688 = (char *)0x0;
  local_6a0 = local_698;
  iVar3 = 0;
  if (!bVar19) {
    pcVar10 = local_6a8;
    pcVar12 = local_698;
    pcVar15 = local_698;
    if ((*(char *)(param_4 + 0xb) != '\0') || (*(char *)(param_4 + 0xc) != '\0')) {
      for (; pcVar10 < local_698; pcVar10 = pcVar10 + 1) {
        if (*pcVar10 == '.') {
          local_660 = pcVar10;
          pcVar15 = pcVar10;
        }
        else if (*pcVar10 == cVar18) {
          pcVar12 = pcVar10;
          local_6a0 = pcVar10;
        }
      }
      local_668 = pcVar15;
      if (pcVar12 < pcVar15) {
        local_668 = pcVar12;
      }
      if ((*(char *)(param_4 + 0xb) != '\0') && (pcVar15 == local_698)) {
        local_6d4 = local_6d4 + 1;
        cVar13 = '\x01';
        local_6d7 = '\x01';
      }
      if (*(char *)(param_4 + 0xc) != '\0') {
        if (param_5 == 0) {
          plVar7 = (longlong *)FUN_1e5dd09fdc8(CONCAT71((int7)((ulonglong)pcVar12 >> 8),1));
          uStack_6c0 = plVar7;
        }
        else {
          plVar7 = *(longlong **)(param_5 + 8);
          uStack_6c0 = plVar7;
          (**(code **)(*plVar7 + 8))(plVar7);
        }
        plVar8 = (longlong *)FUN_1e5dcc21d70(&local_6c8);
        (**(code **)(*plVar8 + 0x28))(plVar8,&local_658);
        if (0xf < uStack_670) {
          if ((0xfff < uStack_670 + 1) &&
             ((char *)0x1f < local_688 + (-8 - *(longlong *)(local_688 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_688 = (char *)CONCAT44(uStack_654,local_658);
        uStack_680 = CONCAT44(uStack_64c,uStack_650);
        local_678 = local_648;
        uStack_670 = uStack_640;
        local_648 = 0;
        uStack_640 = 0xf;
        local_658 = local_658 & 0xffffff00;
        if ((plVar7 != (longlong *)0x0) &&
           (puVar9 = (undefined8 *)(**(code **)(*plVar7 + 0x10))(plVar7),
           puVar9 != (undefined8 *)0x0)) {
          (**(code **)*puVar9)(puVar9,1);
        }
        pcVar10 = (char *)&local_688;
        if (0xf < uStack_670) {
          pcVar10 = local_688;
        }
        uVar16 = (longlong)local_668 - (longlong)local_6a8;
        local_6b0[0] = 0;
        if ((local_678 != 0) && (uVar17 = (ulonglong)*pcVar10, uVar17 < uVar16)) {
          pcVar12 = pcVar10 + local_678;
          local_6b0[0] = 0;
          do {
            uVar16 = uVar16 - (longlong)(char)uVar17;
            local_6b0[0] = local_6b0[0] + 1;
            if (pcVar10 + 1 != pcVar12) {
              pcVar10 = pcVar10 + 1;
            }
            uVar17 = (ulonglong)*pcVar10;
          } while (uVar17 < uVar16);
        }
        local_6d4 = local_6d4 + local_6b0[0];
        pcVar12 = local_6a0;
        cVar13 = local_6d7;
      }
    }
    if (iVar5 == 1) {
LAB_1e5dcc24d25:
      if (((local_6b8 != 0) && (*(char *)(param_4 + 0xb) == '\0')) &&
         (*(char *)(param_4 + 0xc) == '\0')) {
        do {
          pcVar12 = pcVar12 + -1;
          local_6a0 = pcVar12;
        } while (*pcVar12 != cVar18);
      }
    }
    else if (iVar5 != 2) {
      if (iVar5 == 3) {
        iVar3 = local_6d0[0];
        if ((*(char *)(param_4 + 0xb) != '\0') &&
           ((*(char *)(param_4 + 8) == 'g' || (*(char *)(param_4 + 8) == 'G')))) {
          iVar5 = (int)pcVar12 - (int)local_6a8;
          if (cVar13 == '\0') {
            iVar5 = iVar5 + -1;
          }
          local_6d0[0] = (local_6b8 - iVar5) + local_6b4;
          iVar3 = local_6d0[0];
          if (((pcVar12 == local_698) && (ABS(param_3) < 1.0)) &&
             (pcVar10 = local_6a8, param_3 != 0.0)) {
            for (; pcVar10 < local_698; pcVar10 = pcVar10 + 1) {
              if (*pcVar10 == '0') {
                local_6d0[0] = iVar3 + 1;
                iVar3 = local_6d0[0];
              }
              else if (*pcVar10 != '.') break;
            }
          }
        }
        goto LAB_1e5dcc24d5e;
      }
      goto LAB_1e5dcc24d25;
    }
    local_6d0[0] = local_6b8;
    iVar3 = local_6b8;
  }
LAB_1e5dcc24d5e:
  local_6d4 = local_6d4 + iVar3;
  if (((*(char *)(param_4 + 0xd) == '\0') || (*(char *)(param_4 + 9) != '\0')) || (bVar19)) {
    local_6d5 = '\0';
  }
  else {
    local_6d5 = '\x01';
  }
  local_638 = &local_6d8;
  local_630 = &local_6d6;
  local_628 = &local_6d5;
  local_620 = &local_6d4;
  local_610 = &param_5;
  local_608 = &local_6a8;
  local_600 = &local_668;
  local_5f8 = &local_688;
  local_5f0 = local_6b0;
  local_5e8 = &local_660;
  local_5e0 = &local_698;
  local_5d8 = &local_6d7;
  local_5d0 = &local_6a0;
  local_5c8 = local_6d0;
  local_618 = param_4;
  if (local_6d5 == '\0') {
    FUN_1e5dcc28060(param_1,param_2);
    if (uStack_670 < 0x10) {
      return param_1;
    }
    if (uStack_670 + 1 < 0x1000) goto LAB_1e5dcc24e54;
    pcVar10 = local_688 + (-8 - *(longlong *)(local_688 + -8));
  }
  else {
    FUN_1e5dcc24f60(&local_638,param_1);
    if (uStack_670 < 0x10) {
      return param_1;
    }
    if (uStack_670 + 1 < 0x1000) goto LAB_1e5dcc24e54;
    pcVar10 = local_688 + (-8 - *(longlong *)(local_688 + -8));
  }
  if ((char *)0x1f < pcVar10) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcc24e54:
  thunk_FUN_1e5dcd2e250();
  return param_1;
}

