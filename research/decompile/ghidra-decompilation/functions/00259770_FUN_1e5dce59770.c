/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce59770
 * RVA: 0x259770
 * Ghidra symbol: FUN_1e5dce59770
 * Signature: undefined FUN_1e5dce59770(void)
 */

/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_1e5dce59770(undefined8 param_1,undefined8 param_2,ulonglong *param_3,
                         undefined8 *param_4,ulonglong *param_5)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 *******pppppppuVar18;
  longlong *plVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  longlong *plVar24;
  undefined4 uVar25;
  undefined8 *******local_108;
  undefined8 uStack_100;
  longlong *local_f8;
  ulonglong local_f0;
  longlong local_e8 [4];
  undefined8 *******local_c8;
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  undefined8 *******local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined8 *******local_88;
  undefined8 uStack_80;
  longlong *local_78;
  longlong *local_70;
  undefined1 *local_68;
  ulonglong local_60;
  longlong local_58;
  
  uVar25 = FUN_1e5dce576d0(param_1,&local_60,&DAT_1e5dd769eb0);
  uVar11 = local_60;
  *param_5 = local_60;
  uVar20 = param_3[1];
  uVar16 = *param_3;
  if (uVar16 != uVar20) {
    do {
      uVar25 = FUN_1e5dcc10ce0(uVar16);
      uVar16 = uVar16 + 0x20;
    } while (uVar16 != uVar20);
    param_5 = (ulonglong *)*param_3;
    param_3[1] = (ulonglong)param_5;
  }
  lVar21 = DAT_1e5dd769e88;
  iVar7 = (int)uVar11;
  if ((iVar7 < 0) ||
     (param_5 = (ulonglong *)((DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x5555555555555555),
     (int)param_5 <= iVar7)) {
    return (ulonglong)param_5 & 0xffffffffffffff00;
  }
  iVar5 = FUN_1e5dce58740(uVar25,&local_60);
  uStack_80 = 0;
  local_78 = (longlong *)0x0;
  local_70 = (longlong *)0xf;
  local_88 = (undefined8 *******)0x0;
  local_58 = (longlong)iVar7;
  lVar13 = local_58 * 0x18;
  FUN_1e5dcc1e9f0(&local_88,
                  (*(longlong *)(lVar13 + 8 + lVar21) - *(longlong *)(lVar13 + lVar21) >> 2) *
                  -0x5555555555555555);
  puVar23 = *(undefined1 **)(lVar13 + DAT_1e5dd769e88);
  local_68 = *(undefined1 **)(lVar13 + 8 + DAT_1e5dd769e88);
  plVar17 = local_78;
  plVar24 = local_70;
  if (puVar23 == local_68) {
    local_b8 = local_70;
    plVar19 = local_70;
  }
  else {
    do {
      uVar2 = *puVar23;
      if (plVar17 < plVar24) {
        local_78 = (longlong *)((longlong)plVar17 + 1);
        pppppppuVar8 = &local_88;
        if ((longlong *)0xf < plVar24) {
          pppppppuVar8 = local_88;
        }
        *(undefined1 *)((longlong)pppppppuVar8 + (longlong)plVar17) = uVar2;
        *(undefined1 *)((longlong)pppppppuVar8 + 1 + (longlong)plVar17) = 0;
        local_b8 = local_70;
        plVar17 = local_78;
        plVar19 = local_70;
      }
      else {
        local_c0 = plVar17;
        local_b0 = plVar17;
        if (plVar17 == (longlong *)0x7fffffffffffffff) goto LAB_1e5dce5a233;
        plVar17 = (longlong *)((longlong)plVar17 + 1);
        local_b8 = (longlong *)((ulonglong)plVar17 | 0xf);
        if (local_b8 < (longlong *)0x8000000000000000) {
          if ((longlong *)(0x7fffffffffffffff - ((ulonglong)plVar24 >> 1)) < plVar24) {
            local_b8 = (longlong *)0x7fffffffffffffff;
          }
          else {
            plVar19 = (longlong *)((longlong)plVar24 + ((ulonglong)plVar24 >> 1));
            if (local_b8 < plVar19) {
              local_b8 = plVar19;
            }
          }
        }
        else {
          local_b8 = (longlong *)0x7fffffffffffffff;
        }
        plVar19 = local_b8;
        local_c8 = local_88;
        pppppppuVar8 = (undefined8 *******)FUN_1e5dcc108e0((longlong)local_b8 + 1);
        local_78 = plVar17;
        local_70 = plVar19;
        if (plVar24 < (longlong *)0x10) {
          FUN_1e5dd16b4d0(pppppppuVar8,&local_88);
          *(undefined1 *)((longlong)pppppppuVar8 + (longlong)local_b0) = uVar2;
          *(undefined1 *)((longlong)pppppppuVar8 + 1 + (longlong)local_b0) = 0;
          local_88 = pppppppuVar8;
        }
        else {
          FUN_1e5dd16b4d0(pppppppuVar8,local_c8);
          *(undefined1 *)((longlong)pppppppuVar8 + (longlong)local_b0) = uVar2;
          *(undefined1 *)((longlong)pppppppuVar8 + 1 + (longlong)local_b0) = 0;
          if ((0xfff < (longlong)plVar24 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
          goto LAB_1e5dce5a26f;
          thunk_FUN_1e5dcd2e250();
          local_88 = pppppppuVar8;
        }
      }
      puVar23 = puVar23 + 0xc;
      plVar24 = plVar19;
    } while (puVar23 != local_68);
  }
  plVar24 = (longlong *)(longlong)iVar5;
  local_c8 = local_88;
  if (plVar17 < plVar24) {
    uVar16 = 0;
    goto LAB_1e5dce5a1cf;
  }
  local_108 = (undefined8 *******)0x0;
  uStack_100 = 0;
  local_f8 = (longlong *)0x0;
  local_f0 = 0;
  plVar12 = plVar24;
  if (plVar17 < plVar24) {
    plVar12 = plVar17;
  }
  pppppppuVar8 = &local_88;
  if ((longlong *)0xf < plVar19) {
    pppppppuVar8 = local_88;
  }
  if ((longlong *)0x7fffffffffffffff < plVar12) {
LAB_1e5dce5a233:
    local_c8 = local_88;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (plVar12 < (longlong *)0x10) {
    local_f0 = 0xf;
    local_f8 = plVar12;
    FUN_1e5dd16b4d0(&local_108,pppppppuVar8);
    *(undefined1 *)((longlong)&local_108 + (longlong)plVar12) = 0;
  }
  else {
    uVar20 = (ulonglong)plVar12 | 0xf;
    if (uVar20 < 0x8000000000000000) {
      if (uVar20 < 0x16) {
        uVar20 = 0x16;
      }
    }
    else {
      uVar20 = 0x7fffffffffffffff;
    }
    pppppppuVar9 = (undefined8 *******)FUN_1e5dcc108e0(uVar20 + 1);
    local_108 = pppppppuVar9;
    local_f8 = plVar12;
    local_f0 = uVar20;
    FUN_1e5dd16b4d0(pppppppuVar9,pppppppuVar8);
    *(undefined1 *)((longlong)pppppppuVar9 + (longlong)plVar12) = 0;
  }
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0xf;
  local_a8 = (undefined8 *******)0x0;
  FUN_1e5dcc1e9f0(&local_a8,local_58 * 0x20 + 1 + (longlong)plVar24);
  iVar6 = 0;
  pppppppuVar8 = local_a8;
  uVar20 = local_90;
  if (-1 < iVar7) {
    local_68 = (undefined1 *)0x0;
    local_c0 = (longlong *)0x0;
    do {
      uVar16 = local_98;
      pppppppuVar9 = pppppppuVar8;
      uVar14 = uVar20;
      if (0 < (longlong)local_68) {
        if (local_98 < uVar20) {
          pppppppuVar9 = &local_a8;
          if (0xf < uVar20) {
            pppppppuVar9 = pppppppuVar8;
          }
          puVar1 = (undefined2 *)((longlong)pppppppuVar9 + local_98);
          local_98 = local_98 + 1;
          *puVar1 = 10;
          pppppppuVar9 = local_a8;
          uVar14 = local_90;
        }
        else {
          if (local_98 == 0x7fffffffffffffff) goto LAB_1e5dce5a23f;
          uVar14 = local_98 + 1 | 0xf;
          if (uVar14 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (uVar20 >> 1) < uVar20) {
              uVar14 = 0x7fffffffffffffff;
            }
            else {
              uVar22 = (uVar20 >> 1) + uVar20;
              if (uVar14 < uVar22) {
                uVar14 = uVar22;
              }
            }
          }
          else {
            uVar14 = 0x7fffffffffffffff;
          }
          pppppppuVar9 = (undefined8 *******)FUN_1e5dcc108e0(uVar14 + 1);
          local_98 = uVar16 + 1;
          local_90 = uVar14;
          if (uVar20 < 0x10) {
            FUN_1e5dd16b4d0(pppppppuVar9,&local_a8);
            *(undefined2 *)(uVar16 + (longlong)pppppppuVar9) = 10;
            local_a8 = pppppppuVar9;
          }
          else {
            FUN_1e5dd16b4d0(pppppppuVar9,pppppppuVar8);
            *(undefined2 *)(uVar16 + (longlong)pppppppuVar9) = 10;
            pppppppuVar18 = pppppppuVar8;
            if ((0xfff < uVar20 + 1) &&
               (pppppppuVar18 = (undefined8 *******)pppppppuVar8[-1],
               0x1f < (ulonglong)((longlong)pppppppuVar8 + (-8 - (longlong)pppppppuVar18))))
            goto LAB_1e5dce5a245;
            thunk_FUN_1e5dcd2e250(pppppppuVar18);
            local_a8 = pppppppuVar9;
          }
        }
      }
      plVar24 = (longlong *)(DAT_1e5dd769e88 + (longlong)local_c0);
      plVar17 = plVar24 + 1;
      iVar7 = iVar5;
      if (iVar6 != (int)uVar11) {
        iVar7 = (int)(*plVar17 - *plVar24 >> 2) * -0x55555555;
      }
      iVar15 = 0;
      lVar21 = 0;
      pppppppuVar8 = pppppppuVar9;
      uVar20 = uVar14;
      local_b0 = plVar17;
      if (0 < (longlong)iVar7) {
        lVar13 = 0;
        do {
          uVar11 = local_60;
          pppppppuVar8 = local_a8;
          uVar20 = local_90;
          if ((int)(*plVar17 - *plVar24 >> 2) * -0x55555555 <= iVar15) break;
          FUN_1e5dcc29e30(&local_a8,*(undefined1 *)(*plVar24 + lVar13));
          iVar15 = iVar15 + 1;
          lVar21 = lVar21 + 1;
          lVar13 = lVar13 + 0xc;
          uVar11 = local_60;
          pppppppuVar8 = local_a8;
          uVar20 = local_90;
        } while (lVar21 < iVar7);
      }
      iVar6 = iVar6 + 1;
      local_68 = local_68 + 1;
      local_c0 = local_c0 + 3;
    } while (iVar6 <= (int)uVar11);
  }
  uVar16 = 0x7fffffffffffffff;
  cVar4 = FUN_1e5dce55ea0(&local_a8,local_98);
  if ((cVar4 == '\0') && (local_f8 != (longlong *)0x0)) {
    pppppppuVar9 = &local_108;
    if (0xf < local_f0) {
      pppppppuVar9 = local_108;
    }
    uVar14 = 0xffffffffffffffff;
    lVar21 = -1;
    if ((longlong)local_f8 + -1 != -1) {
      lVar21 = (longlong)local_f8 + -1;
    }
    lVar13 = (longlong)pppppppuVar9 + lVar21 + 1;
    lVar21 = thunk_FUN_1e5dd09e520(pppppppuVar9,lVar13,0x2e);
    if (lVar21 == lVar13) {
      uVar22 = 0xffffffffffffffff;
    }
    else {
      uVar22 = lVar21 - (longlong)pppppppuVar9;
    }
    pppppppuVar9 = &local_108;
    if (0xf < local_f0) {
      pppppppuVar9 = local_108;
    }
    if (local_f8 == (longlong *)0x0) {
LAB_1e5dce59eb3:
      plVar17 = local_f8;
      if (uVar22 != 0xffffffffffffffff) {
LAB_1e5dce59ebc:
        FUN_1e5dce561f0(&local_108,uVar22);
        if (*param_3 == param_3[1]) goto LAB_1e5dce5a13b;
        plVar17 = (longlong *)(uVar22 + 1);
        local_e8[0] = 0;
        local_e8[1] = 0;
        if (local_f8 < plVar17) {
LAB_1e5dce5a239:
          local_e8[1] = 0;
          local_e8[0] = 0;
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc20e30();
        }
        if ((longlong)local_f8 - (longlong)plVar17 != 0xffffffffffffffff) {
          uVar14 = (longlong)local_f8 - (longlong)plVar17;
        }
        pppppppuVar9 = &local_108;
        if (0xf < local_f0) {
          pppppppuVar9 = local_108;
        }
        lVar21 = (longlong)pppppppuVar9 + (longlong)plVar17;
        if (0x7fffffffffffffff < uVar14) {
LAB_1e5dce5a23f:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (0xf < uVar14) {
          uVar22 = uVar14 | 0xf;
          if ((uVar22 < 0x8000000000000000) && (uVar16 = uVar22, uVar22 < 0x16)) {
            uVar16 = 0x16;
          }
          lVar13 = FUN_1e5dcc108e0(uVar16 + 1);
          goto LAB_1e5dce59f75;
        }
        local_e8[3] = 0xf;
        local_e8[2] = uVar14;
        FUN_1e5dd16b4d0(local_e8,lVar21);
        *(undefined1 *)((longlong)local_e8 + uVar14) = 0;
        goto LAB_1e5dce59f95;
      }
      for (; plVar17 != (longlong *)0x0; plVar17 = (longlong *)((longlong)plVar17 + -1)) {
        pppppppuVar9 = &local_108;
        if (0xf < local_f0) {
          pppppppuVar9 = local_108;
        }
        bVar3 = *(byte *)((longlong)pppppppuVar9 + -1 + (longlong)plVar17);
        iVar7 = isalnum((uint)bVar3);
        if ((iVar7 == 0) && (bVar3 != 0x5f)) break;
      }
      local_e8[0] = 0;
      local_e8[1] = 0;
      if (local_f8 < plVar17) goto LAB_1e5dce5a239;
      if ((longlong)local_f8 - (longlong)plVar17 != 0xffffffffffffffff) {
        uVar14 = (longlong)local_f8 - (longlong)plVar17;
      }
      pppppppuVar9 = &local_108;
      if (0xf < local_f0) {
        pppppppuVar9 = local_108;
      }
      if (0x7fffffffffffffff < uVar14) goto LAB_1e5dce5a23f;
      local_e8[2] = uVar14;
      if (uVar14 < 0x10) {
        local_e8[3] = 0xf;
        FUN_1e5dd16b4d0(local_e8,(longlong)pppppppuVar9 + (longlong)plVar17);
        *(undefined1 *)((longlong)local_e8 + uVar14) = 0;
      }
      else {
        uVar22 = uVar14 | 0xf;
        if ((uVar22 < 0x8000000000000000) && (uVar16 = uVar22, uVar22 < 0x16)) {
          uVar16 = 0x16;
        }
        lVar21 = FUN_1e5dcc108e0(uVar16 + 1);
        local_e8[0] = lVar21;
        local_e8[3] = uVar16;
        FUN_1e5dd16b4d0(lVar21,(longlong)pppppppuVar9 + (longlong)plVar17);
        *(undefined1 *)(lVar21 + uVar14) = 0;
      }
      uVar25 = FUN_1e5dcc1eb30(param_2,local_e8);
      if (0xf < (ulonglong)local_e8[3]) {
        if ((0xfff < local_e8[3] + 1U) &&
           (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U)) goto LAB_1e5dce5a245;
        uVar25 = thunk_FUN_1e5dcd2e250();
      }
    }
    else {
      lVar21 = -1;
      if ((longlong)local_f8 + -1 != -1) {
        lVar21 = (longlong)local_f8 + -1;
      }
      lVar13 = lVar21 + 1 + (longlong)pppppppuVar9;
      lVar21 = thunk_FUN_1e5dd09e520(pppppppuVar9,lVar13,0x3a);
      if ((lVar21 == lVar13) ||
         (uVar10 = lVar21 - (longlong)pppppppuVar9, uVar10 == 0xffffffffffffffff))
      goto LAB_1e5dce59eb3;
      if ((uVar22 != 0xffffffffffffffff) && (uVar10 <= uVar22)) goto LAB_1e5dce59ebc;
      local_e8[1] = 0;
      local_e8[2] = 6;
      local_e8[3] = 0xf;
      local_e8[0] = 0x797469746e45;
      FUN_1e5dcc38380(param_3,local_e8,1);
      _eh_vector_destructor_iterator_(local_e8,0x20,1,thunk_FUN_1e5dcc10ce0);
      plVar17 = (longlong *)(uVar10 + 1);
      local_e8[0] = 0;
      local_e8[1] = 0;
      if (local_f8 < plVar17) goto LAB_1e5dce5a239;
      if ((longlong)local_f8 - (longlong)plVar17 != 0xffffffffffffffff) {
        uVar14 = (longlong)local_f8 - (longlong)plVar17;
      }
      pppppppuVar9 = &local_108;
      if (0xf < local_f0) {
        pppppppuVar9 = local_108;
      }
      lVar21 = (longlong)pppppppuVar9 + (longlong)plVar17;
      if (0x7fffffffffffffff < uVar14) goto LAB_1e5dce5a23f;
      if (uVar14 < 0x10) {
        local_e8[3] = 0xf;
        local_e8[2] = uVar14;
        FUN_1e5dd16b4d0(local_e8,lVar21);
        *(undefined1 *)((longlong)local_e8 + uVar14) = 0;
      }
      else {
        uVar22 = uVar14 | 0xf;
        if ((uVar22 < 0x8000000000000000) && (uVar16 = uVar22, uVar22 < 0x16)) {
          uVar16 = 0x16;
        }
        lVar13 = FUN_1e5dcc108e0(uVar16 + 1);
LAB_1e5dce59f75:
        local_e8[0] = lVar13;
        local_e8[2] = uVar14;
        local_e8[3] = uVar16;
        FUN_1e5dd16b4d0(lVar13,lVar21);
        *(undefined1 *)(lVar13 + uVar14) = 0;
      }
LAB_1e5dce59f95:
      uVar25 = FUN_1e5dcc1eb30(param_2,local_e8);
      if (0xf < (ulonglong)local_e8[3]) {
        if ((0xfff < local_e8[3] + 1U) &&
           (0x1f < (local_e8[0] - *(longlong *)(local_e8[0] + -8)) - 8U)) {
LAB_1e5dce5a245:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar25 = thunk_FUN_1e5dcd2e250();
      }
    }
    uVar25 = FUN_1e5dce58860(uVar25,uVar11 & 0xffffffff);
    *param_4 = CONCAT44(uVar25,(int)uVar11);
    uVar16 = 1;
  }
  else {
LAB_1e5dce5a13b:
    uVar16 = 0;
  }
  if (0xf < uVar20) {
    if ((0xfff < uVar20 + 1) &&
       (0x1f < (ulonglong)((longlong)pppppppuVar8 + (-8 - (longlong)pppppppuVar8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < local_f0) {
    if ((0xfff < local_f0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
LAB_1e5dce5a26f:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_f8 = (longlong *)0x0;
  local_f0 = 0xf;
  local_108 = (undefined8 *******)((ulonglong)local_108 & 0xffffffffffffff00);
  plVar19 = local_b8;
LAB_1e5dce5a1cf:
  if ((longlong *)0xf < plVar19) {
    pppppppuVar8 = local_c8;
    if ((0xfff < (longlong)plVar19 + 1U) &&
       (pppppppuVar8 = (undefined8 *******)local_c8[-1],
       0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)pppppppuVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar8);
  }
  return uVar16;
}

