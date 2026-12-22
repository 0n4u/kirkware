/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb6360
 * RVA: 0x1B6360
 * Ghidra symbol: FUN_1e5dcdb6360
 * Signature: undefined FUN_1e5dcdb6360(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dcdb6360(longlong param_1,longlong *param_2,ulonglong param_3,float *param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong *plVar5;
  float *pfVar6;
  longlong lVar7;
  byte *******pppppppbVar8;
  byte *******pppppppbVar9;
  undefined8 *******pppppppuVar10;
  ulonglong uVar11;
  undefined8 *******pppppppuVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  float *pfVar16;
  undefined8 *******pppppppuVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  double dVar28;
  float fVar29;
  float fVar30;
  undefined8 local_res18;
  float *local_res20;
  undefined8 local_1b0;
  float local_1a8;
  undefined8 local_1a0;
  undefined8 *******local_198;
  undefined8 uStack_190;
  ulonglong local_188;
  ulonglong local_180;
  undefined8 *******local_178 [2];
  char *local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulonglong uStack_150;
  byte *******local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  ulonglong local_130;
  undefined8 *******local_128;
  undefined8 uStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  undefined8 *******local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined8 *******local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 *******local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  
  local_1a0 = (undefined8 ******)CONCAT44(local_1a0._4_4_,0x3f800000);
  local_res18 = (undefined8 ******)(param_3 & 0xffffffff00000000);
  local_168 = (char *)0x0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_res20 = param_4;
  local_168 = (char *)FUN_1e5dcc108e0(0x20);
  local_158 = 0x16;
  uStack_150 = 0x1f;
  builtin_strncpy(local_168,"rage_norecoil_strength",0x17);
  plVar5 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_1b0);
  fVar26 = *(float *)(*plVar5 + 0x30);
  pfVar16 = (float *)&local_res18;
  if (0.0 <= fVar26) {
    pfVar16 = (float *)(*plVar5 + 0x30);
  }
  pfVar6 = (float *)&local_1a0;
  if (fVar26 <= 1.0) {
    pfVar6 = pfVar16;
  }
  fVar26 = *pfVar6;
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) &&
       ((char *)0x1f < local_168 + (-8 - *(longlong *)(local_168 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1a0 = (undefined8 ******)(**(code **)(*param_2 + 0x8b8))(param_2);
  if (local_1a0 == (undefined8 ******)0x0) {
    return;
  }
  lVar7 = (*(code *)(*local_1a0)[0x162])(local_1a0);
  local_198 = (undefined8 *******)0x0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(char *)(lVar7 + lVar20) != '\0');
  FUN_1e5dcc0ca90(&local_198,lVar7);
  local_128 = (undefined8 *******)0x0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  uVar19 = 4;
  if (local_188 < 4) {
    uVar19 = local_188;
  }
  pppppppuVar17 = &local_198;
  if (0xf < local_180) {
    pppppppuVar17 = local_198;
  }
  if (0x7fffffffffffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar19 < 0x10) {
    uStack_110 = 0xf;
    local_118 = uVar19;
    FUN_1e5dd16b4d0(&local_128,pppppppuVar17,uVar19);
    *(undefined1 *)((longlong)&local_128 + uVar19) = 0;
    local_178[0] = local_128;
    pppppppuVar10 = local_128;
    uVar22 = local_118;
    uVar21 = uStack_110;
  }
  else {
    uVar21 = uVar19 | 0xf;
    if (uVar21 < 0x8000000000000000) {
      if (uVar21 < 0x16) {
        uVar21 = 0x16;
      }
    }
    else {
      uVar21 = 0x7fffffffffffffff;
    }
    pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar21 + 1);
    local_178[0] = pppppppuVar10;
    local_128 = pppppppuVar10;
    local_118 = uVar19;
    uStack_110 = uVar21;
    FUN_1e5dd16b4d0(pppppppuVar10,pppppppuVar17,uVar19);
    *(undefined1 *)(uVar19 + (longlong)pppppppuVar10) = 0;
    uVar22 = uVar19;
  }
  uVar11 = 5;
  local_res18 = (undefined8 ******)CONCAT44(local_res18._4_4_,5);
  pppppppuVar17 = &local_128;
  if (0xf < uVar21) {
    pppppppuVar17 = pppppppuVar10;
  }
  if (uVar22 == 4) {
    lVar7 = 0;
    do {
      lVar20 = lVar7 + 1;
      if (*(byte *)((longlong)pppppppuVar17 + lVar7) != (&DAT_1e5dd26e060)[lVar7]) {
        uVar2 = -(uint)(*(byte *)((longlong)pppppppuVar17 + lVar7) < (byte)(&DAT_1e5dd26e060)[lVar7]
                       ) | 1;
        goto LAB_1e5dcdb665d;
      }
      lVar7 = lVar20;
    } while (lVar20 != 4);
    uVar2 = 0;
LAB_1e5dcdb665d:
    if (uVar2 != 0) goto LAB_1e5dcdb667b;
    bVar23 = true;
    uVar18 = local_130;
    pppppppbVar8 = local_148;
  }
  else {
LAB_1e5dcdb667b:
    local_148 = (byte *******)0x0;
    uStack_140 = 0;
    uVar22 = 3;
    if (local_188 < 3) {
      uVar22 = local_188;
    }
    local_1b0 = &local_198;
    if (0xf < local_180) {
      local_1b0 = local_198;
    }
    if (0x7fffffffffffffff < uVar22) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    local_138 = uVar22;
    if (uVar22 < 0x10) {
      local_130 = 0xf;
      FUN_1e5dd16b4d0(&local_148,local_1b0,uVar22);
      *(undefined1 *)((longlong)&local_148 + uVar22) = 0;
      uVar22 = local_138;
      uVar18 = local_130;
      pppppppbVar8 = local_148;
    }
    else {
      uVar18 = uVar22 | 0xf;
      if (uVar18 < 0x8000000000000000) {
        if (uVar18 < 0x16) {
          uVar18 = 0x16;
        }
      }
      else {
        uVar18 = 0x7fffffffffffffff;
      }
      pppppppbVar8 = (byte *******)FUN_1e5dcc108e0(uVar18 + 1);
      local_148 = pppppppbVar8;
      local_130 = uVar18;
      FUN_1e5dd16b4d0(pppppppbVar8,local_1b0,uVar22);
      *(byte *)((longlong)pppppppbVar8 + uVar22) = 0;
    }
    uVar11 = 0xf;
    pppppppbVar9 = (byte *******)&local_148;
    if (0xf < uVar18) {
      pppppppbVar9 = pppppppbVar8;
    }
    if (uVar22 == 3) {
      bVar23 = *(byte *)pppppppbVar9 < 0x62;
      if (((*(byte *)pppppppbVar9 == 0x62) &&
          (bVar23 = *(byte *)((longlong)pppppppbVar9 + 1) < 0x62,
          *(byte *)((longlong)pppppppbVar9 + 1) == 0x62)) &&
         (bVar23 = *(byte *)((longlong)pppppppbVar9 + 2) < 0x5f,
         *(byte *)((longlong)pppppppbVar9 + 2) == 0x5f)) {
        uVar2 = 0;
      }
      else {
        uVar2 = -(uint)bVar23 | 1;
      }
      if (uVar2 == 0) {
        bVar23 = true;
        goto LAB_1e5dcdb679b;
      }
    }
    bVar23 = false;
  }
LAB_1e5dcdb679b:
  if ((uVar11 & 2) != 0) {
    uVar2 = (uint)uVar11;
    uVar11 = (ulonglong)(uVar2 & 0xfffffffd);
    local_res18 = (undefined8 ******)(CONCAT44(local_res18._4_4_,uVar2) & 0xfffffffffffffffd);
    if (0xf < uVar18) {
      pppppppbVar9 = pppppppbVar8;
      if ((0xfff < uVar18 + 1) &&
         (pppppppbVar9 = (byte *******)pppppppbVar8[-1],
         (byte *)0x1f < (byte *)((longlong)pppppppbVar8 + (-8 - (longlong)pppppppbVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppbVar9);
      uVar11 = (ulonglong)local_res18 & 0xffffffff;
    }
  }
  if (((uVar11 & 1) != 0) && (0xf < uVar21)) {
    if ((0xfff < uVar21 + 1) &&
       (0x1f < (ulonglong)((longlong)local_178[0] + (-8 - (longlong)local_178[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_168 = (char *)0x0;
  uStack_160 = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_168 = (char *)FUN_1e5dcc108e0(0x20);
  local_158 = 0x12;
  uStack_150 = 0x1f;
  builtin_strncpy(local_168,"rage_nospread_type",0x13);
  plVar5 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_1b0);
  iVar4 = *(int *)(*plVar5 + 0x30);
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) &&
       ((char *)0x1f < local_168 + (-8 - *(longlong *)(local_168 + -8)))) goto LAB_1e5dcdb7507;
    thunk_FUN_1e5dcd2e250();
  }
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = (char *)((ulonglong)local_168 & 0xffffffffffffff00);
  if (iVar4 == 0) {
    local_108 = (undefined8 *******)0x0;
    uStack_100 = 0;
    uVar21 = 5;
    if (local_188 < 5) {
      uVar21 = local_188;
    }
    pppppppuVar17 = &local_198;
    if (0xf < local_180) {
      pppppppuVar17 = local_198;
    }
    if (0x7fffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    local_f8 = uVar21;
    if (uVar21 < 0x10) {
      local_f0 = 0xf;
      FUN_1e5dd16b4d0(&local_108,pppppppuVar17);
      *(undefined1 *)((longlong)&local_108 + uVar21) = 0;
      pppppppuVar10 = local_108;
      uVar22 = local_f0;
      uVar21 = local_f8;
    }
    else {
      uVar22 = uVar21 | 0xf;
      if (uVar22 < 0x8000000000000000) {
        if (uVar22 < 0x16) {
          uVar22 = 0x16;
        }
      }
      else {
        uVar22 = 0x7fffffffffffffff;
      }
      pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar22 + 1);
      local_108 = pppppppuVar10;
      local_f0 = uVar22;
      FUN_1e5dd16b4d0(pppppppuVar10,pppppppuVar17);
      *(undefined1 *)((longlong)pppppppuVar10 + uVar21) = 0;
    }
    pppppppuVar17 = &local_108;
    if (0xf < uVar22) {
      pppppppuVar17 = pppppppuVar10;
    }
    if (uVar21 == 6) {
      lVar7 = 0;
      do {
        lVar20 = lVar7 + 1;
        if (*(byte *)((longlong)pppppppuVar17 + lVar7) != (&DAT_1e5dd26df38)[lVar7]) {
          uVar2 = -(uint)(*(byte *)((longlong)pppppppuVar17 + lVar7) <
                         (byte)(&DAT_1e5dd26df38)[lVar7]) | 1;
          goto LAB_1e5dcdb6a4d;
        }
        lVar7 = lVar20;
      } while (lVar20 != 6);
      uVar2 = 0;
LAB_1e5dcdb6a4d:
      local_res18 = (undefined8 ******)CONCAT71(local_res18._1_7_,uVar2 == 0);
    }
    else {
      local_res18 = (undefined8 ******)((ulonglong)local_res18._1_7_ << 8);
    }
    if (0xf < uVar22) {
      pppppppuVar17 = pppppppuVar10;
      if ((0xfff < uVar22 + 1) &&
         (pppppppuVar17 = (undefined8 *******)pppppppuVar10[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar10 + (-8 - (longlong)pppppppuVar17))))
      goto LAB_1e5dcdb7507;
      thunk_FUN_1e5dcd2e250(pppppppuVar17);
    }
    uVar21 = local_180;
    local_e8 = (undefined8 *******)0x0;
    uStack_e0 = 0;
    pppppppuVar17 = &local_198;
    if (0xf < local_180) {
      pppppppuVar17 = local_198;
    }
    local_d8 = uVar19;
    if (uVar19 < 0x10) {
      local_d0 = 0xf;
      FUN_1e5dd16b4d0(&local_e8,pppppppuVar17);
      *(undefined1 *)((longlong)&local_e8 + uVar19) = 0;
      pppppppuVar10 = local_e8;
      uVar22 = local_d0;
      uVar19 = local_d8;
    }
    else {
      uVar22 = uVar19 | 0xf;
      if (uVar22 < 0x8000000000000000) {
        if (uVar22 < 0x16) {
          uVar22 = 0x16;
        }
      }
      else {
        uVar22 = 0x7fffffffffffffff;
      }
      pppppppuVar10 = (undefined8 *******)FUN_1e5dcc108e0(uVar22 + 1);
      local_e8 = pppppppuVar10;
      local_d0 = uVar22;
      FUN_1e5dd16b4d0(pppppppuVar10,pppppppuVar17);
      *(undefined1 *)((longlong)pppppppuVar10 + uVar19) = 0;
    }
    pppppppuVar17 = &local_e8;
    if (0xf < uVar22) {
      pppppppuVar17 = pppppppuVar10;
    }
    if (uVar19 == 4) {
      lVar7 = 0;
      do {
        lVar20 = lVar7 + 1;
        if (*(byte *)((longlong)pppppppuVar17 + lVar7) != (&DAT_1e5dd26df28)[lVar7]) {
          uVar2 = -(uint)(*(byte *)((longlong)pppppppuVar17 + lVar7) <
                         (byte)(&DAT_1e5dd26df28)[lVar7]) | 1;
          goto LAB_1e5dcdb6b9d;
        }
        lVar7 = lVar20;
      } while (lVar20 != 4);
      uVar2 = 0;
LAB_1e5dcdb6b9d:
      bVar24 = uVar2 == 0;
    }
    else {
      bVar24 = false;
    }
    if (0xf < uVar22) {
      pppppppuVar17 = pppppppuVar10;
      if ((0xfff < uVar22 + 1) &&
         (pppppppuVar17 = (undefined8 *******)pppppppuVar10[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar10 + (-8 - (longlong)pppppppuVar17))))
      goto LAB_1e5dcdb7507;
      thunk_FUN_1e5dcd2e250(pppppppuVar17);
    }
    pppppppuVar17 = local_198;
    local_c8 = (undefined8 *******)0x0;
    uStack_c0 = 0;
    uVar19 = 6;
    if (local_188 < 6) {
      uVar19 = local_188;
    }
    pppppppuVar10 = &local_198;
    if (0xf < uVar21) {
      pppppppuVar10 = local_198;
    }
    if (0x7fffffffffffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    local_b8 = uVar19;
    if (uVar19 < 0x10) {
      local_b0 = 0xf;
      FUN_1e5dd16b4d0(&local_c8,pppppppuVar10);
      *(undefined1 *)((longlong)&local_c8 + uVar19) = 0;
      pppppppuVar12 = local_c8;
      uVar19 = local_b8;
      uVar22 = local_b0;
    }
    else {
      uVar11 = uVar19 | 0xf;
      uVar22 = 0x7fffffffffffffff;
      if ((uVar11 < 0x8000000000000000) && (uVar22 = uVar11, uVar11 < 0x16)) {
        uVar22 = 0x16;
      }
      pppppppuVar12 = (undefined8 *******)FUN_1e5dcc108e0(uVar22 + 1);
      local_c8 = pppppppuVar12;
      local_b0 = uVar22;
      FUN_1e5dd16b4d0(pppppppuVar12,pppppppuVar10);
      *(undefined1 *)((longlong)pppppppuVar12 + uVar19) = 0;
    }
    pppppppuVar10 = &local_c8;
    if (0xf < uVar22) {
      pppppppuVar10 = pppppppuVar12;
    }
    if (uVar19 == 6) {
      lVar7 = 0;
      do {
        lVar20 = lVar7 + 1;
        if (*(byte *)((longlong)pppppppuVar10 + lVar7) != (&DAT_1e5dd26df30)[lVar7]) {
          uVar2 = -(uint)(*(byte *)((longlong)pppppppuVar10 + lVar7) <
                         (byte)(&DAT_1e5dd26df30)[lVar7]) | 1;
          goto LAB_1e5dcdb6cfd;
        }
        lVar7 = lVar20;
      } while (lVar20 != 6);
      uVar2 = 0;
LAB_1e5dcdb6cfd:
      bVar25 = uVar2 == 0;
    }
    else {
      bVar25 = false;
    }
    if (0xf < uVar22) {
      pppppppuVar10 = pppppppuVar12;
      if ((0xfff < uVar22 + 1) &&
         (pppppppuVar10 = (undefined8 *******)pppppppuVar12[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar10)))) {
LAB_1e5dcdb7507:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppuVar10);
    }
    if (!bVar25) {
      if ((char)local_res18 == '\0') {
        if (bVar24) {
LAB_1e5dcdb715a:
          fVar30 = 0.0;
          fVar29 = 0.0;
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
          plVar5 = *(longlong **)(param_1 + 0x28);
          pcVar1 = *(code **)(*plVar5 + 0xf0);
          iVar4 = FUN_1e5dcc07330(local_1a0);
          (*pcVar1)(plVar5,(double)iVar4);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                    (*(longlong **)(param_1 + 0x28),1,1,0);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                    (*(longlong **)(param_1 + 0x28),0xffffffff);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,"GetAimVector");
          (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                    (*(longlong **)(param_1 + 0x28),0xfffffffe);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                    (*(longlong **)(param_1 + 0x28),1,1,0);
          iVar4 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x140))
                            (*(longlong **)(param_1 + 0x28),0xffffffff);
          fVar27 = 0.0;
          if (iVar4 == 10) {
            plVar5 = (longlong *)
                     (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1d8))
                               (*(longlong **)(param_1 + 0x28),0xffffffff);
            plVar5 = (longlong *)(**(code **)(*plVar5 + 0x38))(plVar5);
            local_1b0 = (undefined8 *******)*plVar5;
            fVar29 = *(float *)(plVar5 + 1);
            fVar30 = (float)((ulonglong)local_1b0 >> 0x20);
            fVar27 = (float)local_1b0;
          }
          plVar5 = *(longlong **)(param_1 + 0x28);
          pcVar1 = (code *)((undefined8 *)*plVar5)[2];
          uVar3 = (**(code **)*plVar5)(plVar5);
          (*pcVar1)(plVar5,uVar3);
          if (((fVar27 != 0.0) || (fVar30 != 0.0)) || (fVar29 != 0.0)) {
            if (fVar30 * fVar30 + fVar27 * fVar27 < 0.0) {
              FUN_1e5dd1695e0();
            }
            fVar29 = (float)FUN_1e5dd166610();
            fVar27 = (float)FUN_1e5dd166610();
            local_1b0 = (undefined8 *******)0x0;
            local_1a8 = 0.0;
            (**(code **)(*DAT_1e5dd3ea8a8 + 0x98))(DAT_1e5dd3ea8a8,&local_1b0);
            *local_res20 = *local_res20 - (fVar29 * 57.295776 - (float)local_1b0) * fVar26;
            local_res20[1] = local_res20[1] - (fVar27 * 57.295776 - local_1b0._4_4_) * fVar26;
            local_res20[2] = local_res20[2] - (0.0 - local_1a8) * fVar26;
          }
          if (uVar21 < 0x10) {
            return;
          }
          FUN_1e5dcc11830(&local_198,pppppppuVar17,uVar21);
          return;
        }
        goto LAB_1e5dcdb7397;
      }
      goto LAB_1e5dcdb7004;
    }
  }
  else {
    pppppppuVar17 = local_198;
    uVar21 = local_180;
    if (iVar4 == 5) {
LAB_1e5dcdb7004:
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
      plVar5 = *(longlong **)(param_1 + 0x28);
      pcVar1 = *(code **)(*plVar5 + 0xf0);
      plVar13 = (longlong *)(*(code *)(*local_1a0)[4])();
      if (plVar13 == (longlong *)0x0) {
        iVar4 = -1;
      }
      else {
        iVar4 = (**(code **)(*plVar13 + 0x48))(plVar13);
      }
      (*pcVar1)(plVar5,(double)iVar4);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                (*(longlong **)(param_1 + 0x28),0xffffffff);
      dVar28 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                                 (*(longlong **)(param_1 + 0x28),0xffffffff);
      plVar5 = *(longlong **)(param_1 + 0x28);
      pcVar1 = (code *)((undefined8 *)*plVar5)[2];
      uVar3 = (**(code **)*plVar5)(plVar5);
      (*pcVar1)(plVar5,uVar3);
      *local_res20 = *local_res20 - (float)dVar28 * fVar26;
      local_res20[1] = local_res20[1] - (float)dVar28 * fVar26;
      local_res20[2] = local_res20[2] - fVar26 * 0.0;
      if (uVar21 < 0x10) {
        return;
      }
      pppppppuVar10 = pppppppuVar17;
      if ((0xfff < uVar21 + 1) &&
         (pppppppuVar10 = (undefined8 *******)pppppppuVar17[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar17 + (-8 - (longlong)pppppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(pppppppuVar10);
      return;
    }
    if (iVar4 != 6) {
      if (iVar4 == 7) goto LAB_1e5dcdb715a;
LAB_1e5dcdb7397:
      pppppppuVar10 = &local_198;
      if (0xf < uVar21) {
        pppppppuVar10 = pppppppuVar17;
      }
      if ((local_188 == 0xd) && (iVar4 = memcmp(pppppppuVar10,"weapon_pistol",0xd), iVar4 == 0)) {
        if (uVar21 < 0x10) {
          return;
        }
        FUN_1e5dcc11830(&local_198,pppppppuVar17,uVar21);
        return;
      }
      if (!bVar23) {
        FUN_1e5dcc07370(param_2,&local_1b0);
        *local_res20 = *local_res20 - (float)local_1b0 * fVar26;
        local_res20[1] = local_res20[1] - local_1b0._4_4_ * fVar26;
        local_res20[2] = local_res20[2] - local_1a8 * fVar26;
        if (uVar21 < 0x10) {
          return;
        }
        FUN_1e5dcc11830(&local_198,pppppppuVar17,uVar21);
        return;
      }
      if (uVar21 < 0x10) {
        return;
      }
      FUN_1e5dcc11830(&local_198,pppppppuVar17,uVar21);
      return;
    }
  }
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
            (*(longlong **)(param_1 + 0x28),0xffffffff,"Entity");
  plVar5 = *(longlong **)(param_1 + 0x28);
  pcVar1 = *(code **)(*plVar5 + 0xf0);
  plVar13 = (longlong *)(*(code *)(*local_1a0)[4])();
  if (plVar13 == (longlong *)0x0) {
    iVar4 = -1;
  }
  else {
    iVar4 = (**(code **)(*plVar13 + 0x48))(plVar13);
  }
  (*pcVar1)(plVar5,(double)iVar4);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))(*(longlong **)(param_1 + 0x28),1,1);
  (**(code **)(**(longlong **)(param_1 + 0x28) + 8))(*(longlong **)(param_1 + 0x28),0xffffffff);
  fVar30 = 0.0;
  fVar29 = 0.0;
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
            (*(longlong **)(param_1 + 0x28),0xffffffff,"ViewPunchAngle");
  iVar4 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x140))
                    (*(longlong **)(param_1 + 0x28),0xffffffff);
  fVar27 = 0.0;
  if (iVar4 == 0xb) {
    plVar5 = (longlong *)
             (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1d8))
                       (*(longlong **)(param_1 + 0x28),0xffffffff);
    puVar14 = (undefined8 *)(**(code **)(*plVar5 + 0x38))(plVar5);
    local_178[0] = (undefined8 *******)*puVar14;
    fVar29 = *(float *)(puVar14 + 1);
    fVar30 = (float)((ulonglong)local_178[0] >> 0x20);
    fVar27 = local_178[0]._0_4_;
  }
  plVar5 = *(longlong **)(param_1 + 0x28);
  pcVar1 = (code *)((undefined8 *)*plVar5)[2];
  uVar3 = (**(code **)*plVar5)(plVar5);
  (*pcVar1)(plVar5,uVar3);
  *local_res20 = fVar27 * fVar26 + *local_res20;
  local_res20[1] = fVar30 * fVar26 + local_res20[1];
  local_res20[2] = fVar29 * fVar26 + local_res20[2];
  local_1b0 = (undefined8 *******)0x0;
  local_1a8 = 0.0;
  (**(code **)(*DAT_1e5dd3ea8a8 + 0x98))(DAT_1e5dd3ea8a8,&local_1b0);
  fVar27 = (float)local_1b0 + fVar27 * fVar26;
  local_1b0._4_4_ = local_1b0._4_4_ + fVar30 * fVar26;
  local_1b0 = (undefined8 *******)CONCAT44(local_1b0._4_4_,fVar27);
  local_1a8 = local_1a8 + fVar29 * fVar26;
  local_1a0._0_4_ = 89.0;
  local_res18 = (undefined8 ******)CONCAT44(local_res18._4_4_,0xc2b20000);
  puVar14 = &local_res18;
  if (-89.0 <= fVar27) {
    puVar14 = &local_1b0;
  }
  puVar15 = &local_1a0;
  if (fVar27 <= 89.0) {
    puVar15 = puVar14;
  }
  local_1b0 = (undefined8 *******)CONCAT44(local_1b0._4_4_,*(undefined4 *)puVar15);
  local_178[0] = (undefined8 *******)CONCAT44(local_178[0]._4_4_,0x43340000);
  local_res18 = (undefined8 ******)CONCAT44(local_res18._4_4_,0xc3340000);
  fVar26 = (float)FUN_1e5dd0c2070();
  local_1a0 = (undefined8 ******)CONCAT44(local_1a0._4_4_,fVar26);
  pppppppuVar10 = (undefined8 *******)&local_res18;
  if (-180.0 <= fVar26) {
    pppppppuVar10 = (undefined8 *******)&local_1a0;
  }
  pppppppuVar12 = local_178;
  if (fVar26 <= 180.0) {
    pppppppuVar12 = pppppppuVar10;
  }
  local_1b0 = (undefined8 *******)CONCAT44(*(undefined4 *)pppppppuVar12,(float)local_1b0);
  local_1a8 = 0.0;
  (**(code **)(*DAT_1e5dd3ea8a8 + 0xa0))(DAT_1e5dd3ea8a8,&local_1b0);
  if (0xf < uVar21) {
    pppppppuVar10 = pppppppuVar17;
    if ((0xfff < uVar21 + 1) &&
       (pppppppuVar10 = (undefined8 *******)pppppppuVar17[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar17 + (-8 - (longlong)pppppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar10);
  }
  return;
}

