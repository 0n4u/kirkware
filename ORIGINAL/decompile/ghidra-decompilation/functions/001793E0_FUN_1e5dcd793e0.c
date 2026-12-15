/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd793e0
 * RVA: 0x1793E0
 * Ghidra symbol: FUN_1e5dcd793e0
 * Signature: undefined FUN_1e5dcd793e0(void)
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_1e5dcd793e0(undefined8 param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined1 *puVar17;
  char *******pppppppcVar18;
  undefined8 *******pppppppuVar19;
  ulonglong uVar20;
  undefined1 *puVar21;
  ulonglong uVar22;
  longlong lVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 local_res18;
  undefined8 local_res20;
  char *******local_128;
  undefined8 ******ppppppuStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  undefined8 local_108 [2];
  ulonglong local_f8;
  ulonglong local_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  undefined8 *******local_c8;
  longlong lStack_c0;
  longlong local_b8;
  ulonglong uStack_b0;
  undefined8 *******local_a8 [2];
  ulonglong local_98;
  ulonglong local_90;
  longlong local_88;
  longlong local_80;
  
  iVar6 = (*DAT_1e5dd3ea700)();
  iVar7 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
  if ((iVar7 != 0) && (0 < iVar6)) {
    dVar24 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    FUN_1e5dcc52a80(local_a8,param_1,1);
    FUN_1e5dcc55ed0(param_1,DAT_1e5dd76b540);
    (*DAT_1e5dd3ea590)(param_1,(double)(int)dVar24);
    FUN_1e5dcc58280(1);
    iVar7 = (*DAT_1e5dd3ea4b0)(param_1);
    if (iVar7 == 0) {
      FUN_1e5dcc58280(0);
      iVar7 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
      if (iVar7 == 0) {
        FUN_1e5dcc55e80(param_1,1);
      }
      else {
        FUN_1e5dcc557e0(local_108,param_1,0xffffffff);
        FUN_1e5dcc55e80(param_1,1);
        local_res18 = 0;
        local_res20 = 0;
        cVar5 = FUN_1e5dcd79030(param_1,&local_res18);
        if (cVar5 != '\0') {
          uVar25 = FUN_1e5dcc57020(&local_88);
          if (DAT_1e5dd3ea0bd != '\0') {
            lVar23 = local_88;
            lVar14 = local_80;
            if (DAT_1e5dd76b568 != (undefined8 *)0x0) {
              if ((DAT_1e5dd76b568[10] == 0) &&
                 ((undefined8 ********)(DAT_1e5dd76b568 + 8) != local_a8)) {
                pppppppuVar19 = local_a8;
                if (0xf < local_90) {
                  pppppppuVar19 = local_a8[0];
                }
                uVar25 = FUN_1e5dcc2a700(DAT_1e5dd76b568 + 8,pppppppuVar19,local_98);
              }
              plVar9 = (longlong *)FUN_1e5dcd8b120(uVar25,DAT_1e5dd76b568);
              if ((ulonglong)((plVar9[1] - *plVar9 >> 5) * -0x5555555555555555) < 0x14) {
                FUN_1e5dcd8a5a0(&DAT_1e5dd26c0c8);
                lVar23 = *plVar9;
                lVar14 = plVar9[1];
                if ((lVar23 != lVar14) &&
                   (cVar5 = FUN_1e5dcd8a500(lVar14 + -0x40,DAT_1e5dd76b568 + 4), cVar5 != '\0')) {
                  uVar25 = FUN_1e5dcc28fc0(&local_128,
                                           (lVar14 - lVar23 >> 5) * -0x5555555555555555 + 1);
                  puVar10 = (ulonglong *)FUN_1e5dcc20e50(uVar25,0," (variation ",0xc);
                  local_e8 = *puVar10;
                  uStack_e0 = puVar10[1];
                  local_d8 = puVar10[2];
                  uStack_d0 = puVar10[3];
                  puVar10[2] = 0;
                  puVar10[3] = 0xf;
                  *(undefined1 *)puVar10 = 0;
                  plVar11 = (longlong *)FUN_1e5dcc2a7f0(&local_e8,&DAT_1e5dd25fc48,1);
                  local_c8 = (undefined8 *******)*plVar11;
                  lStack_c0 = plVar11[1];
                  local_b8 = plVar11[2];
                  uStack_b0 = plVar11[3];
                  plVar11[2] = 0;
                  plVar11[3] = 0xf;
                  *(undefined1 *)plVar11 = 0;
                  pppppppuVar19 = &local_c8;
                  if (0xf < uStack_b0) {
                    pppppppuVar19 = local_c8;
                  }
                  FUN_1e5dcc2a7f0(DAT_1e5dd76b568,pppppppuVar19,local_b8);
                  if (0xf < uStack_b0) {
                    FUN_1e5dcc11830(&local_c8,local_c8);
                  }
                  if (0xf < uStack_d0) {
                    FUN_1e5dcc11830(&local_e8,local_e8);
                  }
                  local_d8 = 0;
                  uStack_d0 = 0xf;
                  local_e8 = local_e8 & 0xffffffffffffff00;
                  FUN_1e5dcc10ce0(&local_128);
                }
                FUN_1e5dcd8b260(plVar9,DAT_1e5dd76b568);
              }
              plVar9 = (longlong *)FUN_1e5dcc0ede0(&DAT_1e5dd7699c0,&local_e8,&DAT_1e5dd2fa730);
              uVar25 = extraout_XMM0_Qa;
              if (*plVar9 != DAT_1e5dd7699c8) {
                uVar25 = FUN_1e5dcd6a680("incoming",&DAT_1e5dd2fa730);
              }
              FUN_1e5dcd8b080(uVar25,0);
              lVar23 = local_88;
              lVar14 = local_80;
            }
            for (; lVar4 = local_80, bVar2 = lVar23 != local_80, local_80 = lVar14, bVar2;
                lVar23 = lVar23 + 0x28) {
              uVar25 = *(undefined8 *)(lVar23 + 0x20);
              local_118 = 0xc;
              uStack_110 = 0xf;
              local_128 = (char *******)0x656365522e74656e;
              ppppppuStack_120 = (undefined8 ******)0x64657669;
              cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar25,&local_128);
              uVar20 = local_98;
              if (cVar5 != '\0') {
                local_128 = (char *******)0x0;
                ppppppuStack_120 = (undefined8 ******)0x0;
                local_118 = 0;
                uStack_110 = 0;
                pppppppuVar19 = local_a8;
                if (0xf < local_90) {
                  pppppppuVar19 = local_a8[0];
                }
                if (0x7fffffffffffffff < local_98) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05ce0();
                }
                if (local_98 < 0x10) {
                  local_118 = local_98;
                  uStack_110 = 0xf;
                  local_128 = (char *******)*pppppppuVar19;
                  ppppppuStack_120 = pppppppuVar19[1];
                }
                else {
                  uVar22 = local_98 | 0xf;
                  if (uVar22 < 0x8000000000000000) {
                    if (uVar22 < 0x16) {
                      uVar22 = 0x16;
                    }
                  }
                  else {
                    uVar22 = 0x7fffffffffffffff;
                  }
                  local_128 = (char *******)FUN_1e5dcc108e0(uVar22 + 1);
                  local_118 = uVar20;
                  uStack_110 = uVar22;
                  FUN_1e5dd16b4d0(local_128,pppppppuVar19,uVar20 + 1);
                }
                FUN_1e5dcc55850(uVar25,&local_128);
                uVar12 = FUN_1e5dcc0f400(&local_128,&DAT_1e5dd2fa730);
                FUN_1e5dcc55850(uVar25,uVar12);
                local_b8 = 0xc;
                uStack_b0 = 0xf;
                local_c8 = (undefined8 *******)0x656365522e74656e;
                lStack_c0 = 0x64657669;
                FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar25,&local_c8,2);
              }
              lVar14 = local_80;
              local_80 = lVar4;
            }
          }
          puVar13 = (undefined8 *)FUN_1e5dd09bee4(0x60);
          puVar13[7] = 0;
          *puVar13 = 0;
          puVar13[1] = 0;
          uVar20 = 0;
          puVar13[2] = 0;
          puVar13[3] = 0xf;
          *(undefined1 *)puVar13 = 0;
          puVar13[4] = 0;
          puVar13[5] = 0;
          puVar13[6] = 0;
          puVar13[8] = 0;
          puVar13[9] = 0;
          puVar13[10] = 0;
          puVar13[0xb] = 0xf;
          *(undefined1 *)(puVar13 + 8) = 0;
          puVar15 = DAT_1e5dd76b568;
          if (DAT_1e5dd76b568 != (undefined8 *)0x0) {
            puVar1 = DAT_1e5dd76b568 + 8;
            DAT_1e5dd76b568 = puVar13;
            FUN_1e5dcc10ce0(puVar1);
            FUN_1e5dcc2a450(puVar15 + 4);
            FUN_1e5dcc10ce0(puVar15);
            thunk_FUN_1e5dcd2e250(puVar15,0x60);
            puVar13 = DAT_1e5dd76b568;
          }
          DAT_1e5dd76b568 = puVar13;
          if (DAT_1e5dd76b568 != local_108) {
            puVar21 = (undefined1 *)local_108;
            if (0xf < local_f0) {
              puVar21 = (undefined1 *)CONCAT71(local_108[0]._1_7_,(undefined1)local_108[0]);
            }
            FUN_1e5dcc2a700(DAT_1e5dd76b568,puVar21,local_f8);
          }
          uVar3 = local_f0;
          uVar22 = local_f8;
          puVar15 = DAT_1e5dd76b568;
          puVar21 = (undefined1 *)CONCAT71(local_108[0]._1_7_,(undefined1)local_108[0]);
          puVar17 = (undefined1 *)local_108;
          if (0xf < local_f0) {
            puVar17 = puVar21;
          }
          uVar16 = 0xcbf29ce484222325;
          if (local_f8 != 0) {
            do {
              uVar16 = (uVar16 ^ (byte)puVar17[uVar20]) * 0x100000001b3;
              uVar20 = uVar20 + 1;
            } while (uVar20 < local_f8);
          }
          lVar23 = *(longlong *)(DAT_1e5dd7698c8 + 8 + (uVar16 & DAT_1e5dd7698e0) * 0x10);
          if (lVar23 != DAT_1e5dd7698b8) {
            lVar14 = *(longlong *)(DAT_1e5dd7698c8 + (uVar16 & DAT_1e5dd7698e0) * 0x10);
            while( true ) {
              puVar13 = (undefined8 *)(lVar23 + 0x10);
              if (0xf < *(ulonglong *)(lVar23 + 0x28)) {
                puVar13 = (undefined8 *)*puVar13;
              }
              puVar17 = (undefined1 *)local_108;
              if (0xf < uVar3) {
                puVar17 = puVar21;
              }
              if ((uVar22 == *(ulonglong *)(lVar23 + 0x20)) &&
                 ((uVar22 == 0 || (iVar7 = memcmp(puVar17,puVar13,uVar22), iVar7 == 0))))
              goto LAB_1e5dcd79a62;
              if (lVar23 == lVar14) break;
              lVar23 = *(longlong *)(lVar23 + 8);
            }
          }
          lVar23 = 0;
LAB_1e5dcd79a62:
          lVar14 = DAT_1e5dd7698b8;
          if (lVar23 != 0) {
            lVar14 = lVar23;
          }
          if (lVar14 != DAT_1e5dd7698b8) {
            *(undefined1 *)((longlong)puVar15 + 0x39) = 1;
          }
          FUN_1e5dcd6a940(&local_c8,local_108);
          FUN_1e5dcd8a680();
          for (lVar23 = local_88; lVar23 != local_80; lVar23 = lVar23 + 0x28) {
            uVar25 = *(undefined8 *)(lVar23 + 0x20);
            local_118 = 0xe;
            uStack_110 = 0xf;
            local_128 = (char *******)0x646165522e74656e;
            ppppppuStack_120 = (undefined8 ******)0x726564616548;
            cVar5 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar25,&local_128);
            uVar20 = local_98;
            if (cVar5 != '\0') {
              local_128 = (char *******)0x0;
              ppppppuStack_120 = (undefined8 ******)0x0;
              local_118 = 0;
              uStack_110 = 0;
              pppppppuVar19 = local_a8;
              if (0xf < local_90) {
                pppppppuVar19 = local_a8[0];
              }
              if (0x7fffffffffffffff < local_98) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_98 < 0x10) {
                local_118 = local_98;
                uStack_110 = 0xf;
                local_128 = (char *******)*pppppppuVar19;
                ppppppuStack_120 = pppppppuVar19[1];
              }
              else {
                uVar22 = local_98 | 0xf;
                if (uVar22 < 0x8000000000000000) {
                  if (uVar22 < 0x16) {
                    uVar22 = 0x16;
                  }
                }
                else {
                  uVar22 = 0x7fffffffffffffff;
                }
                local_128 = (char *******)FUN_1e5dcc108e0(uVar22 + 1);
                local_118 = uVar20;
                uStack_110 = uVar22;
                FUN_1e5dd16b4d0(local_128,pppppppuVar19,uVar20 + 1);
              }
              FUN_1e5dcc55850(uVar25,&local_128);
              uVar20 = local_f8;
              local_128 = (char *******)0x0;
              ppppppuStack_120 = (undefined8 ******)0x0;
              local_118 = 0;
              uStack_110 = 0;
              puVar15 = local_108;
              if (0xf < local_f0) {
                puVar15 = (undefined8 *)CONCAT71(local_108[0]._1_7_,(undefined1)local_108[0]);
              }
              if (0x7fffffffffffffff < local_f8) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05ce0();
              }
              if (local_f8 < 0x10) {
                local_118 = local_f8;
                uStack_110 = 0xf;
                local_128 = (char *******)*puVar15;
                ppppppuStack_120 = (undefined8 ******)puVar15[1];
              }
              else {
                uVar22 = local_f8 | 0xf;
                if (uVar22 < 0x8000000000000000) {
                  if (uVar22 < 0x16) {
                    uVar22 = 0x16;
                  }
                }
                else {
                  uVar22 = 0x7fffffffffffffff;
                }
                local_128 = (char *******)FUN_1e5dcc108e0(uVar22 + 1);
                local_118 = uVar20;
                uStack_110 = uVar22;
                FUN_1e5dd16b4d0(local_128,puVar15,uVar20 + 1);
              }
              FUN_1e5dcc55850(uVar25,&local_128);
              (*DAT_1e5dd3ea590)(uVar25);
              (*DAT_1e5dd3ea590)(uVar25);
              local_d8 = 0xe;
              uStack_d0 = 0xf;
              local_e8 = 0x646165522e74656e;
              uStack_e0 = 0x726564616548;
              FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar25,&local_e8);
            }
          }
          cVar5 = FUN_1e5dcd79130(local_108);
          if (cVar5 == '\0') {
            DAT_1e5dd3ea0bd = '\x01';
            puVar21 = (undefined1 *)local_108;
            if (0xf < local_f0) {
              puVar21 = (undefined1 *)CONCAT71(local_108[0]._1_7_,(undefined1)local_108[0]);
            }
            FUN_1e5dcc2a700(&DAT_1e5dd2fa730,puVar21);
          }
          else {
            *(undefined1 *)((longlong)DAT_1e5dd76b568 + 0x39) = 1;
            iVar7 = 0;
            do {
              FUN_1e5dcc55ed0(param_1,DAT_1e5dd76b548);
              FUN_1e5dcc58280(1);
              iVar8 = (*DAT_1e5dd3ea4b0)(param_1,0,2);
              if (iVar8 != 0) {
                FUN_1e5dcc58280(0);
                break;
              }
              FUN_1e5dcc58280(0);
              iVar8 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
              if ((iVar8 == 0) || (iVar8 = (*DAT_1e5dd3ea130)(param_1,0xfffffffe), iVar8 == 0)) {
                FUN_1e5dcc55e80(param_1,2);
                break;
              }
              (*DAT_1e5dd3ea128)(param_1,0xfffffffe);
              dVar24 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
              FUN_1e5dcc55e80(param_1,2);
              if (dVar24 <= 0.0) break;
              if (dVar24 <= 32.0) {
                uVar20 = (ulonglong)dVar24;
              }
              else {
                uVar20 = 0x20;
              }
              FUN_1e5dcc55ed0(param_1,DAT_1e5dd3ea690);
              (*DAT_1e5dd3ea590)(param_1,(double)(uVar20 & 0xffffffff));
              FUN_1e5dcc58280(1);
              iVar8 = (*DAT_1e5dd3ea4b0)(param_1,1,1);
              if (iVar8 != 0) {
                FUN_1e5dcc58280(0);
                FUN_1e5dcc55e80(param_1,1);
                break;
              }
              FUN_1e5dcc58280(0);
              FUN_1e5dcc55e80(param_1,1);
              iVar7 = iVar7 + 1;
            } while (iVar7 < 0x10000);
            uVar25 = FUN_1e5dcd8a5a0("// blocked");
            plVar9 = (longlong *)FUN_1e5dcd8b120(uVar25,DAT_1e5dd76b568);
            uVar25 = extraout_XMM0_Qa_00;
            if ((ulonglong)((plVar9[1] - *plVar9 >> 5) * -0x5555555555555555) < 0x14) {
              uVar25 = FUN_1e5dcd8b260(plVar9,DAT_1e5dd76b568);
            }
            FUN_1e5dcd8b080(uVar25,0);
            local_128 = (char *******)0x0;
            ppppppuStack_120 = (undefined8 ******)0x0;
            local_118 = 0;
            uStack_110 = 0;
            local_128 = (char *******)FUN_1e5dcc108e0(0x20);
            local_118 = 0x13;
            uStack_110 = 0x1f;
            *local_128 = (char ******)0x6567676f6c74656e;
            local_128[1] = (char ******)0x5f6b636f6c625f72;
            *(undefined2 *)(local_128 + 2) = 0x6f6c;
            *(char *)((longlong)local_128 + 0x12) = 'g';
            *(char *)((longlong)local_128 + 0x13) = '\0';
            plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_e8);
            cVar5 = *(char *)(*plVar9 + 0x30);
            if (0xf < uStack_110) {
              if ((0xfff < uStack_110 + 1) &&
                 ((char *)0x1f < (char *)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            if (cVar5 != '\0') {
              local_b8 = 8;
              uStack_b0 = 0xf;
              local_c8 = (undefined8 *******)0x2064656b636f6c62;
              lStack_c0 = 0;
              puVar21 = (undefined1 *)local_108;
              if (0xf < local_f0) {
                puVar21 = (undefined1 *)CONCAT71(local_108[0]._1_7_,(undefined1)local_108[0]);
              }
              puVar15 = (undefined8 *)FUN_1e5dcc2a7f0(&local_c8,puVar21);
              local_128 = (char *******)*puVar15;
              ppppppuStack_120 = (undefined8 ******)puVar15[1];
              local_118 = puVar15[2];
              uStack_110 = puVar15[3];
              puVar15[2] = 0;
              puVar15[3] = 0xf;
              *(undefined1 *)puVar15 = 0;
              if (0xf < uStack_b0) {
                if ((0xfff < uStack_b0 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
              pppppppcVar18 = (char *******)&local_128;
              if (0xf < uStack_110) {
                pppppppcVar18 = local_128;
              }
              FUN_1e5dce7cd20(pppppppcVar18,0);
              if (0xf < uStack_110) {
                if ((0xfff < uStack_110 + 1) &&
                   ((char *)0x1f < (char *)((longlong)local_128 + (-8 - (longlong)local_128[-1]))))
                {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
            }
            FUN_1e5dcc55e80(param_1,1);
            (*DAT_1e5dd3ea590)(param_1);
          }
          FUN_1e5dcc0eac0(&local_88);
        }
        if (0xf < local_f0) {
          if ((0xfff < local_f0 + 1) &&
             (0x1f < (CONCAT71(local_108[0]._1_7_,(undefined1)local_108[0]) -
                     *(longlong *)(CONCAT71(local_108[0]._1_7_,(undefined1)local_108[0]) + -8)) - 8U
             )) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_f8 = 0;
        local_f0 = 0xf;
        local_108[0]._0_1_ = 0;
      }
    }
    else {
      FUN_1e5dcc58280(0);
    }
    if (0xf < local_90) {
      if ((0xfff < local_90 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a8[0] + (-8 - (longlong)local_a8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return iVar6;
}

