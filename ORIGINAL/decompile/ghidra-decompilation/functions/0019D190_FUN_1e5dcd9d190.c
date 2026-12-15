/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd9d190
 * RVA: 0x19D190
 * Ghidra symbol: FUN_1e5dcd9d190
 * Signature: undefined FUN_1e5dcd9d190(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dcd9d190(char *param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  char cVar5;
  char *pcVar6;
  longlong *plVar7;
  undefined8 *******pppppppuVar8;
  longlong *plVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  char *******pppppppcVar16;
  longlong lVar17;
  bool bVar18;
  undefined4 uVar19;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 local_res8 [8];
  undefined4 local_res10;
  undefined8 in_stack_fffffffffffff988;
  undefined1 *local_658;
  longlong lStack_650;
  longlong local_648;
  longlong local_640;
  char *******local_638;
  undefined8 uStack_630;
  ulonglong local_628;
  ulonglong local_620;
  undefined1 *local_618;
  undefined8 uStack_610;
  ulonglong local_608;
  undefined2 uStack_600;
  undefined2 uStack_5fe;
  undefined4 uStack_5fc;
  undefined1 local_5f8;
  undefined7 uStack_5f7;
  longlong local_5e8;
  ulonglong local_5e0;
  undefined1 *local_5d8;
  undefined8 uStack_5d0;
  longlong local_5c8;
  longlong local_5c0;
  longlong local_5b8;
  longlong lStack_5b0;
  longlong local_5a8;
  ulonglong uStack_5a0;
  undefined8 *******local_598;
  undefined8 uStack_590;
  longlong local_588;
  ulonglong local_580;
  undefined1 local_558 [24];
  undefined1 local_540 [56];
  undefined8 local_508;
  undefined1 local_4f8 [412];
  int iStack_35c;
  longlong local_358 [2];
  uint local_348 [14];
  longlong alStack_310 [25];
  undefined1 local_248 [544];
  
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffff988 >> 0x20);
  local_res10 = 0;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  local_5b8 = 0;
  lStack_5b0 = 0;
  local_5a8 = 0;
  uStack_5a0 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (param_1[lVar17] != '\0');
  FUN_1e5dcc0ca90(&local_5b8,param_1);
  FUN_1e5dcd9c1b0(&local_5f8,&local_5b8);
  if (0xf < uStack_5a0) {
    if ((0xfff < uStack_5a0 + 1) && (0x1f < (local_5b8 - *(longlong *)(local_5b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  lVar17 = local_5e8;
  if (local_5e8 == 0) {
    if (local_5e0 < 0x10) {
      return 0;
    }
    if ((0xfff < local_5e0 + 1) &&
       (0x1f < (CONCAT71(uStack_5f7,local_5f8) - *(longlong *)(CONCAT71(uStack_5f7,local_5f8) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    return 0;
  }
  local_638 = (char *******)0x0;
  uStack_630 = 0;
  local_628 = 0;
  local_620 = 0;
  local_638 = (char *******)FUN_1e5dcc108e0(0x20);
  local_628 = 0x1d;
  local_620 = 0x1f;
  *local_638 = (char ******)0x65726365732f3a43;
  local_638[1] = (char ******)0x6563697672657374;
  local_638[2] = (char ******)0x74616d6f7475612f;
  *(undefined4 *)(local_638 + 3) = 0x736e6f69;
  *(char *)((longlong)local_638 + 0x1c) = '/';
  *(char *)((longlong)local_638 + 0x1d) = '\0';
  puVar12 = &local_5f8;
  if (0xf < local_5e0) {
    puVar12 = (undefined1 *)CONCAT71(uStack_5f7,local_5f8);
  }
  FUN_1e5dcc2a7f0(&local_638,puVar12,lVar17);
  pppppppcVar16 = (char *******)&local_638;
  if (0xf < local_620) {
    pppppppcVar16 = local_638;
  }
  if ((local_628 < 5) ||
     (pcVar10 = (char *)((longlong)pppppppcVar16 + local_628),
     pcVar6 = (char *)thunk_FUN_1e5dd09f340(pppppppcVar16,pcVar10,".json",5), pcVar6 == pcVar10)) {
    lVar17 = -1;
  }
  else {
    lVar17 = (longlong)pcVar6 - (longlong)pppppppcVar16;
    if (lVar17 != -1) goto LAB_1e5dcd9d3a0;
  }
  FUN_1e5dcc2a7f0(&local_638,".json",5);
LAB_1e5dcd9d3a0:
  pppppppcVar16 = (char *******)&local_638;
  if (0xf < local_620) {
    pppppppcVar16 = local_638;
  }
  FUN_1e5dcc87bd0(local_358,pppppppcVar16,1,0x40,CONCAT44(uVar19,1));
  *(undefined ***)((longlong)local_358 + (longlong)*(int *)(local_358[0] + 4)) =
       &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)&iStack_35c + (longlong)*(int *)(local_358[0] + 4)) =
       *(int *)(local_358[0] + 4) + -0xb0;
  if (((*(byte *)((longlong)local_348 + (longlong)*(int *)(local_358[0] + 4)) & 6) != 0) &&
     (lVar17 == -1)) {
    if (0x7fffffffffffffffU - local_5e8 < 0x1d) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    puVar12 = &local_5f8;
    if (0xf < local_5e0) {
      puVar12 = (undefined1 *)CONCAT71(uStack_5f7,local_5f8);
    }
    FUN_1e5dcc10d60(&local_658,local_res8[0],&local_5f8,"C:/secretservice/automations/",0x1d,puVar12
                    ,local_5e8);
    plVar7 = (longlong *)FUN_1e5dcc2a7f0(&local_658,&DAT_1e5dd26cd2c,4);
    local_5b8 = *plVar7;
    lStack_5b0 = plVar7[1];
    local_5a8 = plVar7[2];
    uStack_5a0 = plVar7[3];
    *(undefined1 *)plVar7 = 0;
    plVar7[2] = 0;
    plVar7[3] = 0xf;
    local_res10 = 0x18;
    FUN_1e5dcc1eb30(&local_638,&local_5b8);
    FUN_1e5dcc10ce0(&local_5b8);
    FUN_1e5dcc10ce0(&local_658);
    pppppppcVar16 = (char *******)&local_638;
    if (0xf < local_620) {
      pppppppcVar16 = local_638;
    }
    lVar17 = FUN_1e5dcc88e20(local_348,pppppppcVar16,1,0x40);
    lVar14 = (longlong)*(int *)(local_358[0] + 4);
    if (lVar17 == 0) {
      uVar15 = 6;
      if (*(longlong *)((longlong)alStack_310 + lVar14) != 0) {
        uVar15 = 2;
      }
      uVar15 = uVar15 | *(uint *)((longlong)local_348 + lVar14);
    }
    else {
      uVar15 = 4;
      if (*(longlong *)((longlong)alStack_310 + lVar14) != 0) {
        uVar15 = 0;
      }
    }
    FUN_1e5dcc2f1f0((longlong)local_358 + lVar14,uVar15,0);
  }
  if ((*(byte *)((longlong)local_348 + (longlong)*(int *)(local_358[0] + 4)) & 6) != 0) {
    FUN_1e5dcc80da0(local_358);
    if (0xf < local_620) {
      FUN_1e5dcc11830(&local_638,local_638);
    }
    local_628 = 0;
    local_620 = 0xf;
    local_638 = (char *******)((ulonglong)local_638 & 0xffffffffffffff00);
    if (0xf < local_5e0) {
      FUN_1e5dcc11830(&local_5f8,CONCAT71(uStack_5f7,local_5f8));
    }
    return 0;
  }
  FUN_1e5dcdae410(local_558);
  uVar11 = uStack_610;
  uStack_590 = 0;
  local_588 = 0;
  local_580 = 0xf;
  local_598 = (undefined8 *******)0x0;
  local_608 = 0;
  uStack_600 = 1;
  local_658 = *(undefined1 **)((longlong)alStack_310 + (longlong)*(int *)(local_358[0] + 4));
  uStack_610._0_2_ = (ushort)(local_658 == (undefined1 *)0x0);
  uVar3 = uStack_610;
  local_5d8 = (undefined1 *)0x0;
  uStack_5d0 = CONCAT44(uStack_5fc,CONCAT22(uStack_5fe,1));
  uStack_610._4_4_ = SUB84(uVar11,4);
  lStack_650 = CONCAT44(uStack_610._4_4_,(int)uVar3);
  local_618 = local_658;
  uStack_610 = uVar3;
  FUN_1e5dcdad4b0(&local_598,&local_658,&local_5d8);
  FUN_1e5dcccf900(local_358);
  do {
    if (local_588 == 0) {
LAB_1e5dcd9dec8:
      FUN_1e5dcdae280(&DAT_1e5dd76b650);
      DAT_1e5dd7693e8 = 1;
      FUN_1e5dcda19e0();
      if (0xf < local_580) {
        FUN_1e5dcc11830(&local_598,local_598);
      }
      local_588 = 0;
      local_580 = 0xf;
      local_598 = (undefined8 *******)((ulonglong)local_598 & 0xffffffffffffff00);
      FUN_1e5dccd29d0(local_558);
      FUN_1e5dcc80da0(local_358);
      if (0xf < local_620) {
        FUN_1e5dcc11830(&local_638,local_638);
      }
      local_628 = 0;
      local_620 = 0xf;
      local_638 = (char *******)((ulonglong)local_638 & 0xffffffffffffff00);
      if (0xf < local_5e0) {
        FUN_1e5dcc11830(&local_5f8,CONCAT71(uStack_5f7,local_5f8));
      }
      return 1;
    }
    pppppppuVar8 = &local_598;
    if (0xf < local_580) {
      pppppppuVar8 = local_598;
    }
    if (*(char *)(local_588 + -1 + (longlong)pppppppuVar8) != '\r') {
      if (local_588 != 0) {
        local_508 = 0;
        FUN_1e5dcc426a0(&local_608,&local_598,local_540,1);
        local_618 = (undefined1 *)((ulonglong)local_618 & 0xffffffffffffff00);
        FUN_1e5dcc4a610(&uStack_610,0);
        uVar19 = 0;
        local_5b8 = 0;
        lStack_5b0 = 0;
        local_5a8 = 0;
        uStack_5a0 = 0;
        if ((char)local_608 == '\x01') {
          plVar7 = (longlong *)CONCAT44(uStack_5fc,CONCAT22(uStack_5fe,uStack_600));
          plVar9 = (longlong *)FUN_1e5dcc43f50(plVar7,local_res8,"events");
          uVar19 = extraout_XMM0_Da;
          if (*plVar9 == *plVar7) goto LAB_1e5dcd9dd83;
          lStack_650 = 0;
          local_648 = 6;
          local_640 = 0xf;
          local_658 = (undefined1 *)0x73746e657665;
          pcVar10 = (char *)FUN_1e5dcc45c00(&local_608,&local_658);
          if (*pcVar10 == '\x02') {
            uStack_5d0 = 0;
            local_5c8 = 6;
            local_5c0 = 0xf;
            local_5d8 = (undefined1 *)0x73746e657665;
            uVar11 = FUN_1e5dcc45c00(&local_608,&local_5d8);
            puVar12 = (undefined1 *)FUN_1e5dcc4e7c0(&local_658,uVar11);
            uVar2 = local_618._0_1_;
            local_618 = (undefined1 *)CONCAT71(local_618._1_7_,*puVar12);
            *puVar12 = uVar2;
            puVar1 = (undefined8 *)(puVar12 + 8);
            uVar11 = *puVar1;
            *puVar1 = uStack_610;
            uStack_610 = uVar11;
            FUN_1e5dcc454c0(puVar1,*puVar12);
            if (((char)local_608 == '\x01') &&
               (plVar7 = (longlong *)CONCAT44(uStack_5fc,CONCAT22(uStack_5fe,uStack_600)),
               plVar9 = (longlong *)FUN_1e5dcc43f50(plVar7,local_res8,"linkToNext"),
               *plVar9 != *plVar7)) {
              local_658 = (undefined1 *)0x0;
              lStack_650 = 0;
              local_648 = 0;
              local_640 = 0;
              FUN_1e5dcc0ca90(&local_658,"linkToNext",10);
              pcVar10 = (char *)FUN_1e5dcc45c00(&local_608,&local_658);
              if (*pcVar10 == '\x02') {
                local_658 = (undefined1 *)0x0;
                lStack_650 = 0;
                local_648 = 0;
                local_640 = 0;
                FUN_1e5dcc0ca90(&local_658,"linkToNext",10);
                uVar11 = FUN_1e5dcc45c00(&local_608,&local_658);
                FUN_1e5dcc436a0(uVar11,&local_5d8);
                FUN_1e5dcc43610(uVar11,local_540);
                while (cVar5 = FUN_1e5dcc42920(&local_5d8,local_540), cVar5 != '\0') {
                  uVar11 = FUN_1e5dcc434b0(&local_5d8);
                  local_res8[0] = FUN_1e5dcdad340(uVar11);
                  FUN_1e5dcc4ad50(&local_5b8,local_res8);
                  FUN_1e5dcc43430(&local_5d8);
                }
              }
            }
            goto LAB_1e5dcd9da66;
          }
          uVar19 = extraout_XMM0_Da_00;
        }
        if ((char)local_608 != '\x02') {
LAB_1e5dcd9dd83:
          FUN_1e5dcdae3b0(uVar19,local_558);
          if (local_5b8 != 0) {
            FUN_1e5dcc2e7e0(&local_5b8,local_5b8,local_5a8 - local_5b8 >> 2);
            local_5b8 = 0;
            lStack_5b0 = 0;
            local_5a8 = 0;
          }
          FUN_1e5dcc454c0(&uStack_610,(ulonglong)local_618 & 0xff);
          FUN_1e5dcc454c0(&uStack_600,local_608 & 0xff);
          if (0xf < local_580) {
            FUN_1e5dcc11830(&local_598,local_598);
          }
          local_588 = 0;
          local_580 = 0xf;
          local_598 = (undefined8 *******)((ulonglong)local_598 & 0xffffffffffffff00);
          FUN_1e5dccd29d0(local_558);
          FUN_1e5dcc80da0(local_358);
          if (0xf < local_620) {
            FUN_1e5dcc11830(&local_638,local_638);
          }
          local_628 = 0;
          local_620 = 0xf;
          local_638 = (char *******)((ulonglong)local_638 & 0xffffffffffffff00);
          if (0xf < local_5e0) {
            FUN_1e5dcc11830(&local_5f8,CONCAT71(uStack_5f7,local_5f8));
          }
          return 0;
        }
        puVar12 = (undefined1 *)FUN_1e5dcc4e7c0(&local_658,&local_608);
        uVar2 = local_618._0_1_;
        local_618 = (undefined1 *)CONCAT71(local_618._1_7_,*puVar12);
        *puVar12 = uVar2;
        puVar1 = (undefined8 *)(puVar12 + 8);
        uVar11 = *puVar1;
        *puVar1 = uStack_610;
        uStack_610 = uVar11;
        FUN_1e5dcc454c0(puVar1,*puVar12);
LAB_1e5dcd9da66:
        FUN_1e5dcdae280(&DAT_1e5dd76b650);
        FUN_1e5dcc436a0(&local_618,&local_658);
        FUN_1e5dcc43610(&local_618,&local_5d8);
        lVar4 = local_5c0;
        lVar14 = local_5c8;
        lVar17 = uStack_5d0;
        puVar12 = local_5d8;
        while( true ) {
          if (local_658 != puVar12) {
            FUN_1e5dcc0ca20(local_540,"cannot compare iterators of different containers");
            FUN_1e5dcc44b00(local_248,0xd4,local_540);
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0be040(local_248,&DAT_1e5dd2f1910);
          }
          switch(*local_658) {
          default:
            bVar18 = local_640 == lVar4;
            break;
          case 1:
            bVar18 = lStack_650 == lVar17;
            break;
          case 2:
            bVar18 = local_648 == lVar14;
          }
          if (bVar18) break;
          uVar11 = FUN_1e5dcc434b0(&local_658);
          uVar11 = FUN_1e5dcd9a700(local_4f8,uVar11);
          FUN_1e5dccd1510(&DAT_1e5dd76b650,uVar11);
          FUN_1e5dccc1570(local_4f8);
          FUN_1e5dcc43430(&local_658);
        }
        uVar13 = (DAT_1e5dd76b658 - DAT_1e5dd76b650 >> 5) * 0x4ec4ec4ec4ec4ec5;
        lVar17 = uVar13 - 1;
        if (uVar13 < 2) {
          lVar17 = 0;
        }
        if (uStack_5a0 == lVar17) {
          FUN_1e5dcc8d9b0(&DAT_1e5dd76b740,&local_5b8);
          DAT_1e5dd76b758 = uStack_5a0;
          FUN_1e5dcc8d9b0(&DAT_1e5dd76b700,&local_5b8);
          _DAT_1e5dd76b718 = uStack_5a0;
        }
        else {
          local_res8[0] = 1;
          if (DAT_1e5dd76b740 != DAT_1e5dd76b748) {
            DAT_1e5dd76b748 = DAT_1e5dd76b740;
          }
          DAT_1e5dd76b758 = 0;
          local_5d8 = DAT_1e5dd76b740;
          uStack_5d0 = 0;
          local_658 = DAT_1e5dd76b740;
          lStack_650 = 0;
          FUN_1e5dcc4f070(&DAT_1e5dd76b740,&local_5d8,&local_658,lVar17,local_res8);
          local_res8[0] = 1;
          if (DAT_1e5dd76b700 != DAT_1e5dd76b708) {
            DAT_1e5dd76b708 = DAT_1e5dd76b700;
          }
          _DAT_1e5dd76b718 = 0;
          local_5d8 = DAT_1e5dd76b700;
          uStack_5d0 = 0;
          local_658 = DAT_1e5dd76b700;
          lStack_650 = 0;
          FUN_1e5dcc4f070(&DAT_1e5dd76b700,&local_5d8,&local_658,lVar17,local_res8);
        }
        DAT_1e5dd7693e8 = 1;
        FUN_1e5dcda19e0();
        FUN_1e5dcc2e490(&local_5b8);
        FUN_1e5dcc454c0(&uStack_610,(ulonglong)local_618 & 0xff);
        FUN_1e5dcc454c0(&uStack_600,local_608 & 0xff);
        FUN_1e5dcc10ce0(&local_598);
        FUN_1e5dccd29d0(local_558);
        FUN_1e5dcc80da0(local_358);
        if (0xf < local_620) {
          FUN_1e5dcc11830(&local_638,local_638);
        }
        local_628 = 0;
        local_620 = 0xf;
        local_638 = (char *******)((ulonglong)local_638 & 0xffffffffffffff00);
        if (0xf < local_5e0) {
          FUN_1e5dcc11830(&local_5f8,CONCAT71(uStack_5f7,local_5f8));
        }
        return 1;
      }
      goto LAB_1e5dcd9dec8;
    }
    local_588 = local_588 + -1;
    pppppppuVar8 = &local_598;
    if (0xf < local_580) {
      pppppppuVar8 = local_598;
    }
    *(undefined1 *)((longlong)pppppppuVar8 + local_588) = 0;
  } while( true );
}

