/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd92c60
 * RVA: 0x192C60
 * Ghidra symbol: FUN_1e5dcd92c60
 * Signature: undefined FUN_1e5dcd92c60(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcd92c60(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  undefined8 ******ppppppuVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  undefined8 *******pppppppuVar14;
  longlong *plVar15;
  longlong *plVar16;
  float *pfVar17;
  undefined8 *******pppppppuVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  char *******pppppppcVar23;
  longlong *plVar24;
  longlong lVar25;
  int iVar26;
  longlong lVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 *******local_res8;
  float local_res10 [2];
  undefined4 local_res18 [2];
  undefined8 in_stack_fffffffffffffd48;
  undefined4 uVar34;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined8 local_298;
  float local_290;
  undefined8 *******local_288;
  undefined8 uStack_280;
  ulonglong local_278;
  ulonglong local_270;
  longlong *local_268;
  uint uStack_260;
  undefined4 uStack_25c;
  undefined8 local_248;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  char *******local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  ulonglong uStack_220;
  longlong *local_218;
  uint uStack_210;
  undefined4 uStack_20c;
  ulonglong local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong uStack_1f0;
  undefined8 *local_1e8;
  undefined8 local_1e0;
  longlong local_1d8 [2];
  longlong local_1c8;
  ulonglong local_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  int iStack_1ac;
  longlong local_1a8 [2];
  byte local_198 [56];
  longlong alStack_160 [13];
  undefined **local_f8 [24];
  
  uVar28 = 0;
joined_r0x01e5dcd92cb6:
  if (DAT_1e5dd76967b == '\0') {
    return;
  }
  local_res8 = (undefined8 *******)((ulonglong)local_res8 & 0xffffffff00000000);
  if (DAT_1e5dd76b590 == DAT_1e5dd76b598) {
    return;
  }
  if (DAT_1e5dd3ea8a8 == (longlong *)0x0) {
    return;
  }
  if (DAT_1e5dd3ea8b8 == 0) {
    return;
  }
  fVar30 = (float)*(double *)(DAT_1e5dd3ea8b8 + 0x10);
  uVar29 = uVar28;
  iVar12 = DAT_1e5dd76a2f8;
LAB_1e5dcd92d4d:
  DAT_1e5dd76a2f8 = iVar12;
  lVar27 = DAT_1e5dd76b590;
  plVar16 = DAT_1e5dd769a00;
  uVar34 = (undefined4)((ulonglong)in_stack_fffffffffffffd48 >> 0x20);
  iVar26 = (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b;
  if (iVar26 <= DAT_1e5dd76a2f8) {
    DAT_1e5dd76967b = '\0';
    return;
  }
  lVar25 = (longlong)DAT_1e5dd76a2f8 * 0x1a0;
  if (-1 < *(int *)(lVar25 + 0x14c + DAT_1e5dd76b590)) {
    iVar12 = DAT_1e5dd76a2f8 + 1;
    if (iVar12 < iVar26) {
      iVar8 = DAT_1e5dd76a2f8 + 2;
      do {
        iVar7 = iVar8;
        if (*(int *)((longlong)iVar12 * 0x1a0 + 0x14c + DAT_1e5dd76b590) < 0) break;
        iVar12 = iVar7;
        iVar8 = iVar7 + 1;
      } while (iVar7 < iVar26);
    }
    goto LAB_1e5dcd92d4d;
  }
  iVar12 = *(int *)(lVar25 + DAT_1e5dd76b590);
  if (iVar12 == 0) {
    DAT_1e5dd76967f = 0;
    DAT_1e5dd76942c = 0;
    FUN_1e5dcda21b0();
    lVar1 = lVar25 + lVar27;
    FUN_1e5dcd4a740(&DAT_1e5dd769bb0,lVar1 + 4);
    DAT_1e5dd769c94 = *(float *)(lVar25 + 0x138 + lVar27);
    if (DAT_1e5dd769c94 <= 0.0) {
      DAT_1e5dd769c94 = 40.0;
    }
    if (DAT_1e5dd769bc8 != DAT_1e5dd769bd0) {
      DAT_1e5dd769bd0 = DAT_1e5dd769bc8;
    }
    DAT_1e5dd769ac0 = 1;
    DAT_1e5dd769ad0 = 1;
    DAT_1e5dd769b58 = 0;
    _DAT_1e5dd769b5c = 0x100;
    DAT_1e5dd769ba0 = *(undefined8 *******)(lVar1 + 4);
    DAT_1e5dd769ba8 = *(undefined4 *)(lVar1 + 0xc);
    DAT_1e5dd769bf8 = 0xfffffffe;
    DAT_1e5dd769c50 = 0;
    DAT_1e5dd769c88 = *(undefined1 *)(lVar25 + 0x12d + lVar27);
    DAT_1e5dd769c8c = *(undefined4 *)(lVar25 + 0x130 + lVar27);
    DAT_1e5dd769c90 = *(undefined1 *)(lVar25 + 0x134 + lVar27);
    _DAT_1e5dd76b688 = DAT_1e5dd3d4a74;
    _DAT_1e5dd76b690 = DAT_1e5dd3d4a7c;
    return;
  }
  if (iVar12 == 1) {
    if ((*(char *)(lVar25 + 0x124 + DAT_1e5dd76b590) != '\0') &&
       (0.0 < *(float *)(lVar25 + 0x128 + DAT_1e5dd76b590))) {
      _DAT_1e5dd2fa990 = *(float *)(lVar25 + 0x128 + DAT_1e5dd76b590) / 1000.0;
      DAT_1e5dd76942f = 0;
      DAT_1e5dd76967e = *(undefined1 *)(lVar25 + 300 + DAT_1e5dd76b590);
      DAT_1e5dd769708 = 1;
      DAT_1e5dd76b5c0 = *(undefined8 *)(lVar25 + 0x10 + DAT_1e5dd76b590);
      DAT_1e5dd76b5c8 = *(undefined4 *)(lVar25 + 0x18 + DAT_1e5dd76b590);
      return;
    }
    DAT_1e5dd76b6a8 = *(undefined8 *)(lVar25 + 0x10 + DAT_1e5dd76b590);
    DAT_1e5dd76b6b0 = *(undefined4 *)(lVar25 + 0x18 + DAT_1e5dd76b590);
LAB_1e5dcd93fdb:
    DAT_1e5dd7693ee = 1;
    DAT_1e5dd76967c = 1;
    DAT_1e5dd76967e = *(undefined1 *)(lVar25 + 300 + lVar27);
    return;
  }
  if (iVar12 == 2) {
    DAT_1e5dd76b6f4 = *(int *)(lVar25 + 0x1c + DAT_1e5dd76b590);
    fVar31 = *(float *)(lVar25 + 0x20 + DAT_1e5dd76b590);
    if (fVar31 <= 0.0) {
      DAT_1e5dd76b5d8 = 0.0;
    }
    else {
      DAT_1e5dd76b5d8 = fVar31 / 1000.0 + fVar30;
    }
    DAT_1e5dd7693ec = fVar31 <= 0.0 && DAT_1e5dd76b6f4 != 0;
  }
  else if (iVar12 == 3) {
    if (*(longlong *)(lVar25 + 0x40 + DAT_1e5dd76b590) != 0) {
      puVar22 = (undefined8 *)(DAT_1e5dd76b590 + 0x30 + lVar25);
      if (0xf < *(ulonglong *)(lVar25 + 0x48 + DAT_1e5dd76b590)) {
        puVar22 = (undefined8 *)*puVar22;
      }
      local_288 = (undefined8 *******)0x0;
      uStack_280 = 0;
      local_278 = 0;
      local_270 = 0;
      lVar27 = -1;
      do {
        lVar27 = lVar27 + 1;
      } while (*(char *)((longlong)puVar22 + lVar27) != '\0');
      FUN_1e5dcc0ca90(&local_288);
      local_res8 = &local_288;
      pppppppuVar14 = &local_288;
      if (0xf < local_270) {
        pppppppuVar14 = local_288;
      }
      (**(code **)(*DAT_1e5dd3ea8a8 + 0x38))(DAT_1e5dd3ea8a8,pppppppuVar14);
      FUN_1e5dcc10ce0(&local_288);
    }
  }
  else if (iVar12 == 5) {
    lVar1 = lVar25 + DAT_1e5dd76b590;
    if (*(longlong *)(lVar1 + 0x80) == 0) {
      lVar27 = DAT_1e5dd76b590 + 0x50 + lVar25;
      if (*(longlong *)(lVar27 + 0x10) != 0) {
        FUN_1e5dcd97c30(lVar27,*(undefined1 *)(lVar25 + 0x90 + DAT_1e5dd76b590));
      }
      goto LAB_1e5dcd92e28;
    }
    local_238 = (char *******)0x0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_238 = (char *******)FUN_1e5dcc108e0(0x20);
    local_228 = 0x16;
    uStack_220 = 0x1f;
    *(undefined4 *)local_238 = 0x732f3a43;
    builtin_strncpy((char *)((longlong)local_238 + 4),"ecre",4);
    *(undefined4 *)(local_238 + 1) = 0x72657374;
    builtin_strncpy((char *)((longlong)local_238 + 0xc),"vice",4);
    *(undefined4 *)(local_238 + 2) = 0x61756c2f;
    ((char *)((longlong)local_238 + 0x14))[0] = 's';
    ((char *)((longlong)local_238 + 0x14))[1] = '/';
    *(char *)((longlong)local_238 + 0x16) = '\0';
    FUN_1e5dcc0f400(&local_288,lVar1 + 0x70);
    if (local_278 < 4) {
LAB_1e5dcd92fe6:
      bVar6 = true;
    }
    else {
      local_208 = 0;
      uStack_200 = 0;
      if (local_278 < local_278 - 4) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      pppppppuVar14 = &local_288;
      if (0xf < local_270) {
        pppppppuVar14 = local_288;
      }
      local_1f8 = 4;
      uStack_1f0 = 0xf;
      local_208 = (ulonglong)*(uint *)((longlong)pppppppuVar14 + (local_278 - 4));
      uVar29 = 3;
      uVar19 = uVar28;
      do {
        uVar20 = uVar19 + 1;
        if (*(byte *)((longlong)&local_208 + uVar19) != (&DAT_1e5dd2699f8)[uVar19]) {
          uVar13 = -(uint)(*(byte *)((longlong)&local_208 + uVar19) <
                          (byte)(&DAT_1e5dd2699f8)[uVar19]) | 1;
          break;
        }
        uVar19 = uVar20;
        uVar13 = 0;
      } while (uVar20 != 4);
      if (uVar13 != 0) goto LAB_1e5dcd92fe6;
      bVar6 = false;
    }
    if (((uVar29 & 1) != 0) && (uVar29 = 0, 0xf < uStack_1f0)) {
      if ((0xfff < uStack_1f0 + 1) && (0x1f < (local_208 - *(longlong *)(local_208 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (bVar6) {
      FUN_1e5dcc2a7f0(&local_288,&DAT_1e5dd2699f8,4);
    }
    pppppppuVar14 = &local_288;
    if (0xf < local_270) {
      pppppppuVar14 = local_288;
    }
    FUN_1e5dcc2a7f0(&local_238,pppppppuVar14,local_278);
    pppppppcVar23 = (char *******)&local_238;
    if (0xf < uStack_220) {
      pppppppcVar23 = local_238;
    }
    in_stack_fffffffffffffd48 = CONCAT44(uVar34,1);
    FUN_1e5dcc87bd0(local_1a8,pppppppcVar23,1,0x40,in_stack_fffffffffffffd48);
    *(undefined ***)((longlong)local_1a8 + (longlong)*(int *)(local_1a8[0] + 4)) =
         &PTR_LAB_1e5dd1f4098;
    *(int *)((longlong)local_1a8 + (longlong)*(int *)(local_1a8[0] + 4) + -4) =
         *(int *)(local_1a8[0] + 4) + -0xb0;
    if ((local_198[*(int *)(local_1a8[0] + 4)] & 6) == 0) {
      local_248 = 0;
      uStack_240 = CONCAT22(uStack_240._2_2_,1);
      local_268 = *(longlong **)((longlong)alStack_160 + (longlong)*(int *)(local_1a8[0] + 4));
      uStack_210._0_2_ = (ushort)(local_268 == (longlong *)0x0);
      local_1b8 = 0;
      uStack_1b4 = 0;
      uStack_1b0 = uStack_240;
      iStack_1ac = uStack_23c;
      uStack_260 = uStack_210;
      uStack_25c = uStack_20c;
      local_218 = local_268;
      FUN_1e5dcc84d60(local_1d8,&local_268);
      FUN_1e5dcccf900(local_1a8);
      if (local_1c8 != 0) {
        FUN_1e5dcd97c30(local_1d8,*(undefined1 *)(lVar25 + 0x90 + lVar27));
      }
      if (0xf < local_1c0) {
        if ((0xfff < local_1c0 + 1) &&
           (0x1f < (local_1d8[0] - *(longlong *)(local_1d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    *(undefined ***)((longlong)local_1a8 + (longlong)*(int *)(local_1a8[0] + 4)) =
         &PTR_LAB_1e5dd1f4098;
    *(int *)((longlong)local_1a8 + (longlong)*(int *)(local_1a8[0] + 4) + -4) =
         *(int *)(local_1a8[0] + 4) + -0xb0;
    FUN_1e5dcc86680(local_198);
    *(undefined ***)((longlong)local_1a8 + (longlong)*(int *)(local_1a8[0] + 4)) =
         &PTR_LAB_1e5dd1911e8;
    *(int *)((longlong)local_1a8 + (longlong)*(int *)(local_1a8[0] + 4) + -4) =
         *(int *)(local_1a8[0] + 4) + -0x18;
    local_f8[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_f8);
    if (0xf < local_270) {
      if ((0xfff < local_270 + 1) &&
         (0x1f < (ulonglong)((longlong)local_288 + (-8 - (longlong)local_288[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_278 = 0;
    local_270 = 0xf;
    local_288 = (undefined8 *******)((ulonglong)local_288 & 0xffffffffffffff00);
    if (0xf < uStack_220) {
      if ((0xfff < uStack_220 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_238 + (-8 - (longlong)local_238[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  else {
    if (iVar12 == 4) {
      DAT_1e5dd76b5ac = *(float *)(lVar25 + 0x24 + DAT_1e5dd76b590) / 1000.0 + fVar30;
      cVar11 = FUN_1e5dcd92ab0();
      if (cVar11 == '\0') {
        return;
      }
      if (0.0 < *(float *)(lVar25 + 0x24 + lVar27)) {
        return;
      }
      DAT_1e5dd76b5ac = 0.0;
      goto joined_r0x01e5dcd92cb6;
    }
    if (iVar12 == 6) {
      DAT_1e5dd76967f = 1;
      _DAT_1e5dd76b638 = *(undefined8 *)(lVar25 + 0x94 + DAT_1e5dd76b590);
      DAT_1e5dd76b640 = *(undefined4 *)(lVar25 + 0x9c + DAT_1e5dd76b590);
      _DAT_1e5dd76b6e8 = *(undefined8 *)(lVar25 + 0xa0 + DAT_1e5dd76b590);
      DAT_1e5dd76b6f0 = *(undefined4 *)(lVar25 + 0xa8 + DAT_1e5dd76b590);
      return;
    }
    if (iVar12 == 7) {
      DAT_1e5dd2fa8f8 = *(undefined4 *)(lVar25 + 0xac + DAT_1e5dd76b590);
      DAT_1e5dd76942c = 1;
      return;
    }
    if (iVar12 == 8) {
      DAT_1e5dd76b6b4 = *(undefined4 *)(lVar25 + 0xb0 + DAT_1e5dd76b590);
      DAT_1e5dd76b5bc = *(undefined4 *)(lVar25 + 0xb4 + DAT_1e5dd76b590);
    }
    else {
      if (iVar12 != 9) {
        if (iVar12 == 10) {
          puVar22 = (undefined8 *)(lVar25 + 0xbc + DAT_1e5dd76b590);
          puVar2 = (undefined8 *)(lVar25 + 0xcc + DAT_1e5dd76b590);
          puVar3 = (undefined8 *)(lVar25 + 0xdc + DAT_1e5dd76b590);
          puVar4 = (undefined8 *)(lVar25 + 0xec + DAT_1e5dd76b590);
          puVar5 = (undefined8 *)(lVar25 + 0xfc + DAT_1e5dd76b590);
          fVar31 = *(float *)(lVar25 + 0x20 + DAT_1e5dd76b590);
          if (fVar31 <= 0.0) {
            DAT_1e5dd76b178 = 0.0;
          }
          else {
            DAT_1e5dd76b178 = fVar31 / 1000.0 + fVar30;
          }
          DAT_1e5dd76942e = 1;
          DAT_1e5dd769679 = fVar31 <= 0.0;
          _DAT_1e5dd769a10 = *puVar22;
          ram0x01e5dd769a18 = puVar22[1];
          _DAT_1e5dd769a20 = *puVar2;
          ram0x01e5dd769a28 = puVar2[1];
          _DAT_1e5dd769a30 = *puVar3;
          _DAT_1e5dd769a38 = puVar3[1];
          _DAT_1e5dd769a40 = *puVar4;
          _DAT_1e5dd769a48 = puVar4[1];
          _DAT_1e5dd769a50 = *puVar5;
          ram0x01e5dd769a58 = puVar5[1];
          _DAT_1e5dd769a60 = *(undefined4 *)(lVar25 + 0x10c + DAT_1e5dd76b590);
          return;
        }
        if (iVar12 == 0xb) {
          DAT_1e5dd2fa77c = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
LAB_1e5dcd93316:
          iVar12 = *(int *)(lVar25 + 0x114 + DAT_1e5dd76b590);
LAB_1e5dcd9331d:
          if ((-1 < iVar12) && (iVar12 < iVar26)) goto LAB_1e5dcd92d4d;
LAB_1e5dcd934e9:
          cVar11 = FUN_1e5dcd92ab0();
        }
        else {
          if (iVar12 == 0xc) {
            if (*(int *)(lVar25 + 0x118 + DAT_1e5dd76b590) != 0) {
              plVar21 = (longlong *)DAT_1e5dd769a00[1];
              uStack_260 = 0;
              cVar11 = *(char *)((longlong)plVar21 + 0x19);
              local_268 = plVar21;
              plVar15 = DAT_1e5dd769a00;
              while (plVar9 = plVar21, cVar11 == '\0') {
                bVar6 = DAT_1e5dd76a2f8 <= *(int *)((longlong)plVar9 + 0x1c);
                plVar21 = plVar9;
                plVar24 = plVar9;
                if (!bVar6) {
                  plVar21 = plVar9 + 2;
                  plVar24 = plVar15;
                }
                uStack_260 = (uint)bVar6;
                cVar11 = *(char *)(*plVar21 + 0x19);
                plVar21 = (longlong *)*plVar21;
                local_268 = plVar9;
                plVar15 = plVar24;
              }
              if ((*(char *)((longlong)plVar15 + 0x19) != '\0') ||
                 (DAT_1e5dd76a2f8 < *(int *)((longlong)plVar15 + 0x1c))) {
                if (DAT_1e5dd769a08 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc2d740();
                }
                local_1e8 = &DAT_1e5dd769a00;
                local_1e0 = 0;
                puVar22 = (undefined8 *)FUN_1e5dd09bee4(0x28);
                *(int *)((longlong)puVar22 + 0x1c) = DAT_1e5dd76a2f8;
                *(undefined4 *)(puVar22 + 4) = 0;
                *puVar22 = plVar16;
                puVar22[1] = plVar16;
                puVar22[2] = plVar16;
                *(undefined2 *)(puVar22 + 3) = 0;
                local_1e0 = 0;
                plVar15 = (longlong *)FUN_1e5dcc2e560(&DAT_1e5dd769a00,&local_268,puVar22);
              }
              iVar12 = (int)plVar15[4];
              if (iVar12 < 1) {
                iVar12 = *(int *)(lVar25 + 0x118 + lVar27);
              }
              *(int *)(plVar15 + 4) = iVar12 + -1;
              if (iVar12 + -1 < 1) goto LAB_1e5dcd934e9;
            }
            iVar12 = *(int *)(lVar25 + 0x110 + lVar27);
            if ((iVar12 < 0) ||
               (iVar26 = (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b,
               iVar26 <= iVar12)) goto LAB_1e5dcd934e9;
            do {
              iVar8 = iVar12 + 1;
              if (*(int *)((longlong)iVar12 * 0x1a0 + 0x14c + DAT_1e5dd76b590) < 0) break;
              iVar12 = iVar8;
            } while (iVar8 < iVar26);
            goto LAB_1e5dcd92d4d;
          }
          if (iVar12 == 0xd) {
            DAT_1e5dd2fa998 = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd7693ed = 1;
            DAT_1e5dd76b5a8 = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            _DAT_1e5dd76b6c8 = *(undefined8 *)(lVar25 + 0xa0 + DAT_1e5dd76b590);
            DAT_1e5dd76b6d0 = *(undefined4 *)(lVar25 + 0xa8 + DAT_1e5dd76b590);
            _DAT_1e5dd76b730 = *(undefined8 *)(lVar25 + 0x94 + DAT_1e5dd76b590);
            DAT_1e5dd76b738 = *(undefined4 *)(lVar25 + 0x9c + DAT_1e5dd76b590);
            return;
          }
          if (iVar12 == 0xe) {
            DAT_1e5dd2fa98c = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            goto LAB_1e5dcd93316;
          }
          if (iVar12 == 0xf) {
            DAT_1e5dd2fa79c = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            iVar12 = *(int *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd2fa770 = iVar12;
            goto LAB_1e5dcd9331d;
          }
          if (iVar12 == 0x10) {
            fVar31 = *(float *)(lVar25 + 0x24 + DAT_1e5dd76b590);
            iVar12 = *(int *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            if (0.0 < fVar31) {
              DAT_1e5dd2fa7f4 = iVar12;
              DAT_1e5dd76b5cc = fVar31 / 1000.0 + fVar30;
              return;
            }
            DAT_1e5dd76b5cc = 0.0;
            DAT_1e5dd2fa7f4 = -1;
            if (iVar12 < 0) {
              DAT_1e5dd2fa7f4 = -1;
              DAT_1e5dd76b5cc = 0.0;
              return;
            }
            if (iVar26 <= iVar12) {
              DAT_1e5dd2fa7f4 = -1;
              DAT_1e5dd76b5cc = 0.0;
              return;
            }
            DAT_1e5dd76942b = 1;
            DAT_1e5dd76a2f8 = iVar12;
            goto joined_r0x01e5dcd92cb6;
          }
          if (iVar12 == 0x11) {
            DAT_1e5dd2fa774 = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd2fa778 = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            DAT_1e5dd769709 = 1;
            DAT_1e5dd76b648 = *(undefined4 *)(lVar25 + 0x11c + DAT_1e5dd76b590);
            _DAT_1e5dd76b6d8 = *(undefined8 *)(lVar25 + 4 + DAT_1e5dd76b590);
            _DAT_1e5dd76b6e0 = *(undefined4 *)(lVar25 + 0xc + DAT_1e5dd76b590);
            return;
          }
          if (iVar12 == 0x12) {
            DAT_1e5dd2fa780 = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd2fa7f8 = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            DAT_1e5dd43c64e = 1;
            DAT_1e5dd76b6d4 = *(undefined4 *)(lVar25 + 0x120 + DAT_1e5dd76b590);
            return;
          }
          if (iVar12 == 0x13) {
            DAT_1e5dd2fa7c8 = *(float *)(lVar25 + 0x120 + DAT_1e5dd76b590);
            if (DAT_1e5dd2fa7c8 <= 0.0) {
              DAT_1e5dd2fa7c8 = 5.0;
            }
            DAT_1e5dd2fa960 = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            DAT_1e5dd2fa9a0 = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd769428 = 1;
            _DAT_1e5dd76b5f0 = *(undefined8 *)(lVar25 + 0x10 + DAT_1e5dd76b590);
            _DAT_1e5dd76b5f8 = *(undefined4 *)(lVar25 + 0x18 + DAT_1e5dd76b590);
            return;
          }
          if (iVar12 == 0x14) {
            DAT_1e5dd2fa988 = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd2fa994 = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            DAT_1e5dd76967a = 1;
            _DAT_1e5dd76b644 = *(undefined4 *)(lVar25 + 0x1c + DAT_1e5dd76b590);
            return;
          }
          if (iVar12 == 0x15) {
            DAT_1e5dd2fa784 = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            _DAT_1e5dd2fa790 = *(undefined4 *)(lVar25 + 0x120 + DAT_1e5dd76b590);
            DAT_1e5dd2fa99c = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd76967d = 1;
            return;
          }
          if (iVar12 == 0x16) {
            DAT_1e5dd2fa8fc = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd2fa90c = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            DAT_1e5dd7693ef = 1;
            return;
          }
          if (iVar12 == 0x17) {
            DAT_1e5dd2fa7fc = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd2fa9ac = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            DAT_1e5dd769429 = 1;
            return;
          }
          if (iVar12 == 0x18) {
            DAT_1e5dd2fa794 = *(float *)(lVar25 + 0x120 + DAT_1e5dd76b590);
            if (DAT_1e5dd2fa794 < 0.0) {
              DAT_1e5dd2fa794 = 10.0;
            }
            DAT_1e5dd2fa798 = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            DAT_1e5dd2fa904 = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            DAT_1e5dd43c64f = 1;
            return;
          }
          if (iVar12 == 0x19) {
            DAT_1e5dd769678 = 1;
            puVar22 = (undefined8 *)(DAT_1e5dd76b590 + 0x150 + lVar25);
            if (puVar22 != &DAT_1e5dd2fa8d8) {
              puVar2 = puVar22 + 2;
              if (0xf < (ulonglong)puVar22[3]) {
                puVar22 = (undefined8 *)*puVar22;
              }
              FUN_1e5dcc2a700(&DAT_1e5dd2fa8d8,puVar22,*puVar2);
            }
            DAT_1e5dd2fa788 = *(undefined4 *)(lVar25 + 0x114 + lVar27);
            DAT_1e5dd2fa964 = *(undefined4 *)(lVar25 + 0x110 + lVar27);
            return;
          }
          if (iVar12 == 0x1a) {
            DAT_1e5dd76967b = '\0';
            return;
          }
          if (iVar12 == 0x1b) {
            DAT_1e5dd7693eb = 1;
            _DAT_1e5dd76b5b0 = *(undefined8 *)(lVar25 + 0x94 + DAT_1e5dd76b590);
            DAT_1e5dd76b5b8 = *(undefined4 *)(lVar25 + 0x9c + DAT_1e5dd76b590);
            _DAT_1e5dd76b698 = *(undefined8 *)(lVar25 + 0xa0 + DAT_1e5dd76b590);
            DAT_1e5dd76b6a0 = *(undefined4 *)(lVar25 + 0xa8 + DAT_1e5dd76b590);
            puVar22 = (undefined8 *)(DAT_1e5dd76b590 + 0x170 + lVar25);
            if (puVar22 != &DAT_1e5dd2fa7d0) {
              puVar2 = puVar22 + 2;
              if (0xf < (ulonglong)puVar22[3]) {
                puVar22 = (undefined8 *)*puVar22;
              }
              FUN_1e5dcc2a700(&DAT_1e5dd2fa7d0,puVar22,*puVar2);
            }
            DAT_1e5dd2fa7a4 = *(undefined4 *)(lVar25 + 0x114 + lVar27);
            DAT_1e5dd2fa7cc = *(undefined4 *)(lVar25 + 400 + lVar27);
            DAT_1e5dd2fa7f0 = *(undefined4 *)(lVar25 + 0x110 + lVar27);
            return;
          }
          if (iVar12 == 0x1c) {
            DAT_1e5dd7693e9 = 1;
            DAT_1e5dd2fa7a0 = *(float *)(lVar25 + 0x11c + DAT_1e5dd76b590);
            if (DAT_1e5dd2fa7a0 <= 0.0) {
              DAT_1e5dd2fa7a0 = 100.0;
            }
            DAT_1e5dd2fa900 = *(undefined4 *)(lVar25 + 0x110 + DAT_1e5dd76b590);
            DAT_1e5dd2fa9a4 = *(undefined4 *)(lVar25 + 0x114 + DAT_1e5dd76b590);
            puVar22 = (undefined8 *)(DAT_1e5dd76b590 + 0x170 + lVar25);
            if (puVar22 != &DAT_1e5dd2fa7a8) {
              puVar2 = puVar22 + 2;
              if (0xf < (ulonglong)puVar22[3]) {
                puVar22 = (undefined8 *)*puVar22;
              }
              FUN_1e5dcc2a700(&DAT_1e5dd2fa7a8,puVar22,*puVar2);
            }
            DAT_1e5dd2fa78c = *(undefined4 *)(lVar25 + 400 + lVar27);
            return;
          }
          if (iVar12 == 0x1d) goto LAB_1e5dcd936c9;
          if (iVar12 != 0x1e) goto LAB_1e5dcd92e28;
          if ((((DAT_1e5dd3ea8a8 == (longlong *)0x0) || (DAT_1e5dd3ea8a0 == (longlong *)0x0)) ||
              (iVar12 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))(), iVar12 < 0)) ||
             (DAT_1e5dd3ea8a0 == (longlong *)0x0)) {
            local_298 = 0;
            local_290 = 0.0;
          }
          else {
            plVar16 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar12);
            local_298 = 0;
            local_290 = 0.0;
            if ((plVar16 != (longlong *)0x0) &&
               (cVar11 = (**(code **)(*plVar16 + 0x418))(plVar16), cVar11 != '\0')) {
              in_stack_fffffffffffffd48 =
                   CONCAT71((int7)((ulonglong)in_stack_fffffffffffffd48 >> 8),
                            *(undefined1 *)(lVar25 + 0x148 + lVar27));
              cVar11 = FUN_1e5dcd92730(*(undefined4 *)(lVar25 + 400 + lVar27),
                                       lVar27 + 0x170 + lVar25,&local_298,iVar12,
                                       in_stack_fffffffffffffd48);
              if (cVar11 != '\0') {
                local_2a0 = 0;
                pfVar17 = (float *)FUN_1e5dcc07470(plVar16,&local_248);
                fVar32 = (float)local_298 - *pfVar17;
                fVar33 = local_298._4_4_ - pfVar17[1];
                fVar31 = local_290 - pfVar17[2];
                fVar30 = fVar33 * fVar33 + fVar32 * fVar32;
                if (fVar30 < 0.0) {
                  fVar30 = (float)FUN_1e5dd1695e0(fVar30);
                }
                else {
                  fVar30 = SQRT(fVar30);
                }
                fVar30 = (float)FUN_1e5dd166610(-fVar31,fVar30);
                fVar30 = fVar30 * 57.295776;
                local_2a8 = (undefined8 ******)CONCAT44(local_2a8._4_4_,fVar30);
                fVar31 = (float)FUN_1e5dd166610(fVar33,fVar32);
                local_2a8 = (undefined8 ******)CONCAT44(fVar31 * 57.295776,(undefined4)local_2a8);
                local_res10[0] = 89.0;
                local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0xc2b20000);
                pppppppuVar14 = &local_res8;
                if (-89.0 <= fVar30) {
                  pppppppuVar14 = (undefined8 *******)&local_2a8;
                }
                pppppppuVar18 = (undefined8 *******)local_res10;
                if (fVar30 <= 89.0) {
                  pppppppuVar18 = pppppppuVar14;
                }
                uVar34 = *(undefined4 *)pppppppuVar18;
                local_res18[0] = 0x43340000;
                local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0xc3340000);
                local_res10[0] = (float)FUN_1e5dd0c2070(fVar31 * 57.295776,0x43b40000);
                pppppppuVar14 = &local_res8;
                if (-180.0 <= local_res10[0]) {
                  pppppppuVar14 = (undefined8 *******)local_res10;
                }
                pppppppuVar18 = (undefined8 *******)local_res18;
                if (local_res10[0] <= 180.0) {
                  pppppppuVar18 = pppppppuVar14;
                }
                if ((*(char *)(lVar25 + 0x124 + lVar27) != '\0') &&
                   (0.0 < *(float *)(lVar25 + 0x128 + lVar27))) {
                  DAT_1e5dd76b5c0 = CONCAT44(*(undefined4 *)pppppppuVar18,uVar34);
                  _DAT_1e5dd2fa990 = *(float *)(lVar25 + 0x128 + lVar27) / 1000.0;
                  DAT_1e5dd76942f = 0;
                  DAT_1e5dd76967e = *(undefined1 *)(lVar25 + 300 + lVar27);
                  DAT_1e5dd769708 = 1;
                  DAT_1e5dd76b5c8 = 0;
                  return;
                }
                DAT_1e5dd76b6a8 = CONCAT44(*(undefined4 *)pppppppuVar18,uVar34);
                DAT_1e5dd76b6b0 = 0;
                goto LAB_1e5dcd93fdb;
              }
            }
          }
          cVar11 = FUN_1e5dcd92ab0();
        }
        iVar12 = DAT_1e5dd76a2f8;
        if (cVar11 == '\0') {
          return;
        }
        goto LAB_1e5dcd92d4d;
      }
      DAT_1e5dd769818 = *(undefined2 *)(lVar25 + 0xb8 + DAT_1e5dd76b590);
      DAT_1e5dd769788 = *(undefined2 *)(lVar25 + 0xba + DAT_1e5dd76b590);
    }
  }
LAB_1e5dcd92e28:
  cVar11 = FUN_1e5dcd92ab0();
  iVar12 = DAT_1e5dd76a2f8;
  if (cVar11 == '\0') {
    DAT_1e5dd76967b = '\0';
    return;
  }
  goto LAB_1e5dcd92d4d;
LAB_1e5dcd936c9:
  uVar29 = uVar28;
  if ((DAT_1e5dd3ea8a8 == (longlong *)0x0) || (DAT_1e5dd3ea8a0 == (longlong *)0x0)) {
    iVar12 = -1;
  }
  else {
    iVar12 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
    if ((-1 < iVar12) && (DAT_1e5dd3ea8a0 != (longlong *)0x0)) {
      uVar29 = (**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,iVar12);
    }
  }
  local_2a8 = (undefined8 ******)0x0;
  local_2a0 = 0;
  in_stack_fffffffffffffd48 =
       CONCAT71((int7)((ulonglong)in_stack_fffffffffffffd48 >> 8),
                *(undefined1 *)(lVar25 + 0x148 + lVar27));
  cVar11 = FUN_1e5dcd92730(*(undefined4 *)(lVar25 + 400 + lVar27),lVar27 + 0x170 + lVar25,&local_2a8
                           ,iVar12,in_stack_fffffffffffffd48);
  uVar34 = local_2a0;
  ppppppuVar10 = local_2a8;
  if (cVar11 != '\0') {
    DAT_1e5dd76970a = 1;
    DAT_1e5dd2fa908 = DAT_1e5dd76a2f8;
    DAT_1e5dd76942d = 0;
    _DAT_1e5dd76b720 = local_2a8;
    _DAT_1e5dd76b728 = local_2a0;
    _DAT_1e5dd76b6b8 = local_2a8;
    _DAT_1e5dd76b6c0 = local_2a0;
    FUN_1e5dcda21b0();
    FUN_1e5dcd4a740(&DAT_1e5dd769bb0,&local_2a8);
    DAT_1e5dd769ba0 = ppppppuVar10;
    DAT_1e5dd769ba8 = uVar34;
    DAT_1e5dd769c88 = *(undefined1 *)(lVar25 + 0x12d + lVar27);
    DAT_1e5dd769c8c = *(undefined4 *)(lVar25 + 0x130 + lVar27);
    DAT_1e5dd769c90 = *(undefined1 *)(lVar25 + 0x134 + lVar27);
    DAT_1e5dd769c94 = *(float *)(lVar25 + 0x138 + lVar27);
    if (DAT_1e5dd769c94 <= 0.0) {
      DAT_1e5dd769c94 = 40.0;
    }
    DAT_1e5dd769ac0 = 1;
    DAT_1e5dd769ad0 = 1;
    _DAT_1e5dd769b5c = 0x100;
    DAT_1e5dd769c50 = 0;
    if (DAT_1e5dd769bc8 != DAT_1e5dd769bd0) {
      DAT_1e5dd769bd0 = DAT_1e5dd769bc8;
    }
    DAT_1e5dd769b58 = 0;
    DAT_1e5dd769bf8 = 0xfffffffe;
    _DAT_1e5dd76b688 = DAT_1e5dd3d4a74;
    _DAT_1e5dd76b690 = DAT_1e5dd3d4a7c;
    FUN_1e5dcda4d20(uVar29);
    return;
  }
  cVar11 = FUN_1e5dcd92ab0();
  if (cVar11 == '\0') {
    return;
  }
  goto joined_r0x01e5dcd92cb6;
}

