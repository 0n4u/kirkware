/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce80d90
 * RVA: 0x280D90
 * Ghidra symbol: FUN_1e5dce80d90
 * Signature: undefined FUN_1e5dce80d90(void)
 */

void FUN_1e5dce80d90(undefined8 *param_1)

{
  ulonglong uVar1;
  size_t sVar2;
  size_t sVar3;
  undefined8 *****pppppuVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong *plVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 ******ppppppuVar15;
  ulonglong uVar16;
  undefined8 ******ppppppuVar17;
  undefined8 *****local_128;
  undefined8 uStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8 [56];
  undefined8 local_70;
  longlong local_68 [3];
  ulonglong local_50;
  longlong local_48 [3];
  ulonglong local_30;
  
  puVar8 = DAT_1e5dd769d50;
  if (DAT_1e5dd769d48 == DAT_1e5dd769d50) {
LAB_1e5dce81068:
    puVar8 = DAT_1e5dd76e4b0;
    if (DAT_1e5dd76e4a8 != DAT_1e5dd76e4b0) {
      uVar1 = param_1[3];
      sVar2 = param_1[2];
      puVar14 = DAT_1e5dd76e4a8;
      do {
        puVar11 = param_1;
        if (0xf < uVar1) {
          puVar11 = (undefined8 *)*param_1;
        }
        sVar3 = puVar14[2];
        puVar10 = puVar14;
        if (0xf < (ulonglong)puVar14[3]) {
          puVar10 = (undefined8 *)*puVar14;
        }
      } while (((sVar3 != sVar2) ||
               ((sVar3 != 0 && (iVar5 = memcmp(puVar10,puVar11,sVar3), iVar5 != 0)))) &&
              (puVar14 = puVar14 + 0x11, puVar14 != puVar8));
      if (puVar14 != puVar8) {
        if (puVar14 != param_1) {
          puVar8 = param_1;
          if (0xf < (ulonglong)param_1[3]) {
            puVar8 = (undefined8 *)*param_1;
          }
          FUN_1e5dcc2a700(puVar14,puVar8,param_1[2]);
        }
        plVar12 = param_1 + 4;
        if (puVar14 + 4 != plVar12) {
          if (0xf < (ulonglong)param_1[7]) {
            plVar12 = (longlong *)*plVar12;
          }
          FUN_1e5dcc2a700(puVar14 + 4,plVar12,param_1[6]);
        }
        local_70 = 0;
        puVar8 = (undefined8 *)param_1[0xf];
        if (puVar8 != (undefined8 *)0x0) {
          local_70 = (**(code **)*puVar8)(puVar8,local_a8);
        }
        FUN_1e5dcd0de80(local_a8,puVar14 + 8);
        FUN_1e5dccca000(local_a8);
        *(undefined1 *)(puVar14 + 0x10) = *(undefined1 *)(param_1 + 0x10);
        uVar6 = FUN_1e5dcc0f400(local_48,param_1);
        puVar7 = (ulonglong *)FUN_1e5dcc20e50(uVar6,0,"command \'");
        local_c8 = *puVar7;
        uStack_c0 = puVar7[1];
        local_b8 = puVar7[2];
        uStack_b0 = puVar7[3];
        puVar7[3] = 0xf;
        *(undefined1 *)puVar7 = 0;
        puVar7[2] = 0;
        puVar8 = (undefined8 *)FUN_1e5dcc2a7f0(&local_c8,"\' updated.");
        ppppppuVar17 = (undefined8 ******)*puVar8;
        local_128 = ppppppuVar17;
        uStack_120 = puVar8[1];
        uVar1 = puVar8[2];
        uVar16 = puVar8[3];
        local_118 = uVar1;
        uStack_110 = uVar16;
        *(undefined1 *)puVar8 = 0;
        puVar8[2] = 0;
        puVar8[3] = 0xf;
        puVar8 = DAT_1e5dd76e498;
        if (DAT_1e5dd76e498 == DAT_1e5dd76e4a0) {
          FUN_1e5dce81bd0(&DAT_1e5dd76e490,DAT_1e5dd76e498);
          uVar16 = uStack_110;
          ppppppuVar17 = (undefined8 ******)local_128;
        }
        else {
          *DAT_1e5dd76e498 = 0;
          puVar8[1] = 0;
          puVar8[2] = 0;
          puVar8[3] = 0;
          ppppppuVar15 = &local_128;
          if (0xf < uVar16) {
            ppppppuVar15 = ppppppuVar17;
          }
          if (0x7fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar1 < 0x10) {
            puVar8[2] = uVar1;
            puVar8[3] = 0xf;
            pppppuVar4 = ppppppuVar15[1];
            *puVar8 = *ppppppuVar15;
            puVar8[1] = pppppuVar4;
            *(undefined4 *)(puVar8 + 4) = 0;
            DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
          }
          else {
            uVar9 = uVar1 | 0xf;
            uVar13 = 0x7fffffffffffffff;
            if ((uVar9 < 0x8000000000000000) && (uVar13 = uVar9, uVar9 < 0x16)) {
              uVar13 = 0x16;
            }
            uVar6 = FUN_1e5dcc108e0(uVar13 + 1);
            *puVar8 = uVar6;
            puVar8[2] = uVar1;
            puVar8[3] = uVar13;
            FUN_1e5dd16b4d0(uVar6,ppppppuVar15);
            *(undefined4 *)(puVar8 + 4) = 0;
            DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
          }
        }
        if (0xf < uVar16) {
          ppppppuVar15 = ppppppuVar17;
          if ((0xfff < uVar16 + 1) &&
             (ppppppuVar15 = (undefined8 ******)ppppppuVar17[-1],
             0x1f < (ulonglong)((longlong)ppppppuVar17 + (-8 - (longlong)ppppppuVar15))))
          goto LAB_1e5dce814c5;
          thunk_FUN_1e5dcd2e250(ppppppuVar15);
        }
        if (0xf < uStack_b0) {
          if ((0xfff < uStack_b0 + 1) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8))
          goto LAB_1e5dce814c5;
          thunk_FUN_1e5dcd2e250();
        }
        local_b8 = 0;
        uStack_b0 = 0xf;
        local_c8 = local_c8 & 0xffffffffffffff00;
        if (local_30 < 0x10) {
          return;
        }
        if ((0xfff < local_30 + 1) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U))
        {
LAB_1e5dce814c5:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        goto LAB_1e5dce8137d;
      }
    }
    if (puVar8 == DAT_1e5dd76e4b8) {
      FUN_1e5dce7e980(&DAT_1e5dd76e4a8,puVar8,param_1);
    }
    else {
      FUN_1e5dce7f530(puVar8,param_1);
      DAT_1e5dd76e4b0 = DAT_1e5dd76e4b0 + 0x11;
    }
    uVar6 = FUN_1e5dcc0f400(local_a8,param_1);
    puVar7 = (ulonglong *)FUN_1e5dcc20e50(uVar6,0,"command \'",9);
    local_108 = *puVar7;
    uStack_100 = puVar7[1];
    local_f8 = puVar7[2];
    uStack_f0 = puVar7[3];
    puVar7[3] = 0xf;
    *(undefined1 *)puVar7 = 0;
    puVar7[2] = 0;
    puVar8 = (undefined8 *)FUN_1e5dcc2a7f0(&local_108,"\' added.",8);
    local_128 = (undefined8 *****)*puVar8;
    uStack_120 = puVar8[1];
    local_118 = puVar8[2];
    uStack_110 = puVar8[3];
    *(undefined1 *)puVar8 = 0;
    puVar8[2] = 0;
    puVar8[3] = 0xf;
    FUN_1e5dce80d20(&local_128,0);
    if (0xf < uStack_110) {
      FUN_1e5dcc11830(&local_128,local_128);
    }
    if (0xf < uStack_f0) {
      FUN_1e5dcc11830(&local_108,local_108);
    }
    local_f8 = 0;
    uStack_f0 = 0xf;
    local_108 = local_108 & 0xffffffffffffff00;
    FUN_1e5dcc10ce0(local_a8);
  }
  else {
    uVar1 = param_1[3];
    sVar2 = param_1[2];
    puVar14 = DAT_1e5dd769d48;
    do {
      puVar11 = param_1;
      if (0xf < uVar1) {
        puVar11 = (undefined8 *)*param_1;
      }
      sVar3 = puVar14[2];
      puVar10 = puVar14;
      if (0xf < (ulonglong)puVar14[3]) {
        puVar10 = (undefined8 *)*puVar14;
      }
    } while (((sVar3 != sVar2) ||
             ((sVar3 != 0 && (iVar5 = memcmp(puVar10,puVar11,sVar3), iVar5 != 0)))) &&
            (puVar14 = puVar14 + 4, puVar14 != puVar8));
    if (puVar14 == puVar8) goto LAB_1e5dce81068;
    uVar6 = FUN_1e5dcc0f400(local_68,param_1);
    puVar7 = (ulonglong *)FUN_1e5dcc20e50(uVar6,0,"cannot override default command \'");
    local_e8 = *puVar7;
    uStack_e0 = puVar7[1];
    local_d8 = puVar7[2];
    uStack_d0 = puVar7[3];
    puVar7[3] = 0xf;
    *(undefined1 *)puVar7 = 0;
    puVar7[2] = 0;
    puVar8 = (undefined8 *)FUN_1e5dcc2a7f0(&local_e8,&DAT_1e5dd276d4c);
    ppppppuVar17 = (undefined8 ******)*puVar8;
    local_128 = ppppppuVar17;
    uStack_120 = puVar8[1];
    uVar1 = puVar8[2];
    uVar16 = puVar8[3];
    local_118 = uVar1;
    uStack_110 = uVar16;
    *(undefined1 *)puVar8 = 0;
    puVar8[2] = 0;
    puVar8[3] = 0xf;
    puVar8 = DAT_1e5dd76e498;
    if (DAT_1e5dd76e498 == DAT_1e5dd76e4a0) {
      FUN_1e5dce81bd0(&DAT_1e5dd76e490,DAT_1e5dd76e498);
      uVar16 = uStack_110;
      ppppppuVar17 = (undefined8 ******)local_128;
    }
    else {
      *DAT_1e5dd76e498 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      ppppppuVar15 = &local_128;
      if (0xf < uVar16) {
        ppppppuVar15 = ppppppuVar17;
      }
      if (0x7fffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar1 < 0x10) {
        puVar8[2] = uVar1;
        puVar8[3] = 0xf;
        pppppuVar4 = ppppppuVar15[1];
        *puVar8 = *ppppppuVar15;
        puVar8[1] = pppppuVar4;
        *(undefined4 *)(puVar8 + 4) = 2;
        DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
      }
      else {
        uVar9 = uVar1 | 0xf;
        uVar13 = 0x7fffffffffffffff;
        if ((uVar9 < 0x8000000000000000) && (uVar13 = uVar9, uVar9 < 0x16)) {
          uVar13 = 0x16;
        }
        uVar6 = FUN_1e5dcc108e0(uVar13 + 1);
        *puVar8 = uVar6;
        puVar8[2] = uVar1;
        puVar8[3] = uVar13;
        FUN_1e5dd16b4d0(uVar6,ppppppuVar15);
        *(undefined4 *)(puVar8 + 4) = 2;
        DAT_1e5dd76e498 = DAT_1e5dd76e498 + 5;
      }
    }
    if (0xf < uVar16) {
      ppppppuVar15 = ppppppuVar17;
      if ((0xfff < uVar16 + 1) &&
         (ppppppuVar15 = (undefined8 ******)ppppppuVar17[-1],
         0x1f < (ulonglong)((longlong)ppppppuVar17 + (-8 - (longlong)ppppppuVar15))))
      goto LAB_1e5dce814da;
      thunk_FUN_1e5dcd2e250(ppppppuVar15);
    }
    if (0xf < uStack_d0) {
      if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 - 8)) - 8))
      goto LAB_1e5dce814da;
      thunk_FUN_1e5dcd2e250();
    }
    local_d8 = 0;
    uStack_d0 = 0xf;
    local_e8 = local_e8 & 0xffffffffffffff00;
    if (local_50 < 0x10) {
      return;
    }
    if ((0xfff < local_50 + 1) && (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
LAB_1e5dce814da:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
LAB_1e5dce8137d:
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

