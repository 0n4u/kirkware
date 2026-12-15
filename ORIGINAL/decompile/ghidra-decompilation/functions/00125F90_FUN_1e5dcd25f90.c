/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd25f90
 * RVA: 0x125F90
 * Ghidra symbol: FUN_1e5dcd25f90
 * Signature: undefined FUN_1e5dcd25f90(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1e5dcd25f90(ulonglong param_1)

{
  undefined8 ***pppuVar1;
  int iVar2;
  longlong lVar3;
  char ****ppppcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 *_Buf2;
  undefined1 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  uint uVar16;
  char ****ppppcVar17;
  bool bVar18;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar19;
  undefined4 extraout_XMM0_Da_00;
  undefined1 local_168;
  undefined7 uStack_167;
  ulonglong local_158;
  ulonglong local_150;
  char ***local_148 [2];
  ulonglong local_138;
  ulonglong local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 ***local_108 [2];
  undefined8 local_f8;
  ulonglong local_f0;
  undefined8 ***local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  char **local_c8;
  char **ppcStack_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  undefined1 local_a8 [16];
  char ***local_98 [2];
  longlong local_88;
  ulonglong local_80;
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  
  FUN_1e5dcc0f400(local_148);
  uVar13 = local_130;
  uVar14 = local_138;
  ppppcVar17 = (char ****)local_148[0];
  lVar12 = DAT_1e5dd769828;
  ppppcVar4 = local_148;
  if (0xf < local_130) {
    ppppcVar4 = (char ****)local_148[0];
  }
  uVar9 = 0xcbf29ce484222325;
  uVar10 = 0;
  if (local_138 != 0) {
    do {
      uVar9 = (uVar9 ^ *(byte *)((longlong)ppppcVar4 + uVar10)) * 0x100000001b3;
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_138);
  }
  lVar5 = *(longlong *)(DAT_1e5dd769838 + 8 + (uVar9 & _DAT_1e5dd769850) * 0x10);
  if (lVar5 != DAT_1e5dd769828) {
    lVar3 = *(longlong *)(DAT_1e5dd769838 + (uVar9 & _DAT_1e5dd769850) * 0x10);
    while( true ) {
      _Buf2 = (undefined8 *)(lVar5 + 0x10);
      if (0xf < *(ulonglong *)(lVar5 + 0x28)) {
        _Buf2 = (undefined8 *)*_Buf2;
      }
      ppppcVar4 = local_148;
      if (0xf < uVar13) {
        ppppcVar4 = ppppcVar17;
      }
      if ((uVar14 == *(ulonglong *)(lVar5 + 0x20)) &&
         ((uVar14 == 0 || (iVar2 = memcmp(ppppcVar4,_Buf2,uVar14), iVar2 == 0))))
      goto LAB_1e5dcd2607f;
      if (lVar5 == lVar3) break;
      lVar5 = *(longlong *)(lVar5 + 8);
    }
  }
  lVar5 = 0;
LAB_1e5dcd2607f:
  lVar3 = lVar12;
  if (lVar5 != 0) {
    lVar3 = lVar5;
  }
  if (lVar3 == lVar12) {
    if (uVar14 != 0) {
      ppppcVar4 = local_148;
      if (0xf < uVar13) {
        ppppcVar4 = ppppcVar17;
      }
      if (*(char *)ppppcVar4 == '@') {
        bVar18 = uVar14 != 0;
        ppppcVar4 = local_148;
        if (0xf < uVar13) {
          ppppcVar4 = ppppcVar17;
        }
        uVar14 = uVar14 - bVar18;
        FUN_1e5dd16b4d0(ppppcVar4,(char *)((longlong)ppppcVar4 + (ulonglong)bVar18),uVar14 + 1);
        uVar13 = local_130;
        ppppcVar17 = (char ****)local_148[0];
        local_138 = uVar14;
      }
    }
    FUN_1e5dcc0f400(local_98,param_1 + 0x40);
    if (local_88 != 0) {
      ppppcVar4 = local_98;
      if (0xf < local_80) {
        ppppcVar4 = (char ****)local_98[0];
      }
      if (*(char *)ppppcVar4 == '@') {
        ppppcVar4 = local_98;
        if (0xf < local_80) {
          ppppcVar4 = (char ****)local_98[0];
        }
        lVar12 = local_88 - (ulonglong)(local_88 != 0);
        FUN_1e5dd16b4d0(ppppcVar4,(char *)((longlong)ppppcVar4 + (ulonglong)(local_88 != 0)),
                        lVar12 + 1);
        local_88 = lVar12;
      }
    }
    local_c8 = (char **)0x0;
    ppcStack_c0 = (char **)0x0;
    local_b8 = 0;
    local_b0 = 0;
    ppppcVar4 = local_148;
    if (0xf < uVar13) {
      ppppcVar4 = ppppcVar17;
    }
    if (0x7fffffffffffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar14 < 0x10) {
      local_b8 = uVar14;
      local_b0 = 0xf;
      local_c8 = (char **)*ppppcVar4;
      ppcStack_c0 = (char **)ppppcVar4[1];
    }
    else {
      uVar13 = uVar14 | 0xf;
      if (uVar13 < 0x8000000000000000) {
        if (uVar13 < 0x16) {
          uVar13 = 0x16;
        }
      }
      else {
        uVar13 = 0x7fffffffffffffff;
      }
      local_c8 = (char **)FUN_1e5dcc108e0(uVar13 + 1);
      local_b8 = uVar14;
      local_b0 = uVar13;
      FUN_1e5dd16b4d0(local_c8,ppppcVar4,uVar14 + 1);
    }
    FUN_1e5dcd23da0(&local_168,&local_c8);
    uVar13 = local_150;
    uVar14 = local_158;
    puVar15 = (undefined1 *)CONCAT71(uStack_167,local_168);
    uVar10 = 0;
    uVar9 = uVar10;
    if (local_158 != 0) {
      do {
        uVar9 = uVar9 + 1;
      } while (uVar9 < local_158);
    }
    lVar5 = FUN_1e5dcd2cc40(uVar9,local_a8,&local_168);
    lVar12 = DAT_1e5dd76b4a8;
    if (*(longlong *)(lVar5 + 8) != 0) {
      lVar12 = *(longlong *)(lVar5 + 8);
    }
    if (lVar12 == DAT_1e5dd76b4a8) {
      uVar19 = extraout_XMM0_Da;
      if ((undefined1 *)(param_1 + 0x60) != &local_168) {
        puVar11 = &local_168;
        if (0xf < uVar13) {
          puVar11 = puVar15;
        }
        uVar19 = FUN_1e5dcc2a700((undefined1 *)(param_1 + 0x60),puVar11,uVar14);
      }
      plVar6 = (longlong *)FUN_1e5dcd2c4d0(uVar19,local_a8);
      FUN_1e5dcd266d0(*plVar6 + 0x30,param_1);
      FUN_1e5dcc2a090(&DAT_1e5dd76b488,&local_168);
      uVar7 = 1;
    }
    else {
      uStack_120 = 0;
      local_118 = 0;
      local_110 = 0xf;
      local_128 = 0;
      uVar7 = FUN_1e5dcc0f400(local_78,&local_168);
      uVar7 = FUN_1e5dcc7f0e0(&local_e8,uVar7);
      FUN_1e5dcc1eb30(&local_168,uVar7);
      if (0xf < local_d0) {
        if ((0xfff < local_d0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0 < DAT_1e5dd2fa180) {
        do {
          uVar16 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar16;
          uStack_120 = 0;
          local_118 = 4;
          local_110 = 0xf;
          local_128 = 0x61756c2e;
          uVar7 = FUN_1e5dcc17160(local_58,uVar10);
          uVar14 = local_158;
          if (local_158 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          puVar15 = &local_168;
          if (0xf < local_150) {
            puVar15 = (undefined1 *)CONCAT71(uStack_167,local_168);
          }
          local_e8 = (undefined8 ****)0x0;
          uStack_e0 = 0;
          uVar13 = local_158 + 1;
          uVar9 = 0xf;
          ppppuVar8 = &local_e8;
          if (0xf < uVar13) {
            uVar9 = uVar13 | 0xf;
            if (uVar9 < 0x8000000000000000) {
              if (uVar9 < 0x16) {
                uVar9 = 0x16;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            ppppuVar8 = (undefined8 ****)FUN_1e5dcc108e0(uVar9 + 1);
            local_e8 = ppppuVar8;
          }
          local_d8 = uVar13;
          local_d0 = uVar9;
          FUN_1e5dd16b4d0(ppppuVar8,puVar15,uVar14);
          *(undefined1 *)((longlong)ppppuVar8 + uVar14) = 0x5f;
          *(undefined1 *)((longlong)ppppuVar8 + uVar13) = 0;
          FUN_1e5dcc62cc0(local_78,param_1 & 0xff,&local_e8,uVar7);
          FUN_1e5dcc7f0e0(local_108,local_78,&local_128);
          if (0xf < local_d0) {
            FUN_1e5dcc11830(&local_e8,local_e8);
          }
          FUN_1e5dcc10ce0(local_58);
          uVar14 = local_f0;
          uVar7 = local_f8;
          pppuVar1 = local_108[0];
          ppppuVar8 = local_108;
          if (0xf < local_f0) {
            ppppuVar8 = (undefined8 ****)local_108[0];
          }
          uVar19 = FUN_1e5dcc11150(ppppuVar8,local_f8);
          lVar5 = FUN_1e5dcd2cc40(uVar19,local_a8,local_108);
          lVar12 = DAT_1e5dd76b4a8;
          if (*(longlong *)(lVar5 + 8) != 0) {
            lVar12 = *(longlong *)(lVar5 + 8);
          }
          if (lVar12 == DAT_1e5dd76b4a8) {
            uVar19 = extraout_XMM0_Da_00;
            if ((undefined8 ****)(param_1 + 0x60) != local_108) {
              ppppuVar8 = local_108;
              if (0xf < uVar14) {
                ppppuVar8 = (undefined8 ****)pppuVar1;
              }
              uVar19 = FUN_1e5dcc2a700((undefined8 ****)(param_1 + 0x60),ppppuVar8,uVar7);
            }
            plVar6 = (longlong *)FUN_1e5dcd2c4d0(uVar19,local_a8);
            FUN_1e5dcd266d0(*plVar6 + 0x30,param_1);
            FUN_1e5dcc2a090(&DAT_1e5dd76b488,local_108);
            FUN_1e5dcc10ce0();
            uVar7 = 1;
            ppppcVar17 = (char ****)local_148[0];
            goto LAB_1e5dcd2650a;
          }
          FUN_1e5dcc10ce0(local_108);
        } while ((int)uVar16 < DAT_1e5dd2fa180);
      }
      FUN_1e5dcc2a200(&DAT_1e5dd769820,local_a8);
      uVar7 = 0;
      ppppcVar17 = (char ****)local_148[0];
    }
LAB_1e5dcd2650a:
    if (0xf < local_150) {
      if ((0xfff < local_150 + 1) &&
         (0x1f < (CONCAT71(uStack_167,local_168) -
                 *(longlong *)(CONCAT71(uStack_167,local_168) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_158 = 0;
    local_150 = 0xf;
    local_168 = 0;
    if (0xf < local_80) {
      if ((0xfff < local_80 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_98[0] + (-8 - (longlong)local_98[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  else {
    uVar7 = 0;
    local_130 = uVar13;
  }
  if (0xf < local_130) {
    ppppcVar4 = ppppcVar17;
    if ((0xfff < local_130 + 1) &&
       (ppppcVar4 = (char ****)ppppcVar17[-1],
       (char *)0x1f < (char *)((longlong)ppppcVar17 + (-8 - (longlong)ppppcVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppcVar4);
  }
  return uVar7;
}

