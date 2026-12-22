/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3a460
 * RVA: 0x3A460
 * Ghidra symbol: FUN_1e5dcc3a460
 * Signature: undefined FUN_1e5dcc3a460(void)
 */

undefined8
FUN_1e5dcc3a460(undefined8 param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
               byte param_5,char *param_6,ulonglong param_7,char param_8)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  byte *pbVar6;
  byte ******ppppppbVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  undefined *puVar15;
  byte *pbVar16;
  ulonglong uVar17;
  byte *******pppppppbVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  char *pcVar22;
  ulonglong local_a8;
  undefined8 local_98;
  longlong *plStack_90;
  byte ******local_88 [2];
  ulonglong local_78;
  ulonglong local_70;
  char local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  
  uVar21 = param_7;
  if ((param_7 == 0) || ((*param_6 != '+' && (*param_6 != '-')))) {
    local_a8 = 0;
  }
  else {
    local_a8 = 1;
  }
  if ((*(uint *)(param_4 + 0x18) & 0x3000) == 0x3000) {
    puVar15 = &DAT_1e5dd25ff38;
    if (((local_a8 + 2 <= param_7) && (param_6[local_a8] == '0')) &&
       ((param_6[local_a8 + 1] + 0xa8U & 0xdf) == 0)) {
      local_a8 = local_a8 + 2;
    }
  }
  else {
    puVar15 = &DAT_1e5dd25ff3c;
  }
  uVar11 = FUN_1e5dd0c72a0(param_6,puVar15);
  param_7._0_1_ = 0x2e;
  param_7._1_1_ = 0;
  puVar12 = (undefined8 *)FUN_1e5dd0c587c();
  param_7._0_1_ = *(undefined1 *)*puVar12;
  uVar13 = FUN_1e5dd0c72a0(param_6,&param_7);
  plVar5 = *(longlong **)(*(longlong *)(param_4 + 0x40) + 8);
  plStack_90 = plVar5;
  (**(code **)(*plVar5 + 8))(plVar5);
  plVar14 = (longlong *)FUN_1e5dcc35980(&local_98);
  if ((plVar5 != (longlong *)0x0) &&
     (puVar12 = (undefined8 *)(**(code **)(*plVar5 + 0x10))(plVar5), puVar12 != (undefined8 *)0x0))
  {
    (**(code **)*puVar12)(puVar12,1);
  }
  FUN_1e5dcc16ef0(local_88,uVar21,0);
  pppppppbVar18 = local_88;
  if (0xf < local_70) {
    pppppppbVar18 = (byte *******)local_88[0];
  }
  (**(code **)(*plVar14 + 0x38))(plVar14,param_6,param_6 + uVar21,pppppppbVar18);
  plVar5 = *(longlong **)(*(longlong *)(param_4 + 0x40) + 8);
  plStack_90 = plVar5;
  (**(code **)(*plVar5 + 8))(plVar5);
  plVar14 = (longlong *)FUN_1e5dcc21d70(&local_98);
  if ((plVar5 != (longlong *)0x0) &&
     (puVar12 = (undefined8 *)(**(code **)(*plVar5 + 0x10))(plVar5), puVar12 != (undefined8 *)0x0))
  {
    (**(code **)*puVar12)(puVar12,1);
  }
  (**(code **)(*plVar14 + 0x28))(plVar14,&local_68);
  bVar8 = (**(code **)(*plVar14 + 0x20))(plVar14);
  if (uVar13 != uVar21) {
    bVar9 = (**(code **)(*plVar14 + 0x18))(plVar14);
    pppppppbVar18 = local_88;
    if (0xf < local_70) {
      pppppppbVar18 = (byte *******)local_88[0];
    }
    *(byte *)((longlong)pppppppbVar18 + uVar13) = bVar9;
  }
  if (param_8 != '\0') {
    if (uVar13 == uVar21) {
      uVar13 = uVar11;
    }
    pcVar22 = &local_68;
    if (0xf < uStack_50) {
      pcVar22 = (char *)CONCAT71(uStack_67,local_68);
    }
    cVar3 = *pcVar22;
    uVar21 = local_78;
    uVar11 = local_70;
    while (((local_78 = uVar21, local_70 = uVar11, cVar3 != '\x7f' && ('\0' < cVar3)) &&
           ((ulonglong)(longlong)cVar3 < uVar13 - local_a8))) {
      uVar13 = uVar13 - (longlong)cVar3;
      if (uVar21 < uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      if (uVar11 == uVar21) {
        if (uVar21 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar1 = uVar21 + 1;
        uVar17 = uVar1 | 0xf;
        if (uVar17 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar11 >> 1) < uVar11) {
            uVar17 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = uVar11 + (uVar11 >> 1);
            if (uVar17 < uVar2) {
              uVar17 = uVar2;
            }
          }
        }
        else {
          uVar17 = 0x7fffffffffffffff;
        }
        pppppppbVar18 = (byte *******)FUN_1e5dcc108e0(uVar17 + 1);
        ppppppbVar7 = local_88[0];
        local_78 = uVar1;
        local_70 = uVar17;
        if (uVar11 < 0x10) {
          FUN_1e5dd16b4d0(pppppppbVar18,local_88,uVar13);
          *(byte *)((longlong)pppppppbVar18 + uVar13) = bVar8;
          FUN_1e5dd16b4d0((byte *)((longlong)pppppppbVar18 + uVar13 + 1),(longlong)local_88 + uVar13
                          ,(uVar21 - uVar13) + 1);
        }
        else {
          FUN_1e5dd16b4d0(pppppppbVar18,local_88[0],uVar13);
          *(byte *)((longlong)pppppppbVar18 + uVar13) = bVar8;
          FUN_1e5dd16b4d0((byte *)((longlong)pppppppbVar18 + uVar13 + 1),
                          (byte *)((longlong)ppppppbVar7 + uVar13),(uVar21 - uVar13) + 1);
          FUN_1e5dcc11830(local_88,ppppppbVar7,uVar11);
        }
        local_88[0] = (byte ******)pppppppbVar18;
      }
      else {
        local_78 = uVar21 + 1;
        pppppppbVar18 = local_88;
        if (0xf < uVar11) {
          pppppppbVar18 = (byte *******)local_88[0];
        }
        pbVar16 = (byte *)((longlong)pppppppbVar18 + uVar13);
        FUN_1e5dd16b4d0(pbVar16 + 1,pbVar16,(uVar21 - uVar13) + 1);
        *pbVar16 = bVar8;
      }
      if ('\0' < pcVar22[1]) {
        pcVar22 = pcVar22 + 1;
      }
      uVar21 = local_78;
      uVar11 = local_70;
      cVar3 = *pcVar22;
    }
  }
  uVar13 = local_78;
  uVar21 = *(ulonglong *)(param_4 + 0x28);
  if (((longlong)uVar21 < 1) || (uVar21 <= local_78)) {
    lVar19 = 0;
  }
  else {
    lVar19 = uVar21 - local_78;
  }
  uVar10 = *(uint *)(param_4 + 0x18) & 0x1c0;
  if (uVar10 == 0x40) {
    pppppppbVar18 = local_88;
    if (0xf < local_70) {
      pppppppbVar18 = (byte *******)local_88[0];
    }
    local_98 = *param_3;
    plVar5 = (longlong *)param_3[1];
    plStack_90 = plVar5;
    for (uVar21 = local_a8; uVar21 != 0; uVar21 = uVar21 - 1) {
      bVar8 = *(byte *)pppppppbVar18;
      if (plVar5 == (longlong *)0x0) {
LAB_1e5dcc3aa5e:
        local_98 = CONCAT71(local_98._1_7_,1);
      }
      else {
        if (*(longlong *)plVar5[8] == 0) {
LAB_1e5dcc3aa4d:
          uVar10 = (**(code **)(*plVar5 + 0x18))(plVar5,bVar8);
        }
        else {
          iVar4 = *(int *)plVar5[0xb];
          if (iVar4 < 1) goto LAB_1e5dcc3aa4d;
          *(int *)plVar5[0xb] = iVar4 + -1;
          pbVar16 = *(byte **)plVar5[8];
          *(byte **)plVar5[8] = pbVar16 + 1;
          *pbVar16 = bVar8;
          uVar10 = (uint)bVar8;
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dcc3aa5e;
      }
      pppppppbVar18 = (byte *******)((longlong)pppppppbVar18 + 1);
    }
  }
  else {
    if (uVar10 != 0x100) {
      local_98 = *param_3;
      plVar5 = (longlong *)param_3[1];
      plVar14 = plVar5;
      for (; plStack_90 = plVar14, lVar19 != 0; lVar19 = lVar19 + -1) {
        if (plVar5 == (longlong *)0x0) {
LAB_1e5dcc3a86a:
          local_98 = CONCAT71(local_98._1_7_,1);
        }
        else {
          if (*(longlong *)plVar5[8] == 0) {
LAB_1e5dcc3a859:
            uVar10 = (**(code **)(*plVar5 + 0x18))(plVar5,param_5);
          }
          else {
            iVar4 = *(int *)plVar5[0xb];
            if (iVar4 < 1) goto LAB_1e5dcc3a859;
            *(int *)plVar5[0xb] = iVar4 + -1;
            pbVar16 = *(byte **)plVar5[8];
            *(byte **)plVar5[8] = pbVar16 + 1;
            *pbVar16 = param_5;
            uVar10 = (uint)param_5;
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dcc3a86a;
        }
        plVar14 = plStack_90;
      }
      lVar19 = 0;
      pppppppbVar18 = local_88;
      uVar21 = local_a8;
      if (0xf < local_70) {
        pppppppbVar18 = (byte *******)local_88[0];
      }
      for (; uVar21 != 0; uVar21 = uVar21 - 1) {
        bVar8 = *(byte *)pppppppbVar18;
        if (plVar14 == (longlong *)0x0) {
LAB_1e5dcc3a8e7:
          local_98 = CONCAT71(local_98._1_7_,1);
        }
        else {
          if (*(longlong *)plVar14[8] == 0) {
LAB_1e5dcc3a8d6:
            uVar10 = (**(code **)(*plVar14 + 0x18))(plVar14,bVar8);
          }
          else {
            iVar4 = *(int *)plVar14[0xb];
            if (iVar4 < 1) goto LAB_1e5dcc3a8d6;
            *(int *)plVar14[0xb] = iVar4 + -1;
            pbVar16 = *(byte **)plVar14[8];
            *(byte **)plVar14[8] = pbVar16 + 1;
            *pbVar16 = bVar8;
            uVar10 = (uint)bVar8;
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dcc3a8e7;
        }
        pppppppbVar18 = (byte *******)((longlong)pppppppbVar18 + 1);
      }
      *param_3 = local_98;
      param_3[1] = plStack_90;
      goto LAB_1e5dcc3aa78;
    }
    pppppppbVar18 = local_88;
    if (0xf < local_70) {
      pppppppbVar18 = (byte *******)local_88[0];
    }
    local_98 = *param_3;
    plVar5 = (longlong *)param_3[1];
    plVar14 = plVar5;
    for (uVar21 = local_a8; plStack_90 = plVar14, uVar21 != 0; uVar21 = uVar21 - 1) {
      bVar8 = *(byte *)pppppppbVar18;
      if (plVar5 == (longlong *)0x0) {
LAB_1e5dcc3a978:
        local_98 = CONCAT71(local_98._1_7_,1);
      }
      else {
        if (*(longlong *)plVar5[8] == 0) {
LAB_1e5dcc3a967:
          uVar10 = (**(code **)(*plVar5 + 0x18))(plVar5,bVar8);
        }
        else {
          iVar4 = *(int *)plVar5[0xb];
          if (iVar4 < 1) goto LAB_1e5dcc3a967;
          *(int *)plVar5[0xb] = iVar4 + -1;
          pbVar16 = *(byte **)plVar5[8];
          *(byte **)plVar5[8] = pbVar16 + 1;
          *pbVar16 = bVar8;
          uVar10 = (uint)bVar8;
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dcc3a978;
      }
      pppppppbVar18 = (byte *******)((longlong)pppppppbVar18 + 1);
      plVar14 = plStack_90;
    }
    for (; lVar19 != 0; lVar19 = lVar19 + -1) {
      if (plVar14 == (longlong *)0x0) {
LAB_1e5dcc3a9da:
        local_98 = CONCAT71(local_98._1_7_,1);
      }
      else {
        if (*(longlong *)plVar14[8] == 0) {
LAB_1e5dcc3a9c9:
          uVar10 = (**(code **)(*plVar14 + 0x18))(plVar14,param_5);
        }
        else {
          iVar4 = *(int *)plVar14[0xb];
          if (iVar4 < 1) goto LAB_1e5dcc3a9c9;
          *(int *)plVar14[0xb] = iVar4 + -1;
          pbVar16 = *(byte **)plVar14[8];
          *(byte **)plVar14[8] = pbVar16 + 1;
          *pbVar16 = param_5;
          uVar10 = (uint)param_5;
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dcc3a9da;
      }
    }
    lVar19 = 0;
  }
  *param_3 = local_98;
  param_3[1] = plStack_90;
LAB_1e5dcc3aa78:
  pppppppbVar18 = local_88;
  if (0xf < local_70) {
    pppppppbVar18 = (byte *******)local_88[0];
  }
  pbVar16 = (byte *)((longlong)pppppppbVar18 + local_a8);
  local_98 = *param_3;
  plVar5 = (longlong *)param_3[1];
  lVar20 = uVar13 - local_a8;
  plStack_90 = plVar5;
  do {
    if (lVar20 == 0) {
      *(undefined8 *)(param_4 + 0x28) = 0;
      FUN_1e5dcc3ad50(param_1,param_2,&local_98,param_5,lVar19);
      if (0xf < uStack_50) {
        if ((0xfff < uStack_50 + 1) &&
           (0x1f < (CONCAT71(uStack_67,local_68) - *(longlong *)(CONCAT71(uStack_67,local_68) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_58 = 0;
      uStack_50 = 0xf;
      local_68 = '\0';
      if (0xf < local_70) {
        if ((0xfff < local_70 + 1) &&
           ((byte *)0x1f < (byte *)((longlong)local_88[0] + (-8 - (longlong)local_88[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      return param_2;
    }
    bVar8 = *pbVar16;
    if (plVar5 == (longlong *)0x0) {
LAB_1e5dcc3aae8:
      local_98 = CONCAT71(local_98._1_7_,1);
    }
    else {
      if (*(longlong *)plVar5[8] == 0) {
LAB_1e5dcc3aad7:
        uVar10 = (**(code **)(*plVar5 + 0x18))(plVar5,bVar8);
      }
      else {
        iVar4 = *(int *)plVar5[0xb];
        if (iVar4 < 1) goto LAB_1e5dcc3aad7;
        *(int *)plVar5[0xb] = iVar4 + -1;
        pbVar6 = *(byte **)plVar5[8];
        *(byte **)plVar5[8] = pbVar6 + 1;
        *pbVar6 = bVar8;
        uVar10 = (uint)bVar8;
      }
      if (uVar10 == 0xffffffff) goto LAB_1e5dcc3aae8;
    }
    pbVar16 = pbVar16 + 1;
    lVar20 = lVar20 + -1;
  } while( true );
}

