/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc252b0
 * RVA: 0x252B0
 * Ghidra symbol: FUN_1e5dcc252b0
 * Signature: undefined FUN_1e5dcc252b0(void)
 */

undefined8
FUN_1e5dcc252b0(undefined8 param_1,undefined8 param_2,double param_3,longlong param_4,
               longlong param_5)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  char *pcVar9;
  char cVar10;
  char *pcVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  char cVar14;
  int iVar15;
  bool bVar16;
  undefined4 uVar17;
  undefined8 in_stack_fffffffffffff908;
  undefined4 uVar18;
  undefined8 in_stack_fffffffffffff910;
  undefined4 uVar19;
  char local_6e8;
  char local_6e7;
  char local_6e6;
  char local_6e5;
  int local_6e4;
  int local_6e0;
  int local_6dc;
  int local_6d8 [2];
  char *local_6d0;
  char *local_6c8 [2];
  char *local_6b8;
  longlong *plStack_6b0;
  char *local_6a8;
  longlong *plStack_6a0;
  undefined8 local_698;
  undefined8 uStack_690;
  longlong local_688;
  ulonglong uStack_680;
  int local_678;
  char *local_670;
  char *local_668;
  uint local_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  longlong local_650;
  ulonglong uStack_648;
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
  char **local_5e0;
  char *local_5d8;
  char **local_5d0;
  int *local_5c8;
  char local_5b8;
  char acStack_5b7 [1384];
  undefined1 local_4f [23];
  
  uVar17 = SUB84(param_3,0);
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffff910 >> 0x20);
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffff908 >> 0x20);
  local_6e8 = *(char *)(param_4 + 10);
  if (local_6e8 == '\0') {
    local_6e8 = '\x02';
  }
  bVar2 = false;
  iVar15 = 3;
  cVar14 = 'e';
  iVar5 = *(int *)(param_4 + 4);
  bVar16 = false;
  bVar1 = true;
  switch(*(undefined1 *)(param_4 + 8)) {
  case 0x41:
    bVar2 = bVar1;
  case 0x61:
    iVar15 = 4;
    cVar14 = 'p';
    break;
  default:
    bVar16 = bVar1;
    break;
  case 0x45:
    bVar2 = bVar1;
  case 0x65:
    if (iVar5 == -1) {
      iVar5 = 6;
    }
    iVar15 = 1;
    break;
  case 0x46:
    bVar2 = bVar1;
  case 0x66:
    if (iVar5 == -1) {
      iVar5 = 6;
    }
    iVar15 = 2;
    break;
  case 0x47:
    bVar2 = bVar1;
  case 0x67:
    if (iVar5 == -1) {
      iVar5 = 6;
    }
    else if (iVar5 == 0) {
      iVar5 = 1;
    }
  }
  local_6dc = iVar5 + -0x432;
  if (iVar5 < 0x433) {
    local_6dc = 0;
  }
  else {
    iVar5 = 0x432;
  }
  local_678 = iVar5;
  iVar4 = FUN_1e5dd0c5870(uVar17);
  local_6e6 = iVar4 != 0;
  if (NAN(param_3) || NAN(param_3)) {
    local_6a8 = acStack_5b7;
    if (iVar4 == 0) {
      local_6a8 = &local_5b8;
    }
    local_6a8[0] = 'n';
    local_6a8[1] = 'a';
    local_6a8[2] = 'n';
    local_6a8 = local_6a8 + 3;
  }
  else {
    if (iVar5 == -1) {
      if (bVar16) {
        FUN_1e5dcc1e3b0();
      }
      else {
        FUN_1e5dcc1e510(&local_6a8,&local_5b8,local_4f,uVar17,CONCAT44(uVar18,iVar15));
      }
    }
    else {
      FUN_1e5dcc1e680(&local_6a8,&local_5b8,local_4f,uVar17,CONCAT44(uVar18,iVar15),
                      CONCAT44(uVar19,iVar5));
    }
    plStack_6b0 = plStack_6a0;
  }
  local_6d0 = &local_5b8;
  local_6e4 = (int)local_6a8 - (int)local_6d0;
  if (local_6e6 == '\0') {
    if (local_6e8 != '\x02') {
      local_6e4 = local_6e4 + 1;
    }
  }
  else {
    local_6d0 = acStack_5b7;
  }
  pcVar9 = local_6d0;
  if (bVar2) {
    for (; pcVar9 != local_6a8; pcVar9 = pcVar9 + 1) {
      cVar10 = *pcVar9;
      if (('`' < cVar10) && (cVar10 < '{')) {
        *pcVar9 = cVar10 + -0x20;
      }
    }
    cVar14 = cVar14 + -0x20;
  }
  bVar16 = ((uint)((ulonglong)param_3 >> 0x34) & 0x7ff) == 0x7ff;
  cVar10 = '\0';
  local_6e7 = '\0';
  local_668 = local_6a8;
  local_670 = local_6a8;
  local_6e0 = 0;
  local_6d8[0] = 0;
  uStack_690 = 0;
  local_688 = 0;
  uStack_680 = 0xf;
  local_698 = (char *)0x0;
  local_6c8[0] = local_6a8;
  local_6b8 = local_6a8;
  iVar5 = 0;
  if (!bVar16) {
    pcVar9 = local_6a8;
    pcVar11 = local_6a8;
    pcVar3 = local_6d0;
    if ((*(char *)(param_4 + 0xb) != '\0') || (*(char *)(param_4 + 0xc) != '\0')) {
      for (; pcVar3 < local_6a8; pcVar3 = pcVar3 + 1) {
        if (*pcVar3 == '.') {
          local_668 = pcVar3;
          pcVar11 = pcVar3;
        }
        else if (*pcVar3 == cVar14) {
          pcVar9 = pcVar3;
          local_6c8[0] = pcVar3;
        }
      }
      local_670 = pcVar11;
      if (pcVar9 < pcVar11) {
        local_670 = pcVar9;
      }
      if ((*(char *)(param_4 + 0xb) != '\0') && (pcVar11 == local_6a8)) {
        local_6e4 = local_6e4 + 1;
        cVar10 = '\x01';
        local_6e7 = '\x01';
      }
      if (*(char *)(param_4 + 0xc) != '\0') {
        if (param_5 == 0) {
          plVar6 = (longlong *)FUN_1e5dd09fdc8(1);
          plStack_6a0 = plVar6;
        }
        else {
          plVar6 = *(longlong **)(param_5 + 8);
          plStack_6a0 = plVar6;
          (**(code **)(*plVar6 + 8))(plVar6);
        }
        plVar7 = (longlong *)FUN_1e5dcc21d70(&local_6a8);
        (**(code **)(*plVar7 + 0x28))(plVar7,&local_660);
        if (0xf < uStack_680) {
          if ((0xfff < uStack_680 + 1) &&
             ((char *)0x1f < local_698 + (-8 - *(longlong *)(local_698 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_698 = (char *)CONCAT44(uStack_65c,local_660);
        uStack_690 = CONCAT44(uStack_654,uStack_658);
        local_688 = local_650;
        uStack_680 = uStack_648;
        local_650 = 0;
        uStack_648 = 0xf;
        local_660 = local_660 & 0xffffff00;
        if ((plVar6 != (longlong *)0x0) &&
           (puVar8 = (undefined8 *)(**(code **)(*plVar6 + 0x10))(plVar6),
           puVar8 != (undefined8 *)0x0)) {
          (**(code **)*puVar8)(puVar8,1);
        }
        pcVar9 = (char *)&local_698;
        if (0xf < uStack_680) {
          pcVar9 = local_698;
        }
        uVar12 = (longlong)local_670 - (longlong)local_6d0;
        local_6d8[0] = 0;
        if ((local_688 != 0) && (uVar13 = (ulonglong)*pcVar9, uVar13 < uVar12)) {
          pcVar11 = pcVar9 + local_688;
          local_6d8[0] = 0;
          do {
            uVar12 = uVar12 - (longlong)(char)uVar13;
            local_6d8[0] = local_6d8[0] + 1;
            if (pcVar9 + 1 != pcVar11) {
              pcVar9 = pcVar9 + 1;
            }
            uVar13 = (ulonglong)*pcVar9;
          } while (uVar13 < uVar12);
        }
        local_6e4 = local_6e4 + local_6d8[0];
        pcVar9 = local_6c8[0];
        cVar10 = local_6e7;
      }
    }
    if (iVar15 == 1) {
LAB_1e5dcc25786:
      if (((local_6dc != 0) && (*(char *)(param_4 + 0xb) == '\0')) &&
         (*(char *)(param_4 + 0xc) == '\0')) {
        do {
          pcVar9 = pcVar9 + -1;
          local_6c8[0] = pcVar9;
        } while (*pcVar9 != cVar14);
      }
    }
    else if (iVar15 != 2) {
      if (iVar15 == 3) {
        iVar5 = local_6e0;
        if ((*(char *)(param_4 + 0xb) != '\0') &&
           ((*(char *)(param_4 + 8) == 'g' || (*(char *)(param_4 + 8) == 'G')))) {
          iVar5 = (int)pcVar9 - (int)local_6d0;
          if (cVar10 == '\0') {
            iVar5 = iVar5 + -1;
          }
          local_6e0 = (local_6dc - iVar5) + local_678;
          iVar5 = local_6e0;
          if (((pcVar9 == local_6b8) && (ABS(param_3) <= 1.0 && ABS(param_3) != 1.0)) &&
             (pcVar9 = local_6d0, param_3 != 0.0)) {
            for (; pcVar9 < local_6b8; pcVar9 = pcVar9 + 1) {
              if (*pcVar9 == '0') {
                local_6e0 = iVar5 + 1;
                iVar5 = local_6e0;
              }
              else if (*pcVar9 != '.') break;
            }
          }
        }
        goto LAB_1e5dcc257be;
      }
      goto LAB_1e5dcc25786;
    }
    local_6e0 = local_6dc;
    iVar5 = local_6dc;
  }
LAB_1e5dcc257be:
  local_6e4 = local_6e4 + iVar5;
  if (((*(char *)(param_4 + 0xd) == '\0') || (*(char *)(param_4 + 9) != '\0')) || (bVar16)) {
    local_6e5 = '\0';
  }
  else {
    local_6e5 = '\x01';
  }
  local_638 = &local_6e8;
  local_630 = &local_6e6;
  local_628 = &local_6e5;
  local_620 = &local_6e4;
  local_610 = &param_5;
  local_608 = &local_6d0;
  local_600 = &local_670;
  local_5f8 = &local_698;
  local_5f0 = local_6d8;
  local_5e8 = &local_668;
  local_5e0 = &local_6b8;
  local_5d8 = &local_6e7;
  local_5d0 = local_6c8;
  local_5c8 = &local_6e0;
  local_618 = param_4;
  if (local_6e5 == '\0') {
    FUN_1e5dcc28060(param_1,param_2);
    if (uStack_680 < 0x10) {
      return param_1;
    }
    if (uStack_680 + 1 < 0x1000) goto LAB_1e5dcc258b4;
    pcVar9 = local_698 + (-8 - *(longlong *)(local_698 + -8));
  }
  else {
    FUN_1e5dcc24f60(&local_638,param_1);
    if (uStack_680 < 0x10) {
      return param_1;
    }
    if (uStack_680 + 1 < 0x1000) goto LAB_1e5dcc258b4;
    pcVar9 = local_698 + (-8 - *(longlong *)(local_698 + -8));
  }
  if ((char *)0x1f < pcVar9) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcc258b4:
  thunk_FUN_1e5dcd2e250();
  return param_1;
}

