/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3ae00
 * RVA: 0x3AE00
 * Ghidra symbol: FUN_1e5dcc3ae00
 * Signature: undefined FUN_1e5dcc3ae00(void)
 */

undefined8
FUN_1e5dcc3ae00(undefined8 param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
               byte param_5,char *param_6,ulonglong param_7)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  byte *pbVar6;
  ulonglong uVar7;
  byte ******ppppppbVar8;
  byte bVar9;
  uint uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  byte *pbVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  byte *******pppppppbVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  char *pcVar20;
  undefined8 local_98;
  longlong *plStack_90;
  byte ******local_88 [2];
  ulonglong local_78;
  ulonglong local_70;
  char local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  
  uVar15 = param_7;
  if ((param_7 == 0) || ((*param_6 != '+' && (*param_6 != '-')))) {
    uVar19 = 0;
  }
  else {
    uVar19 = 1;
  }
  if (((((*(uint *)(param_4 + 0x18) & 0xe00) == 0x800) && (uVar19 + 2 <= param_7)) &&
      (param_6[uVar19] == '0')) && (((param_6 + 1)[uVar19] + 0xa8U & 0xdf) == 0)) {
    uVar19 = uVar19 + 2;
  }
  param_7 = uVar19;
  plVar5 = *(longlong **)(*(longlong *)(param_4 + 0x40) + 8);
  plStack_90 = plVar5;
  (**(code **)(*plVar5 + 8))(plVar5);
  plVar11 = (longlong *)FUN_1e5dcc35980(&local_98);
  if ((plVar5 != (longlong *)0x0) &&
     (puVar12 = (undefined8 *)(**(code **)(*plVar5 + 0x10))(plVar5), puVar12 != (undefined8 *)0x0))
  {
    (**(code **)*puVar12)(puVar12,1);
  }
  FUN_1e5dcc16ef0(local_88,uVar15,0);
  pppppppbVar16 = local_88;
  if (0xf < local_70) {
    pppppppbVar16 = (byte *******)local_88[0];
  }
  (**(code **)(*plVar11 + 0x38))(plVar11,param_6,param_6 + uVar15,pppppppbVar16);
  plVar5 = *(longlong **)(*(longlong *)(param_4 + 0x40) + 8);
  plStack_90 = plVar5;
  (**(code **)(*plVar5 + 8))(plVar5);
  plVar11 = (longlong *)FUN_1e5dcc21d70(&local_98);
  if ((plVar5 != (longlong *)0x0) &&
     (puVar12 = (undefined8 *)(**(code **)(*plVar5 + 0x10))(plVar5), puVar12 != (undefined8 *)0x0))
  {
    (**(code **)*puVar12)(puVar12,1);
  }
  (**(code **)(*plVar11 + 0x28))(plVar11,&local_68);
  pcVar20 = &local_68;
  if (0xf < uStack_50) {
    pcVar20 = (char *)CONCAT71(uStack_67,local_68);
  }
  if ((*pcVar20 != '\x7f') && ('\0' < *pcVar20)) {
    bVar9 = (**(code **)(*plVar11 + 0x20))(plVar11);
    cVar3 = *pcVar20;
    uVar19 = local_78;
    uVar7 = local_70;
    while (((local_78 = uVar19, local_70 = uVar7, cVar3 != '\x7f' && ('\0' < cVar3)) &&
           ((ulonglong)(longlong)cVar3 < uVar15 - param_7))) {
      uVar15 = uVar15 - (longlong)cVar3;
      if (uVar19 < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      if (uVar7 == uVar19) {
        if (uVar19 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar1 = uVar19 + 1;
        uVar14 = uVar1 | 0xf;
        if (uVar14 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uVar7 >> 1) < uVar7) {
            uVar14 = 0x7fffffffffffffff;
          }
          else {
            uVar2 = (uVar7 >> 1) + uVar7;
            if (uVar14 < uVar2) {
              uVar14 = uVar2;
            }
          }
        }
        else {
          uVar14 = 0x7fffffffffffffff;
        }
        pppppppbVar16 = (byte *******)FUN_1e5dcc108e0(uVar14 + 1);
        ppppppbVar8 = local_88[0];
        local_78 = uVar1;
        local_70 = uVar14;
        if (uVar7 < 0x10) {
          FUN_1e5dd16b4d0(pppppppbVar16,local_88,uVar15);
          *(byte *)((longlong)pppppppbVar16 + uVar15) = bVar9;
          FUN_1e5dd16b4d0((byte *)((longlong)pppppppbVar16 + uVar15 + 1),(longlong)local_88 + uVar15
                          ,(uVar19 - uVar15) + 1);
        }
        else {
          FUN_1e5dd16b4d0(pppppppbVar16,local_88[0],uVar15);
          *(byte *)((longlong)pppppppbVar16 + uVar15) = bVar9;
          FUN_1e5dd16b4d0((byte *)((longlong)pppppppbVar16 + uVar15 + 1),
                          (byte *)((longlong)ppppppbVar8 + uVar15),(uVar19 - uVar15) + 1);
          FUN_1e5dcc11830(local_88,ppppppbVar8,uVar7);
        }
        local_88[0] = (byte ******)pppppppbVar16;
      }
      else {
        local_78 = uVar19 + 1;
        pppppppbVar16 = local_88;
        if (0xf < uVar7) {
          pppppppbVar16 = (byte *******)local_88[0];
        }
        pbVar13 = (byte *)((longlong)pppppppbVar16 + uVar15);
        FUN_1e5dd16b4d0(pbVar13 + 1,pbVar13,(uVar19 - uVar15) + 1);
        *pbVar13 = bVar9;
      }
      if ('\0' < pcVar20[1]) {
        pcVar20 = pcVar20 + 1;
      }
      uVar19 = local_78;
      uVar7 = local_70;
      cVar3 = *pcVar20;
    }
  }
  uVar19 = local_78;
  uVar15 = *(ulonglong *)(param_4 + 0x28);
  if (((longlong)uVar15 < 1) || (uVar15 <= local_78)) {
    lVar17 = 0;
  }
  else {
    lVar17 = uVar15 - local_78;
  }
  uVar10 = *(uint *)(param_4 + 0x18) & 0x1c0;
  if (uVar10 == 0x40) {
    pppppppbVar16 = local_88;
    if (0xf < local_70) {
      pppppppbVar16 = (byte *******)local_88[0];
    }
    local_98 = *param_3;
    plVar5 = (longlong *)param_3[1];
    plStack_90 = plVar5;
    for (uVar15 = param_7; uVar15 != 0; uVar15 = uVar15 - 1) {
      bVar9 = *(byte *)pppppppbVar16;
      if (plVar5 == (longlong *)0x0) {
LAB_1e5dcc3b388:
        local_98 = CONCAT71(local_98._1_7_,1);
      }
      else {
        if (*(longlong *)plVar5[8] == 0) {
LAB_1e5dcc3b377:
          uVar10 = (**(code **)(*plVar5 + 0x18))(plVar5,bVar9);
        }
        else {
          iVar4 = *(int *)plVar5[0xb];
          if (iVar4 < 1) goto LAB_1e5dcc3b377;
          *(int *)plVar5[0xb] = iVar4 + -1;
          pbVar13 = *(byte **)plVar5[8];
          *(byte **)plVar5[8] = pbVar13 + 1;
          *pbVar13 = bVar9;
          uVar10 = (uint)bVar9;
        }
        if (uVar10 == 0xffffffff) goto LAB_1e5dcc3b388;
      }
      pppppppbVar16 = (byte *******)((longlong)pppppppbVar16 + 1);
    }
  }
  else {
    local_98 = *param_3;
    plVar5 = (longlong *)param_3[1];
    plVar11 = plVar5;
    if (uVar10 == 0x100) {
      pppppppbVar16 = local_88;
      uVar15 = param_7;
      if (0xf < local_70) {
        pppppppbVar16 = (byte *******)local_88[0];
      }
      for (; plStack_90 = plVar11, uVar15 != 0; uVar15 = uVar15 - 1) {
        bVar9 = *(byte *)pppppppbVar16;
        if (plVar5 == (longlong *)0x0) {
LAB_1e5dcc3b29b:
          local_98 = CONCAT71(local_98._1_7_,1);
        }
        else {
          if (*(longlong *)plVar5[8] == 0) {
LAB_1e5dcc3b28a:
            uVar10 = (**(code **)(*plVar5 + 0x18))(plVar5,bVar9);
          }
          else {
            iVar4 = *(int *)plVar5[0xb];
            if (iVar4 < 1) goto LAB_1e5dcc3b28a;
            *(int *)plVar5[0xb] = iVar4 + -1;
            pbVar13 = *(byte **)plVar5[8];
            *(byte **)plVar5[8] = pbVar13 + 1;
            *pbVar13 = bVar9;
            uVar10 = (uint)bVar9;
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dcc3b29b;
        }
        pppppppbVar16 = (byte *******)((longlong)pppppppbVar16 + 1);
        plVar11 = plStack_90;
      }
      for (; lVar17 != 0; lVar17 = lVar17 + -1) {
        if (plVar11 == (longlong *)0x0) {
LAB_1e5dcc3b304:
          local_98 = CONCAT71(local_98._1_7_,1);
        }
        else {
          if (*(longlong *)plVar11[8] == 0) {
LAB_1e5dcc3b2f3:
            uVar10 = (**(code **)(*plVar11 + 0x18))(plVar11,param_5);
          }
          else {
            iVar4 = *(int *)plVar11[0xb];
            if (iVar4 < 1) goto LAB_1e5dcc3b2f3;
            *(int *)plVar11[0xb] = iVar4 + -1;
            pbVar13 = *(byte **)plVar11[8];
            *(byte **)plVar11[8] = pbVar13 + 1;
            *pbVar13 = param_5;
            uVar10 = (uint)param_5;
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dcc3b304;
        }
      }
      lVar17 = 0;
    }
    else {
      for (; plStack_90 = plVar11, lVar17 != 0; lVar17 = lVar17 + -1) {
        if (plVar5 == (longlong *)0x0) {
LAB_1e5dcc3b1a7:
          local_98 = CONCAT71(local_98._1_7_,1);
        }
        else {
          if (*(longlong *)plVar5[8] == 0) {
LAB_1e5dcc3b196:
            uVar10 = (**(code **)(*plVar5 + 0x18))(plVar5,param_5);
          }
          else {
            iVar4 = *(int *)plVar5[0xb];
            if (iVar4 < 1) goto LAB_1e5dcc3b196;
            *(int *)plVar5[0xb] = iVar4 + -1;
            pbVar13 = *(byte **)plVar5[8];
            *(byte **)plVar5[8] = pbVar13 + 1;
            *pbVar13 = param_5;
            uVar10 = (uint)param_5;
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dcc3b1a7;
        }
        plVar11 = plStack_90;
      }
      lVar17 = 0;
      pppppppbVar16 = local_88;
      uVar15 = param_7;
      if (0xf < local_70) {
        pppppppbVar16 = (byte *******)local_88[0];
      }
      for (; uVar15 != 0; uVar15 = uVar15 - 1) {
        bVar9 = *(byte *)pppppppbVar16;
        if (plVar11 == (longlong *)0x0) {
LAB_1e5dcc3b227:
          local_98 = CONCAT71(local_98._1_7_,1);
        }
        else {
          if (*(longlong *)plVar11[8] == 0) {
LAB_1e5dcc3b216:
            uVar10 = (**(code **)(*plVar11 + 0x18))(plVar11,bVar9);
          }
          else {
            iVar4 = *(int *)plVar11[0xb];
            if (iVar4 < 1) goto LAB_1e5dcc3b216;
            *(int *)plVar11[0xb] = iVar4 + -1;
            pbVar13 = *(byte **)plVar11[8];
            *(byte **)plVar11[8] = pbVar13 + 1;
            *pbVar13 = bVar9;
            uVar10 = (uint)bVar9;
          }
          if (uVar10 == 0xffffffff) goto LAB_1e5dcc3b227;
        }
        pppppppbVar16 = (byte *******)((longlong)pppppppbVar16 + 1);
      }
    }
  }
  *param_3 = local_98;
  param_3[1] = plStack_90;
  pppppppbVar16 = local_88;
  if (0xf < local_70) {
    pppppppbVar16 = (byte *******)local_88[0];
  }
  pbVar13 = (byte *)((longlong)pppppppbVar16 + param_7);
  local_98 = *param_3;
  plVar5 = (longlong *)param_3[1];
  lVar18 = uVar19 - param_7;
  plStack_90 = plVar5;
  do {
    if (lVar18 == 0) {
      *(undefined8 *)(param_4 + 0x28) = 0;
      FUN_1e5dcc3ad50(param_1,param_2,&local_98,param_5,lVar17);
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
    bVar9 = *pbVar13;
    if (plVar5 == (longlong *)0x0) {
LAB_1e5dcc3b40d:
      local_98 = CONCAT71(local_98._1_7_,1);
    }
    else {
      if (*(longlong *)plVar5[8] == 0) {
LAB_1e5dcc3b3fc:
        uVar10 = (**(code **)(*plVar5 + 0x18))(plVar5,bVar9);
      }
      else {
        iVar4 = *(int *)plVar5[0xb];
        if (iVar4 < 1) goto LAB_1e5dcc3b3fc;
        *(int *)plVar5[0xb] = iVar4 + -1;
        pbVar6 = *(byte **)plVar5[8];
        *(byte **)plVar5[8] = pbVar6 + 1;
        *pbVar6 = bVar9;
        uVar10 = (uint)bVar9;
      }
      if (uVar10 == 0xffffffff) goto LAB_1e5dcc3b40d;
    }
    pbVar13 = pbVar13 + 1;
    lVar18 = lVar18 + -1;
  } while( true );
}

