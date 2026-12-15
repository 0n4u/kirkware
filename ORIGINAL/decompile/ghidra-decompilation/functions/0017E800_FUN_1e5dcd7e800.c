/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd7e800
 * RVA: 0x17E800
 * Ghidra symbol: FUN_1e5dcd7e800
 * Signature: undefined FUN_1e5dcd7e800(void)
 */

undefined1
FUN_1e5dcd7e800(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  double dVar1;
  longlong ***ppplVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  longlong ****pppplVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  longlong ****pppplVar11;
  char *pcVar12;
  double dVar13;
  double dVar14;
  ulonglong uVar15;
  undefined8 ****ppppuVar16;
  double dVar17;
  longlong lVar18;
  double dVar19;
  longlong lVar20;
  ulonglong _Size;
  ulonglong uVar21;
  double dVar22;
  double dVar23;
  byte bVar24;
  ulonglong uVar25;
  undefined8 local_res8;
  longlong ***local_118 [2];
  double local_108;
  ulonglong local_100;
  double local_f8;
  undefined4 local_f0 [2];
  double local_e8;
  double local_e0;
  undefined8 ***local_d8;
  undefined8 uStack_d0;
  double local_c8;
  double dStack_c0;
  double local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined4 *local_90;
  float local_88 [20];
  
  local_res8 = param_1;
  uVar7 = FUN_1e5dcc0f400(&local_d8,param_3);
  FUN_1e5dcd7dec0(local_118,uVar7);
  if (local_108 != 0.0) {
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    if ((((ulonglong)local_108 < 2) ||
        (pppplVar8 = (longlong ****)
                     thunk_FUN_1e5dd09e170(pppplVar11,(longlong ****)((longlong)pppplVar11 + 2)),
        pppplVar8 == (longlong ****)((longlong)pppplVar11 + 2))) || (pppplVar8 != pppplVar11)) {
      pppplVar11 = local_118;
      if (0xf < local_100) {
        pppplVar11 = (longlong ****)local_118[0];
      }
      if ((((ulonglong)local_108 < 2) ||
          (pppplVar8 = (longlong ****)
                       thunk_FUN_1e5dd09e170(pppplVar11,(longlong ****)((longlong)pppplVar11 + 2)),
          pppplVar8 == (longlong ****)((longlong)pppplVar11 + 2))) || (pppplVar8 != pppplVar11)) {
        local_f0[0] = (*DAT_1e5dd3ea140)(local_res8);
        local_a0 = &local_res8;
        local_98 = param_4;
        local_90 = local_f0;
        pppplVar11 = local_118;
        if (0xf < local_100) {
          pppplVar11 = (longlong ****)local_118[0];
        }
        if (((9 < (ulonglong)local_108) &&
            (pppplVar8 = (longlong ****)
                         thunk_FUN_1e5dd09e170
                                   (pppplVar11,(longlong ****)((longlong)pppplVar11 + 10),
                                    "net.Start("),
            pppplVar8 != (longlong ****)((longlong)pppplVar11 + 10))) && (pppplVar8 == pppplVar11))
        {
          uStack_d0 = 0;
          local_c8 = 0.0;
          dStack_c0 = 7.4109846876187e-323;
          local_d8 = (undefined8 ***)0x0;
          dVar17 = 7.4109846876187e-323;
          if (10 < (ulonglong)local_108) {
            pppplVar11 = local_118;
            if (0xf < local_100) {
              pppplVar11 = (longlong ****)local_118[0];
            }
            if (*(char *)((longlong)pppplVar11 + 10) == '\"') {
              dVar22 = 5.43472210425371e-323;
              local_c8 = 0.0;
              local_d8 = (undefined8 ****)0x0;
              dVar13 = 0.0;
              if (0xb < (ulonglong)local_108) {
                do {
                  ppppuVar10 = (undefined8 ****)local_d8;
                  dVar23 = (double)((longlong)dVar22 + 1);
                  pppplVar11 = local_118;
                  if (0xf < local_100) {
                    pppplVar11 = (longlong ****)local_118[0];
                  }
                  cVar4 = *(char *)((longlong)dVar22 + (longlong)pppplVar11);
                  if (cVar4 == '\\') {
                    if ((ulonglong)local_108 <= (ulonglong)dVar23) goto LAB_1e5dcd7f0f7;
                    dVar22 = (double)((longlong)dVar22 + 2);
                    pppplVar11 = local_118;
                    if (0xf < local_100) {
                      pppplVar11 = (longlong ****)local_118[0];
                    }
                    bVar24 = *(byte *)((longlong)pppplVar11 + (longlong)dVar23);
                    dVar23 = dVar22;
                    if (bVar24 == 0x6e) {
                      if ((ulonglong)dVar13 < (ulonglong)dVar17) {
                        local_c8 = (double)((longlong)dVar13 + 1);
                        ppppuVar10 = &local_d8;
                        if (0xf < (ulonglong)dVar17) {
                          ppppuVar10 = (undefined8 ****)local_d8;
                        }
                        *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar13) = 10;
                        dVar14 = local_c8;
                        dVar19 = dStack_c0;
                        goto LAB_1e5dcd7f1ec;
                      }
                      if (dVar13 == NAN) goto LAB_1e5dcd80998;
                      dVar14 = (double)((longlong)dVar13 + 1);
                      dVar19 = (double)((ulonglong)dVar14 | 0xf);
                      if ((ulonglong)dVar19 < 0x8000000000000000) {
                        if (0x7fffffffffffffff - ((ulonglong)dVar17 >> 1) < (ulonglong)dVar17) {
                          dVar19 = NAN;
                        }
                        else {
                          dVar1 = (double)(((ulonglong)dVar17 >> 1) + (longlong)dVar17);
                          if ((ulonglong)dVar19 < (ulonglong)dVar1) {
                            dVar19 = dVar1;
                          }
                        }
                      }
                      else {
                        dVar19 = NAN;
                      }
                      ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0((longlong)dVar19 + 1);
                      local_c8 = dVar14;
                      dStack_c0 = dVar19;
                      if ((ulonglong)dVar17 < 0x10) {
                        FUN_1e5dd16b4d0(ppppuVar9,&local_d8);
                        *(undefined2 *)((longlong)ppppuVar9 + (longlong)dVar13) = 10;
                        goto LAB_1e5dcd7f1da;
                      }
                      FUN_1e5dd16b4d0(ppppuVar9,ppppuVar10);
                      *(undefined2 *)((longlong)ppppuVar9 + (longlong)dVar13) = 10;
                      goto LAB_1e5dcd7eadd;
                    }
                    if (bVar24 != 0x74) {
                      if (bVar24 == 0x72) {
                        if ((ulonglong)dVar17 <= (ulonglong)dVar13) {
                          if (dVar13 == NAN) goto LAB_1e5dcd80998;
                          dVar14 = (double)((longlong)dVar13 + 1);
                          dVar19 = (double)((ulonglong)dVar14 | 0xf);
                          if ((ulonglong)dVar19 < 0x8000000000000000) {
                            if (0x7fffffffffffffff - ((ulonglong)dVar17 >> 1) < (ulonglong)dVar17) {
                              dVar19 = NAN;
                            }
                            else {
                              dVar1 = (double)((longlong)dVar17 + ((ulonglong)dVar17 >> 1));
                              if ((ulonglong)dVar19 < (ulonglong)dVar1) {
                                dVar19 = dVar1;
                              }
                            }
                          }
                          else {
                            dVar19 = NAN;
                          }
                          ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0((longlong)dVar19 + 1);
                          local_c8 = dVar14;
                          dStack_c0 = dVar19;
                          if (0xf < (ulonglong)dVar17) {
                            FUN_1e5dd16b4d0(ppppuVar9,ppppuVar10);
                            *(undefined2 *)((longlong)ppppuVar9 + (longlong)dVar13) = 0xd;
                            goto LAB_1e5dcd7eadd;
                          }
                          FUN_1e5dd16b4d0(ppppuVar9,&local_d8);
                          *(undefined2 *)((longlong)ppppuVar9 + (longlong)dVar13) = 0xd;
                          goto LAB_1e5dcd7f1da;
                        }
                        local_c8 = (double)((longlong)dVar13 + 1);
                        ppppuVar10 = &local_d8;
                        if (0xf < (ulonglong)dVar17) {
                          ppppuVar10 = (undefined8 ****)local_d8;
                        }
                        *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar13) = 0xd;
                        dVar14 = local_c8;
                        dVar19 = dStack_c0;
                      }
                      else if (bVar24 == 0x22) {
                        if ((ulonglong)dVar17 <= (ulonglong)dVar13) {
                          if (dVar13 == NAN) goto LAB_1e5dcd80998;
                          dVar14 = (double)((longlong)dVar13 + 1);
                          dVar19 = (double)((ulonglong)dVar14 | 0xf);
                          if ((ulonglong)dVar19 < 0x8000000000000000) {
                            if (0x7fffffffffffffff - ((ulonglong)dVar17 >> 1) < (ulonglong)dVar17) {
                              dVar19 = NAN;
                            }
                            else {
                              dVar1 = (double)(((ulonglong)dVar17 >> 1) + (longlong)dVar17);
                              if ((ulonglong)dVar19 < (ulonglong)dVar1) {
                                dVar19 = dVar1;
                              }
                            }
                          }
                          else {
                            dVar19 = NAN;
                          }
                          ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0((longlong)dVar19 + 1);
                          local_c8 = dVar14;
                          dStack_c0 = dVar19;
                          if (0xf < (ulonglong)dVar17) {
                            FUN_1e5dd16b4d0(ppppuVar9,ppppuVar10);
                            *(undefined2 *)((longlong)dVar13 + (longlong)ppppuVar9) = 0x22;
                            goto LAB_1e5dcd7eadd;
                          }
                          FUN_1e5dd16b4d0(ppppuVar9,&local_d8);
                          *(undefined2 *)((longlong)dVar13 + (longlong)ppppuVar9) = 0x22;
                          goto LAB_1e5dcd7f1da;
                        }
                        local_c8 = (double)((longlong)dVar13 + 1);
                        ppppuVar10 = &local_d8;
                        if (0xf < (ulonglong)dVar17) {
                          ppppuVar10 = (undefined8 ****)local_d8;
                        }
                        *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar13) = 0x22;
                        dVar14 = local_c8;
                        dVar19 = dStack_c0;
                      }
                      else if (bVar24 == 0x5c) {
                        if ((ulonglong)dVar17 <= (ulonglong)dVar13) {
                          if (dVar13 == NAN) goto LAB_1e5dcd80998;
                          dVar14 = (double)((longlong)dVar13 + 1);
                          dVar19 = (double)((ulonglong)dVar14 | 0xf);
                          if ((ulonglong)dVar19 < 0x8000000000000000) {
                            if (0x7fffffffffffffff - ((ulonglong)dVar17 >> 1) < (ulonglong)dVar17) {
                              dVar19 = NAN;
                            }
                            else {
                              dVar1 = (double)((longlong)dVar17 + ((ulonglong)dVar17 >> 1));
                              if ((ulonglong)dVar19 < (ulonglong)dVar1) {
                                dVar19 = dVar1;
                              }
                            }
                          }
                          else {
                            dVar19 = NAN;
                          }
                          ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0((longlong)dVar19 + 1);
                          local_c8 = dVar14;
                          dStack_c0 = dVar19;
                          if (0xf < (ulonglong)dVar17) {
                            FUN_1e5dd16b4d0(ppppuVar9,ppppuVar10);
                            *(undefined2 *)((longlong)ppppuVar9 + (longlong)dVar13) = 0x5c;
                            goto LAB_1e5dcd7eadd;
                          }
                          FUN_1e5dd16b4d0(ppppuVar9,&local_d8);
                          *(undefined2 *)((longlong)ppppuVar9 + (longlong)dVar13) = 0x5c;
                          goto LAB_1e5dcd7f1da;
                        }
                        local_c8 = (double)((longlong)dVar13 + 1);
                        ppppuVar10 = &local_d8;
                        if (0xf < (ulonglong)dVar17) {
                          ppppuVar10 = (undefined8 ****)local_d8;
                        }
                        *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar13) = 0x5c;
                        dVar14 = local_c8;
                        dVar19 = dStack_c0;
                      }
                      else {
                        iVar5 = isdigit((uint)bVar24);
                        if (iVar5 == 0) {
                          if ((ulonglong)dVar13 < (ulonglong)dVar17) goto LAB_1e5dcd7eefb;
                          local_f8 = dVar13;
                          local_e0 = dVar13;
                          if (dVar13 == NAN) goto LAB_1e5dcd80998;
                          dVar14 = (double)((longlong)dVar13 + 1);
                          dVar19 = (double)((ulonglong)dVar14 | 0xf);
                          if ((ulonglong)dVar19 < 0x8000000000000000) {
                            if (0x7fffffffffffffff - ((ulonglong)dVar17 >> 1) < (ulonglong)dVar17) {
                              dVar19 = NAN;
                            }
                            else {
                              dVar23 = (double)(((ulonglong)dVar17 >> 1) + (longlong)dVar17);
                              if ((ulonglong)dVar19 < (ulonglong)dVar23) {
                                dVar19 = dVar23;
                              }
                            }
                          }
                          else {
                            dVar19 = NAN;
                          }
                          ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0((longlong)dVar19 + 1);
                          local_c8 = dVar14;
                          dStack_c0 = dVar19;
                          if (0xf < (ulonglong)dVar17) {
                            FUN_1e5dd16b4d0(ppppuVar9,ppppuVar10);
                            *(byte *)((longlong)local_f8 + (longlong)ppppuVar9) = bVar24;
                            *(undefined1 *)((longlong)local_f8 + 1U + (longlong)ppppuVar9) = 0;
                            goto LAB_1e5dcd7efc0;
                          }
                          FUN_1e5dd16b4d0(ppppuVar9,&local_d8);
                          *(byte *)((longlong)local_f8 + (longlong)ppppuVar9) = bVar24;
                          *(undefined1 *)((longlong)local_f8 + 1U + (longlong)ppppuVar9) = 0;
                          local_d8 = ppppuVar9;
                        }
                        else {
                          bVar24 = bVar24 - 0x30;
                          iVar5 = 1;
                          do {
                            if ((ulonglong)local_108 <= (ulonglong)dVar22) break;
                            pppplVar11 = local_118;
                            if (0xf < local_100) {
                              pppplVar11 = (longlong ****)local_118[0];
                            }
                            iVar6 = isdigit((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar22)
                                           );
                            if (iVar6 == 0) break;
                            pppplVar11 = local_118;
                            if (0xf < local_100) {
                              pppplVar11 = (longlong ****)local_118[0];
                            }
                            bVar24 = *(char *)((longlong)pppplVar11 + (longlong)dVar22) +
                                     (bVar24 * '\x05' + -0x18) * '\x02';
                            dVar22 = (double)((longlong)dVar22 + 1);
                            iVar5 = iVar5 + 1;
                          } while (iVar5 < 3);
                          if ((ulonglong)dVar13 < (ulonglong)dVar17) {
LAB_1e5dcd7eefb:
                            local_c8 = (double)((longlong)dVar13 + 1);
                            ppppuVar9 = &local_d8;
                            if (0xf < (ulonglong)dVar17) {
                              ppppuVar9 = ppppuVar10;
                            }
                            *(byte *)((longlong)ppppuVar9 + (longlong)dVar13) = bVar24;
                            *(undefined1 *)((longlong)ppppuVar9 + (longlong)dVar13 + 1U) = 0;
                            dVar14 = local_c8;
                            dVar19 = dStack_c0;
                          }
                          else {
                            local_f8 = dVar13;
                            local_e0 = dVar13;
                            if (dVar13 == NAN) goto LAB_1e5dcd80998;
                            dVar14 = (double)((longlong)dVar13 + 1);
                            dVar19 = (double)((ulonglong)dVar14 | 0xf);
                            if ((ulonglong)dVar19 < 0x8000000000000000) {
                              if (0x7fffffffffffffff - ((ulonglong)dVar17 >> 1) < (ulonglong)dVar17)
                              {
                                dVar19 = NAN;
                              }
                              else {
                                dVar23 = (double)(((ulonglong)dVar17 >> 1) + (longlong)dVar17);
                                if ((ulonglong)dVar19 < (ulonglong)dVar23) {
                                  dVar19 = dVar23;
                                }
                              }
                            }
                            else {
                              dVar19 = NAN;
                            }
                            ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0((longlong)dVar19 + 1);
                            local_c8 = dVar14;
                            dStack_c0 = dVar19;
                            if ((ulonglong)dVar17 < 0x10) {
                              FUN_1e5dd16b4d0(ppppuVar9,&local_d8);
                              *(byte *)((longlong)ppppuVar9 + (longlong)local_e0) = bVar24;
                              *(undefined1 *)((longlong)ppppuVar9 + (longlong)local_e0 + 1U) = 0;
                              local_d8 = ppppuVar9;
                            }
                            else {
                              FUN_1e5dd16b4d0(ppppuVar9,ppppuVar10);
                              *(byte *)((longlong)ppppuVar9 + (longlong)local_e0) = bVar24;
                              *(undefined1 *)((longlong)ppppuVar9 + (longlong)local_e0 + 1U) = 0;
LAB_1e5dcd7efc0:
                              dVar14 = (double)((longlong)dVar13 + 1);
                              ppppuVar16 = ppppuVar10;
                              if ((0xfff < (longlong)dVar17 + 1U) &&
                                 (ppppuVar16 = (undefined8 ****)ppppuVar10[-1],
                                 0x1f < (ulonglong)
                                        ((longlong)ppppuVar10 + (-8 - (longlong)ppppuVar16))))
                              goto LAB_1e5dcd8097f;
                              thunk_FUN_1e5dcd2e250(ppppuVar16);
                              local_d8 = ppppuVar9;
                            }
                          }
                        }
                      }
                      goto LAB_1e5dcd7f1ec;
                    }
                    if ((ulonglong)dVar13 < (ulonglong)dVar17) {
                      local_c8 = (double)((longlong)dVar13 + 1);
                      ppppuVar10 = &local_d8;
                      if (0xf < (ulonglong)dVar17) {
                        ppppuVar10 = (undefined8 ****)local_d8;
                      }
                      *(undefined2 *)((longlong)dVar13 + (longlong)ppppuVar10) = 9;
                      dVar14 = local_c8;
                      dVar19 = dStack_c0;
                      goto LAB_1e5dcd7f1ec;
                    }
                    if (dVar13 == NAN) goto LAB_1e5dcd80998;
                    dVar14 = (double)((longlong)dVar13 + 1);
                    dVar19 = (double)((ulonglong)dVar14 | 0xf);
                    if ((ulonglong)dVar19 < 0x8000000000000000) {
                      if (0x7fffffffffffffff - ((ulonglong)dVar17 >> 1) < (ulonglong)dVar17) {
                        dVar19 = NAN;
                      }
                      else {
                        dVar1 = (double)((longlong)dVar17 + ((ulonglong)dVar17 >> 1));
                        if ((ulonglong)dVar19 < (ulonglong)dVar1) {
                          dVar19 = dVar1;
                        }
                      }
                    }
                    else {
                      dVar19 = NAN;
                    }
                    ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0((longlong)dVar19 + 1);
                    local_c8 = dVar14;
                    dStack_c0 = dVar19;
                    if (0xf < (ulonglong)dVar17) {
                      FUN_1e5dd16b4d0(ppppuVar9,ppppuVar10);
                      *(undefined2 *)((longlong)ppppuVar9 + (longlong)dVar13) = 9;
                      goto LAB_1e5dcd7eadd;
                    }
                    FUN_1e5dd16b4d0(ppppuVar9,&local_d8);
                    *(undefined2 *)((longlong)ppppuVar9 + (longlong)dVar13) = 9;
LAB_1e5dcd7f1da:
                    local_d8 = ppppuVar9;
                    dVar14 = (double)((longlong)dVar13 + 1);
                    dVar22 = dVar23;
                  }
                  else {
                    if (cVar4 == '\"') {
                      if ((ulonglong)dVar23 < (ulonglong)local_108) goto LAB_1e5dcd7f212;
                      break;
                    }
LAB_1e5dcd7f0f7:
                    dVar22 = dVar23;
                    if ((ulonglong)dVar17 <= (ulonglong)dVar13) {
                      local_f8 = dVar13;
                      local_e0 = dVar13;
                      if (dVar13 == NAN) {
LAB_1e5dcd80998:
                    /* WARNING: Subroutine does not return */
                        FUN_1e5dcc05ce0();
                      }
                      dVar14 = (double)((longlong)dVar13 + 1);
                      dVar19 = (double)((ulonglong)dVar14 | 0xf);
                      if ((ulonglong)dVar19 < 0x8000000000000000) {
                        if (0x7fffffffffffffff - ((ulonglong)dVar17 >> 1) < (ulonglong)dVar17) {
                          dVar19 = NAN;
                        }
                        else {
                          dVar1 = (double)((longlong)dVar17 + ((ulonglong)dVar17 >> 1));
                          if ((ulonglong)dVar19 < (ulonglong)dVar1) {
                            dVar19 = dVar1;
                          }
                        }
                      }
                      else {
                        dVar19 = NAN;
                      }
                      ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0((longlong)dVar19 + 1);
                      local_c8 = dVar14;
                      dStack_c0 = dVar19;
                      if ((ulonglong)dVar17 < 0x10) {
                        FUN_1e5dd16b4d0(ppppuVar9,&local_d8);
                        *(char *)((longlong)ppppuVar9 + (longlong)local_f8) = cVar4;
                        *(undefined1 *)((longlong)ppppuVar9 + (longlong)local_f8 + 1U) = 0;
                        goto LAB_1e5dcd7f1da;
                      }
                      FUN_1e5dd16b4d0(ppppuVar9,ppppuVar10);
                      *(char *)((longlong)ppppuVar9 + (longlong)local_f8) = cVar4;
                      *(undefined1 *)((longlong)ppppuVar9 + (longlong)local_f8 + 1U) = 0;
LAB_1e5dcd7eadd:
                      ppppuVar16 = ppppuVar10;
                      if ((0xfff < (longlong)dVar17 + 1U) &&
                         (ppppuVar16 = (undefined8 ****)ppppuVar10[-1],
                         0x1f < (ulonglong)((longlong)ppppuVar10 + (-8 - (longlong)ppppuVar16)))) {
LAB_1e5dcd8097f:
                    /* WARNING: Subroutine does not return */
                        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                      }
                      thunk_FUN_1e5dcd2e250(ppppuVar16);
                      dVar23 = dVar22;
                      goto LAB_1e5dcd7f1da;
                    }
                    local_c8 = (double)((longlong)dVar13 + 1);
                    ppppuVar10 = &local_d8;
                    if (0xf < (ulonglong)dVar17) {
                      ppppuVar10 = (undefined8 ****)local_d8;
                    }
                    *(char *)((longlong)ppppuVar10 + (longlong)dVar13) = cVar4;
                    *(undefined1 *)((longlong)ppppuVar10 + (longlong)dVar13 + 1U) = 0;
                    dVar14 = local_c8;
                    dVar19 = dStack_c0;
                  }
LAB_1e5dcd7f1ec:
                  dVar13 = dVar14;
                  ppppuVar10 = (undefined8 ****)local_d8;
                  dVar17 = dVar19;
                } while ((ulonglong)dVar22 < (ulonglong)local_108);
                goto LAB_1e5dcd7f2ab;
              }
            }
          }
          local_d8 = (undefined8 ****)0x0;
          local_c8 = 0.0;
          ppppuVar10 = (undefined8 ****)local_d8;
          goto LAB_1e5dcd7f2ab;
        }
        pppplVar11 = local_118;
        if (0xf < local_100) {
          pppplVar11 = (longlong ****)local_118[0];
        }
        if ((((local_108 != 8.89318162514244e-323) ||
             (*pppplVar11 != (longlong ***)0x646e65532e74656e)) ||
            (pppplVar11[1] != (longlong ***)0x7265767265536f54)) ||
           (*(short *)(pppplVar11 + 2) != 0x2928)) {
          pppplVar11 = local_118;
          if (0xf < local_100) {
            pppplVar11 = (longlong ****)local_118[0];
          }
          if ((((ulonglong)local_108 < 0x11) ||
              (pppplVar8 = (longlong ****)
                           thunk_FUN_1e5dd09e170
                                     (pppplVar11,(longlong ****)((longlong)pppplVar11 + 0x11)),
              pppplVar8 == (longlong ****)((longlong)pppplVar11 + 0x11))) ||
             (pppplVar8 != pppplVar11)) {
            pppplVar11 = local_118;
            if (0xf < local_100) {
              pppplVar11 = (longlong ****)local_118[0];
            }
            dVar17 = 6.91691904177745e-323;
            if ((((ulonglong)local_108 < 0xe) ||
                (pppplVar8 = (longlong ****)
                             thunk_FUN_1e5dd09e170
                                       (pppplVar11,(longlong ****)((longlong)pppplVar11 + 0xe),
                                        "net.WriteBool("),
                pppplVar8 == (longlong ****)((longlong)pppplVar11 + 0xe))) ||
               (pppplVar8 != pppplVar11)) {
              pppplVar11 = local_118;
              if (0xf < local_100) {
                pppplVar11 = (longlong ****)local_118[0];
              }
              if ((((ulonglong)local_108 < 0xd) ||
                  (pppplVar8 = (longlong ****)
                               thunk_FUN_1e5dd09e170
                                         (pppplVar11,(longlong ****)((longlong)pppplVar11 + 0xd),
                                          "net.WriteBit("),
                  pppplVar8 == (longlong ****)((longlong)pppplVar11 + 0xd))) ||
                 (pppplVar8 != pppplVar11)) {
                pppplVar11 = local_118;
                if (0xf < local_100) {
                  pppplVar11 = (longlong ****)local_118[0];
                }
                if ((((ulonglong)local_108 < 0xe) ||
                    (pppplVar8 = (longlong ****)
                                 thunk_FUN_1e5dd09e170
                                           (pppplVar11,(longlong ****)((longlong)pppplVar11 + 0xe),
                                            "net.WriteUInt("),
                    pppplVar8 == (longlong ****)((longlong)pppplVar11 + 0xe))) ||
                   (pppplVar8 != pppplVar11)) {
                  pppplVar11 = local_118;
                  if (0xf < local_100) {
                    pppplVar11 = (longlong ****)local_118[0];
                  }
                  if ((((ulonglong)local_108 < 0xd) ||
                      (pppplVar8 = (longlong ****)
                                   thunk_FUN_1e5dd09e170
                                             (pppplVar11,(longlong ****)((longlong)pppplVar11 + 0xd)
                                              ,"net.WriteInt("),
                      pppplVar8 == (longlong ****)((longlong)pppplVar11 + 0xd))) ||
                     (pppplVar8 != pppplVar11)) {
                    pppplVar11 = local_118;
                    if (0xf < local_100) {
                      pppplVar11 = (longlong ****)local_118[0];
                    }
                    if (((0xf < (ulonglong)local_108) &&
                        (pppplVar8 = (longlong ****)
                                     thunk_FUN_1e5dd09e170
                                               (pppplVar11,pppplVar11 + 2,"net.WriteString("),
                        pppplVar8 != pppplVar11 + 2)) && (pppplVar8 == pppplVar11)) {
                      local_b8 = 7.90505033345994e-323;
                      uStack_d0 = 0;
                      local_c8 = 0.0;
                      dStack_c0 = 7.4109846876187e-323;
                      local_d8 = (undefined8 ****)0x0;
                      cVar4 = FUN_1e5dcd7dff0(local_118,&local_b8,&local_d8);
                      if ((cVar4 != '\0') &&
                         (dVar17 = local_b8, (ulonglong)local_b8 < (ulonglong)local_108)) {
                        do {
                          pppplVar11 = local_118;
                          if (0xf < local_100) {
                            pppplVar11 = (longlong ****)local_118[0];
                          }
                          iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
                          if (iVar5 == 0) {
                            if ((ulonglong)dVar17 < (ulonglong)local_108) {
                              pppplVar11 = local_118;
                              if (0xf < local_100) {
                                pppplVar11 = (longlong ****)local_118[0];
                              }
                              if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ')') {
                                ppppuVar10 = &local_d8;
                                if (0xf < (ulonglong)dStack_c0) {
                                  ppppuVar10 = (undefined8 ****)local_d8;
                                }
                                (*DAT_1e5dd3ea558)(local_res8,ppppuVar10,local_c8);
                                uVar3 = FUN_1e5dcd809c0(&local_a0,DAT_1e5dd3ea6a0);
                                goto LAB_1e5dcd7fabd;
                              }
                            }
                            break;
                          }
                          dVar17 = (double)((longlong)dVar17 + 1);
                        } while ((ulonglong)dVar17 < (ulonglong)local_108);
                      }
                      FUN_1e5dcc2a700(param_4,"bad net.WriteString");
                      (*DAT_1e5dd3ea148)(local_res8,local_f0[0]);
                      uVar3 = 0;
LAB_1e5dcd7fabd:
                      FUN_1e5dcc10ce0(&local_d8);
                      goto LAB_1e5dcd80907;
                    }
                    pppplVar11 = local_118;
                    if (0xf < local_100) {
                      pppplVar11 = (longlong ****)local_118[0];
                    }
                    if ((((ulonglong)local_108 < 0xf) ||
                        (pppplVar8 = (longlong ****)
                                     thunk_FUN_1e5dd09e170
                                               (pppplVar11,
                                                (longlong ****)((longlong)pppplVar11 + 0xf),
                                                "net.WriteFloat("),
                        pppplVar8 == (longlong ****)((longlong)pppplVar11 + 0xf))) ||
                       (pppplVar8 != pppplVar11)) {
                      pppplVar11 = local_118;
                      if (0xf < local_100) {
                        pppplVar11 = (longlong ****)local_118[0];
                      }
                      if ((((ulonglong)local_108 < 0x10) ||
                          (pppplVar8 = (longlong ****)
                                       thunk_FUN_1e5dd09e170
                                                 (pppplVar11,pppplVar11 + 2,"net.WriteDouble("),
                          pppplVar8 == pppplVar11 + 2)) || (pppplVar8 != pppplVar11)) {
                        pppplVar11 = local_118;
                        if (0xf < local_100) {
                          pppplVar11 = (longlong ****)local_118[0];
                        }
                        if (((0x16 < (ulonglong)local_108) &&
                            (pppplVar8 = (longlong ****)
                                         thunk_FUN_1e5dd09e170
                                                   (pppplVar11,
                                                    (longlong ****)((longlong)pppplVar11 + 0x17),
                                                    "net.WriteVector(Vector("),
                            pppplVar8 != (longlong ****)((longlong)pppplVar11 + 0x17))) &&
                           (pppplVar8 == pppplVar11)) {
                          local_f8 = 1.13635098543487e-322;
                          local_b8 = 0.0;
                          local_e0 = 0.0;
                          local_e8 = 0.0;
                          cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_b8);
                          if ((cVar4 != '\0') &&
                             (dVar17 = local_f8, (ulonglong)local_f8 < (ulonglong)local_108)) {
                            do {
                              pppplVar11 = local_118;
                              if (0xf < local_100) {
                                pppplVar11 = (longlong ****)local_118[0];
                              }
                              iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 +
                                                             (longlong)dVar17));
                              if (iVar5 == 0) {
                                if ((ulonglong)dVar17 < (ulonglong)local_108) {
                                  pppplVar11 = local_118;
                                  if (0xf < local_100) {
                                    pppplVar11 = (longlong ****)local_118[0];
                                  }
                                  if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ',') {
                                    local_f8 = (double)((longlong)dVar17 + 1);
                                    cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_e0);
                                    if ((cVar4 != '\0') &&
                                       (dVar17 = local_f8,
                                       (ulonglong)local_f8 < (ulonglong)local_108))
                                    goto LAB_1e5dcd7fe30;
                                  }
                                }
                                break;
                              }
                              dVar17 = (double)((longlong)dVar17 + 1);
                            } while ((ulonglong)dVar17 < (ulonglong)local_108);
                          }
                          goto LAB_1e5dcd7fdda;
                        }
                        pppplVar11 = local_118;
                        if (0xf < local_100) {
                          pppplVar11 = (longlong ****)local_118[0];
                        }
                        if (((0x14 < (ulonglong)local_108) &&
                            (pppplVar8 = (longlong ****)
                                         thunk_FUN_1e5dd09e170
                                                   (pppplVar11,
                                                    (longlong ****)((longlong)pppplVar11 + 0x15),
                                                    "net.WriteAngle(Angle("),
                            pppplVar8 != (longlong ****)((longlong)pppplVar11 + 0x15))) &&
                           (pppplVar8 == pppplVar11)) {
                          local_f8 = 1.03753785626662e-322;
                          local_e8 = 0.0;
                          local_b8 = 0.0;
                          local_e0 = 0.0;
                          cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_e8);
                          if ((cVar4 != '\0') &&
                             (dVar17 = local_f8, (ulonglong)local_f8 < (ulonglong)local_108)) {
                            do {
                              pppplVar11 = local_118;
                              if (0xf < local_100) {
                                pppplVar11 = (longlong ****)local_118[0];
                              }
                              iVar5 = isspace((uint)*(byte *)((longlong)dVar17 +
                                                             (longlong)pppplVar11));
                              if (iVar5 == 0) {
                                if ((ulonglong)dVar17 < (ulonglong)local_108) {
                                  pppplVar11 = local_118;
                                  if (0xf < local_100) {
                                    pppplVar11 = (longlong ****)local_118[0];
                                  }
                                  if (*(char *)((longlong)dVar17 + (longlong)pppplVar11) == ',') {
                                    local_f8 = (double)((longlong)dVar17 + 1);
                                    cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_b8);
                                    if ((cVar4 != '\0') &&
                                       (dVar17 = local_f8,
                                       (ulonglong)local_f8 < (ulonglong)local_108))
                                    goto LAB_1e5dcd80103;
                                  }
                                }
                                break;
                              }
                              dVar17 = (double)((longlong)dVar17 + 1);
                            } while ((ulonglong)dVar17 < (ulonglong)local_108);
                          }
                          goto LAB_1e5dcd800a8;
                        }
                        pppplVar11 = local_118;
                        if (0xf < local_100) {
                          pppplVar11 = (longlong ****)local_118[0];
                        }
                        if (0x17 < (ulonglong)local_108) {
                          dVar17 = 1.18575755001899e-322;
                          pppplVar8 = (longlong ****)
                                      thunk_FUN_1e5dd09e170
                                                (pppplVar11,pppplVar11 + 3,
                                                 "net.WriteMatrix(Matrix({");
                          if ((pppplVar8 != pppplVar11 + 3) && (pppplVar8 == pppplVar11)) {
                            local_88[0] = 0.0;
                            local_88[1] = 0.0;
                            local_88[2] = 0.0;
                            local_88[3] = 0.0;
                            local_88[4] = 0.0;
                            local_88[5] = 0.0;
                            local_88[6] = 0.0;
                            local_88[7] = 0.0;
                            local_88[8] = 0.0;
                            local_88[9] = 0.0;
                            local_88[10] = 0.0;
                            local_88[0xb] = 0.0;
                            local_88[0xc] = 0.0;
                            local_88[0xd] = 0.0;
                            local_88[0xe] = 0.0;
                            local_88[0xf] = 0.0;
                            lVar18 = 0;
                            do {
                              if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd80378;
                              while( true ) {
                                pppplVar11 = local_118;
                                if (0xf < local_100) {
                                  pppplVar11 = (longlong ****)local_118[0];
                                }
                                iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 +
                                                               (longlong)dVar17));
                                if (iVar5 == 0) break;
                                dVar17 = (double)((longlong)dVar17 + 1);
                                if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd80378;
                              }
                              if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd80378;
                              pppplVar11 = local_118;
                              if (0xf < local_100) {
                                pppplVar11 = (longlong ****)local_118[0];
                              }
                              if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) != '{')
                              goto LAB_1e5dcd80378;
                              local_f8 = (double)((longlong)dVar17 + 1);
                              lVar20 = 0;
                              do {
                                local_e8 = 0.0;
                                cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_e8);
                                if (cVar4 == '\0') goto LAB_1e5dcd80378;
                                local_88[lVar20 + lVar18 * 4] = (float)local_e8;
                                if (lVar20 != 3) {
                                  dVar17 = local_f8;
                                  if ((ulonglong)local_108 <= (ulonglong)local_f8)
                                  goto LAB_1e5dcd80378;
                                  while( true ) {
                                    pppplVar11 = local_118;
                                    if (0xf < local_100) {
                                      pppplVar11 = (longlong ****)local_118[0];
                                    }
                                    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 +
                                                                   (longlong)dVar17));
                                    if (iVar5 == 0) break;
                                    dVar17 = (double)((longlong)dVar17 + 1);
                                    if ((ulonglong)local_108 <= (ulonglong)dVar17)
                                    goto LAB_1e5dcd80378;
                                  }
                                  if ((ulonglong)local_108 <= (ulonglong)dVar17)
                                  goto LAB_1e5dcd80378;
                                  pppplVar11 = local_118;
                                  if (0xf < local_100) {
                                    pppplVar11 = (longlong ****)local_118[0];
                                  }
                                  if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) != ',')
                                  goto LAB_1e5dcd80378;
                                  local_f8 = (double)((longlong)dVar17 + 1);
                                }
                                lVar20 = lVar20 + 1;
                              } while (lVar20 < 4);
                              dVar17 = local_f8;
                              if ((ulonglong)local_108 <= (ulonglong)local_f8) goto LAB_1e5dcd80378;
                              while( true ) {
                                pppplVar11 = local_118;
                                if (0xf < local_100) {
                                  pppplVar11 = (longlong ****)local_118[0];
                                }
                                iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 +
                                                               (longlong)dVar17));
                                if (iVar5 == 0) break;
                                dVar17 = (double)((longlong)dVar17 + 1);
                                if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd80378;
                              }
                              if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd80378;
                              pppplVar11 = local_118;
                              if (0xf < local_100) {
                                pppplVar11 = (longlong ****)local_118[0];
                              }
                              if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) != '}')
                              goto LAB_1e5dcd80378;
                              dVar17 = (double)((longlong)dVar17 + 1);
                              if (lVar18 != 3) {
                                if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd80378;
                                while( true ) {
                                  pppplVar11 = local_118;
                                  if (0xf < local_100) {
                                    pppplVar11 = (longlong ****)local_118[0];
                                  }
                                  iVar5 = isspace((uint)*(byte *)((longlong)dVar17 +
                                                                 (longlong)pppplVar11));
                                  if (iVar5 == 0) break;
                                  dVar17 = (double)((longlong)dVar17 + 1);
                                  if ((ulonglong)local_108 <= (ulonglong)dVar17)
                                  goto LAB_1e5dcd80378;
                                }
                                if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd80378;
                                pppplVar11 = local_118;
                                if (0xf < local_100) {
                                  pppplVar11 = (longlong ****)local_118[0];
                                }
                                if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) != ',')
                                goto LAB_1e5dcd80378;
                                dVar17 = (double)((longlong)dVar17 + 1);
                              }
                              lVar18 = lVar18 + 1;
                            } while (lVar18 < 4);
                            if ((ulonglong)dVar17 < (ulonglong)local_108) {
                              do {
                                pppplVar11 = local_118;
                                if (0xf < local_100) {
                                  pppplVar11 = (longlong ****)local_118[0];
                                }
                                iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 +
                                                               (longlong)dVar17));
                                if (iVar5 == 0) {
                                  if ((ulonglong)dVar17 < (ulonglong)local_108) {
                                    pppplVar11 = local_118;
                                    if (0xf < local_100) {
                                      pppplVar11 = (longlong ****)local_118[0];
                                    }
                                    if ((*(char *)((longlong)pppplVar11 + (longlong)dVar17) == '}')
                                       && (dVar17 = (double)((longlong)dVar17 + 1),
                                          (ulonglong)dVar17 < (ulonglong)local_108))
                                    goto LAB_1e5dcd805f0;
                                  }
                                  break;
                                }
                                dVar17 = (double)((longlong)dVar17 + 1);
                              } while ((ulonglong)dVar17 < (ulonglong)local_108);
                            }
                            goto LAB_1e5dcd80378;
                          }
                        }
                        pppplVar11 = local_118;
                        if (0xf < local_100) {
                          pppplVar11 = (longlong ****)local_118[0];
                        }
                        if (((0xd < (ulonglong)local_108) &&
                            (pppplVar8 = (longlong ****)
                                         thunk_FUN_1e5dd09e170
                                                   (pppplVar11,
                                                    (longlong ****)((longlong)pppplVar11 + 0xe),
                                                    "net.WriteData("),
                            pppplVar8 != (longlong ****)((longlong)pppplVar11 + 0xe))) &&
                           (pppplVar8 == pppplVar11)) {
                          local_f8 = 6.91691904177745e-323;
                          uStack_d0 = 0;
                          local_c8 = 0.0;
                          dStack_c0 = 7.4109846876187e-323;
                          local_d8 = (undefined8 ****)0x0;
                          local_e8 = 0.0;
                          cVar4 = FUN_1e5dcd7dff0(local_118,&local_f8,&local_d8);
                          if ((cVar4 != '\0') &&
                             (dVar17 = local_f8, (ulonglong)local_f8 < (ulonglong)local_108)) {
                            do {
                              pppplVar11 = local_118;
                              if (0xf < local_100) {
                                pppplVar11 = (longlong ****)local_118[0];
                              }
                              iVar5 = isspace((uint)*(byte *)((longlong)dVar17 +
                                                             (longlong)pppplVar11));
                              if (iVar5 == 0) {
                                if ((ulonglong)dVar17 < (ulonglong)local_108) {
                                  pppplVar11 = local_118;
                                  if (0xf < local_100) {
                                    pppplVar11 = (longlong ****)local_118[0];
                                  }
                                  if (*(char *)((longlong)dVar17 + (longlong)pppplVar11) == ',') {
                                    local_f8 = (double)((longlong)dVar17 + 1);
                                    cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_e8);
                                    if ((cVar4 != '\0') &&
                                       (dVar17 = local_f8,
                                       (ulonglong)local_f8 < (ulonglong)local_108))
                                    goto LAB_1e5dcd80851;
                                  }
                                }
                                break;
                              }
                              dVar17 = (double)((longlong)dVar17 + 1);
                            } while ((ulonglong)dVar17 < (ulonglong)local_108);
                          }
                          goto LAB_1e5dcd807b8;
                        }
                        pcVar12 = "unsupported net line";
                      }
                      else {
                        local_b8 = 7.90505033345994e-323;
                        local_e0 = 0.0;
                        cVar4 = FUN_1e5dcd7e2d0(local_118,&local_b8,&local_e0);
                        if ((cVar4 != '\0') &&
                           (dVar17 = local_b8, (ulonglong)local_b8 < (ulonglong)local_108)) {
                          do {
                            pppplVar11 = local_118;
                            if (0xf < local_100) {
                              pppplVar11 = (longlong ****)local_118[0];
                            }
                            iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17)
                                           );
                            if (iVar5 == 0) {
                              if ((ulonglong)dVar17 < (ulonglong)local_108) {
                                pppplVar11 = local_118;
                                if (0xf < local_100) {
                                  pppplVar11 = (longlong ****)local_118[0];
                                }
                                if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ')') {
                                  (*DAT_1e5dd3ea590)(local_res8,local_e0);
                                  uVar7 = DAT_1e5dd3ea728;
                                  goto LAB_1e5dcd7f65f;
                                }
                              }
                              break;
                            }
                            dVar17 = (double)((longlong)dVar17 + 1);
                          } while ((ulonglong)dVar17 < (ulonglong)local_108);
                        }
                        pcVar12 = "bad net.WriteDouble";
                      }
                    }
                    else {
                      local_b8 = 7.4109846876187e-323;
                      local_e0 = 0.0;
                      cVar4 = FUN_1e5dcd7e2d0(local_118,&local_b8,&local_e0);
                      if ((cVar4 != '\0') &&
                         (dVar17 = local_b8, (ulonglong)local_b8 < (ulonglong)local_108)) {
                        do {
                          pppplVar11 = local_118;
                          if (0xf < local_100) {
                            pppplVar11 = (longlong ****)local_118[0];
                          }
                          iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
                          if (iVar5 == 0) {
                            if ((ulonglong)dVar17 < (ulonglong)local_108) {
                              pppplVar11 = local_118;
                              if (0xf < local_100) {
                                pppplVar11 = (longlong ****)local_118[0];
                              }
                              if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ')') {
                                (*DAT_1e5dd3ea590)(local_res8,local_e0);
                                uVar7 = DAT_1e5dd3ea6f0;
                                goto LAB_1e5dcd7f65f;
                              }
                            }
                            break;
                          }
                          dVar17 = (double)((longlong)dVar17 + 1);
                        } while ((ulonglong)dVar17 < (ulonglong)local_108);
                      }
                      pcVar12 = "bad net.WriteFloat";
                    }
                  }
                  else {
                    local_f8 = 6.42285339593621e-323;
                    local_b8 = 0.0;
                    local_e0 = 0.0;
                    cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_b8);
                    if ((cVar4 != '\0') &&
                       (dVar17 = local_f8, (ulonglong)local_f8 < (ulonglong)local_108)) {
                      do {
                        pppplVar11 = local_118;
                        if (0xf < local_100) {
                          pppplVar11 = (longlong ****)local_118[0];
                        }
                        iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
                        if (iVar5 == 0) {
                          if ((ulonglong)dVar17 < (ulonglong)local_108) {
                            pppplVar11 = local_118;
                            if (0xf < local_100) {
                              pppplVar11 = (longlong ****)local_118[0];
                            }
                            if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ',') {
                              local_f8 = (double)((longlong)dVar17 + 1);
                              cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_e0);
                              if ((cVar4 != '\0') &&
                                 (dVar17 = local_f8, (ulonglong)local_f8 < (ulonglong)local_108))
                              goto LAB_1e5dcd7f934;
                            }
                          }
                          break;
                        }
                        dVar17 = (double)((longlong)dVar17 + 1);
                      } while ((ulonglong)dVar17 < (ulonglong)local_108);
                    }
LAB_1e5dcd7f8d8:
                    pcVar12 = "bad net.WriteInt";
                  }
                }
                else {
                  local_f8 = 6.91691904177745e-323;
                  local_e0 = 0.0;
                  local_b8 = 0.0;
                  cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_e0);
                  if ((cVar4 != '\0') &&
                     (dVar17 = local_f8, (ulonglong)local_f8 < (ulonglong)local_108)) {
                    do {
                      pppplVar11 = local_118;
                      if (0xf < local_100) {
                        pppplVar11 = (longlong ****)local_118[0];
                      }
                      iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
                      if (iVar5 == 0) {
                        if ((ulonglong)dVar17 < (ulonglong)local_108) {
                          pppplVar11 = local_118;
                          if (0xf < local_100) {
                            pppplVar11 = (longlong ****)local_118[0];
                          }
                          if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ',') {
                            local_f8 = (double)((longlong)dVar17 + 1);
                            cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_b8);
                            if ((cVar4 != '\0') &&
                               (dVar17 = local_f8, (ulonglong)local_f8 < (ulonglong)local_108))
                            goto LAB_1e5dcd7f783;
                          }
                        }
                        break;
                      }
                      dVar17 = (double)((longlong)dVar17 + 1);
                    } while ((ulonglong)dVar17 < (ulonglong)local_108);
                  }
LAB_1e5dcd7f728:
                  pcVar12 = "bad net.WriteUInt";
                }
              }
              else {
                local_e0 = 6.42285339593621e-323;
                local_f8 = 0.0;
                cVar4 = FUN_1e5dcd7e2d0(local_118,&local_e0,&local_f8);
                if ((cVar4 != '\0') &&
                   (dVar17 = local_e0, (ulonglong)local_e0 < (ulonglong)local_108)) {
                  do {
                    pppplVar11 = local_118;
                    if (0xf < local_100) {
                      pppplVar11 = (longlong ****)local_118[0];
                    }
                    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
                    if (iVar5 == 0) {
                      if ((ulonglong)dVar17 < (ulonglong)local_108) {
                        pppplVar11 = local_118;
                        if (0xf < local_100) {
                          pppplVar11 = (longlong ****)local_118[0];
                        }
                        if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ')') {
                          (*DAT_1e5dd3ea590)(local_res8,local_f8);
                          uVar7 = DAT_1e5dd3ea6c0;
                          goto LAB_1e5dcd7f65f;
                        }
                      }
                      break;
                    }
                    dVar17 = (double)((longlong)dVar17 + 1);
                  } while ((ulonglong)dVar17 < (ulonglong)local_108);
                }
                pcVar12 = "bad net.WriteBit";
              }
              goto LAB_1e5dcd80388;
            }
            if (0xe < (ulonglong)local_108) {
              dVar17 = 6.91691904177745e-323;
              do {
                pppplVar11 = local_118;
                if (0xf < local_100) {
                  pppplVar11 = (longlong ****)local_118[0];
                }
                iVar5 = isspace((uint)*(byte *)((longlong)dVar17 + (longlong)pppplVar11));
              } while ((iVar5 != 0) &&
                      (dVar17 = (double)((longlong)dVar17 + 1),
                      (ulonglong)dVar17 < (ulonglong)local_108));
            }
            uVar21 = local_100;
            ppplVar2 = local_118[0];
            if ((ulonglong)local_108 < (ulonglong)dVar17) {
LAB_1e5dcd809b7:
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc20e30();
            }
            uVar25 = (longlong)local_108 - (longlong)dVar17;
            uVar15 = 4;
            if (uVar25 < 4) {
              uVar15 = uVar25;
            }
            pppplVar11 = local_118;
            if (0xf < local_100) {
              pppplVar11 = (longlong ****)local_118[0];
            }
            _Size = uVar15;
            if (4 < uVar15) {
              _Size = 4;
            }
            iVar5 = memcmp((void *)((longlong)pppplVar11 + (longlong)dVar17),&DAT_1e5dd243c40,_Size)
            ;
            if ((iVar5 == 0) && (uVar15 == 4)) {
              uVar7 = 1;
              lVar18 = 4;
LAB_1e5dcd7f51e:
              local_e8 = (double)((longlong)dVar17 + lVar18);
              cVar4 = FUN_1e5dcd7e580(local_118,&local_e8,0x29);
              if (cVar4 != '\0') {
                (*DAT_1e5dd3ea598)(local_res8,uVar7);
                uVar7 = DAT_1e5dd3ea6c0;
LAB_1e5dcd7f65f:
                uVar3 = FUN_1e5dcd809c0(&local_a0,uVar7);
                goto LAB_1e5dcd80907;
              }
            }
            else {
              if ((ulonglong)local_108 < (ulonglong)dVar17) goto LAB_1e5dcd809b7;
              uVar15 = 5;
              if (uVar25 < 5) {
                uVar15 = uVar25;
              }
              pppplVar11 = local_118;
              if (0xf < uVar21) {
                pppplVar11 = (longlong ****)ppplVar2;
              }
              uVar21 = uVar15;
              if (5 < uVar15) {
                uVar21 = 5;
              }
              iVar5 = memcmp((void *)((longlong)pppplVar11 + (longlong)dVar17),"false",uVar21);
              if ((iVar5 == 0) && (uVar15 == 5)) {
                uVar7 = 0;
                lVar18 = 5;
                goto LAB_1e5dcd7f51e;
              }
            }
            pcVar12 = "bad net.WriteBool";
            goto LAB_1e5dcd80388;
          }
        }
        uVar3 = FUN_1e5dcd809c0(&local_a0,DAT_1e5dd3ea710);
        goto LAB_1e5dcd80907;
      }
    }
  }
  uVar3 = 1;
  goto LAB_1e5dcd80907;
  while (dVar23 = (double)((longlong)dVar23 + 1), (ulonglong)dVar23 < (ulonglong)local_108) {
LAB_1e5dcd7f212:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar23));
    if (iVar5 == 0) {
      if ((ulonglong)dVar23 < (ulonglong)local_108) {
        pppplVar11 = local_118;
        if (0xf < local_100) {
          pppplVar11 = (longlong ****)local_118[0];
        }
        if (*(char *)((longlong)pppplVar11 + (longlong)dVar23) == ')') {
          uVar7 = FUN_1e5dcc0f400(local_88,&local_d8);
          FUN_1e5dcc55850(local_res8,uVar7);
          uVar3 = FUN_1e5dcd809c0(&local_a0,DAT_1e5dd3ea740);
          ppppuVar10 = (undefined8 ****)local_d8;
          dVar17 = dStack_c0;
          goto LAB_1e5dcd7f2d0;
        }
      }
      break;
    }
  }
LAB_1e5dcd7f2ab:
  FUN_1e5dcc2a700(param_4,"bad net.Start");
  (*DAT_1e5dd3ea148)(local_res8,local_f0[0]);
  uVar3 = 0;
LAB_1e5dcd7f2d0:
  if (0xf < (ulonglong)dVar17) {
    ppppuVar9 = ppppuVar10;
    if ((0xfff < (longlong)dVar17 + 1U) &&
       (ppppuVar9 = (undefined8 ****)ppppuVar10[-1],
       0x1f < (ulonglong)((longlong)ppppuVar10 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(ppppuVar9);
  }
  goto LAB_1e5dcd80907;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd7f783:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
    if (iVar5 == 0) {
      if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd7f728;
      pppplVar11 = local_118;
      if (0xf < local_100) {
        pppplVar11 = (longlong ****)local_118[0];
      }
      if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) != ')') goto LAB_1e5dcd7f728;
      (*DAT_1e5dd3ea590)(local_res8,local_e0);
      (*DAT_1e5dd3ea590)(local_res8,local_b8);
      uVar3 = FUN_1e5dcd809c0(&local_a0,DAT_1e5dd3ea6b0);
      goto LAB_1e5dcd80907;
    }
  }
  pcVar12 = "bad net.WriteUInt";
  goto LAB_1e5dcd80388;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd7f934:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
    if (iVar5 == 0) {
      if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd7f8d8;
      pppplVar11 = local_118;
      if (0xf < local_100) {
        pppplVar11 = (longlong ****)local_118[0];
      }
      if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) != ')') goto LAB_1e5dcd7f8d8;
      (*DAT_1e5dd3ea590)(local_res8,local_b8);
      (*DAT_1e5dd3ea590)(local_res8,local_e0);
      uVar3 = FUN_1e5dcd809c0(&local_a0,DAT_1e5dd3ea708);
      goto LAB_1e5dcd80907;
    }
  }
  pcVar12 = "bad net.WriteInt";
  goto LAB_1e5dcd80388;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd7fe30:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)dVar17 + (longlong)pppplVar11));
    if (iVar5 == 0) {
      if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd7fdda;
      pppplVar11 = local_118;
      if (0xf < local_100) {
        pppplVar11 = (longlong ****)local_118[0];
      }
      if (*(char *)((longlong)dVar17 + (longlong)pppplVar11) != ',') goto LAB_1e5dcd7fdda;
      local_f8 = (double)((longlong)dVar17 + 1);
      cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_e8);
      if ((cVar4 == '\0') || (dVar17 = local_f8, (ulonglong)local_108 <= (ulonglong)local_f8))
      goto LAB_1e5dcd7fdda;
      goto LAB_1e5dcd7fec0;
    }
  }
  pcVar12 = "bad net.WriteVector";
  goto LAB_1e5dcd80388;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd7fec0:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
    if (iVar5 == 0) {
      if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd7fdda;
      pppplVar11 = local_118;
      if (0xf < local_100) {
        pppplVar11 = (longlong ****)local_118[0];
      }
      if ((*(char *)((longlong)pppplVar11 + (longlong)dVar17) != ')') ||
         (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)local_108 <= (ulonglong)dVar17))
      goto LAB_1e5dcd7fdda;
      goto LAB_1e5dcd7ff35;
    }
  }
  pcVar12 = "bad net.WriteVector";
  goto LAB_1e5dcd80388;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd7ff35:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
    if (iVar5 == 0) {
      if ((ulonglong)dVar17 < (ulonglong)local_108) {
        pppplVar11 = local_118;
        if (0xf < local_100) {
          pppplVar11 = (longlong ****)local_118[0];
        }
        if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ')') {
          local_b0 = (float)local_b8;
          local_ac = (float)local_e0;
          local_a8 = (float)local_e8;
          (**(code **)(*param_2 + 0x188))(param_2,&local_b0);
          uVar7 = DAT_1e5dd3ea730;
          goto LAB_1e5dcd7f65f;
        }
      }
      break;
    }
  }
LAB_1e5dcd7fdda:
  pcVar12 = "bad net.WriteVector";
  goto LAB_1e5dcd80388;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd80103:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
    if (iVar5 == 0) {
      if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd800a8;
      pppplVar11 = local_118;
      if (0xf < local_100) {
        pppplVar11 = (longlong ****)local_118[0];
      }
      if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) != ',') goto LAB_1e5dcd800a8;
      local_f8 = (double)((longlong)dVar17 + 1);
      cVar4 = FUN_1e5dcd7e2d0(local_118,&local_f8,&local_e0);
      if ((cVar4 == '\0') || (dVar17 = local_f8, (ulonglong)local_108 <= (ulonglong)local_f8))
      goto LAB_1e5dcd800a8;
      goto LAB_1e5dcd801a0;
    }
  }
  pcVar12 = "bad net.WriteAngle";
  goto LAB_1e5dcd80388;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd801a0:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
    if (iVar5 == 0) {
      if ((ulonglong)local_108 <= (ulonglong)dVar17) goto LAB_1e5dcd800a8;
      pppplVar11 = local_118;
      if (0xf < local_100) {
        pppplVar11 = (longlong ****)local_118[0];
      }
      if ((*(char *)((longlong)pppplVar11 + (longlong)dVar17) != ')') ||
         (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)local_108 <= (ulonglong)dVar17))
      goto LAB_1e5dcd800a8;
      goto LAB_1e5dcd80220;
    }
  }
  pcVar12 = "bad net.WriteAngle";
  goto LAB_1e5dcd80388;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd80220:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
    if (iVar5 == 0) {
      if ((ulonglong)dVar17 < (ulonglong)local_108) {
        pppplVar11 = local_118;
        if (0xf < local_100) {
          pppplVar11 = (longlong ****)local_118[0];
        }
        if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ')') {
          local_b0 = (float)local_e8;
          local_ac = (float)local_b8;
          local_a8 = (float)local_e0;
          (**(code **)(*param_2 + 0x180))(param_2,&local_b0);
          uVar7 = DAT_1e5dd3ea6a8;
          goto LAB_1e5dcd7f65f;
        }
      }
      break;
    }
  }
LAB_1e5dcd800a8:
  pcVar12 = "bad net.WriteAngle";
  goto LAB_1e5dcd80388;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd805f0:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
    if (iVar5 == 0) {
      if ((ulonglong)dVar17 < (ulonglong)local_108) {
        pppplVar11 = local_118;
        if (0xf < local_100) {
          pppplVar11 = (longlong ****)local_118[0];
        }
        if ((*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ')') &&
           (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108))
        goto LAB_1e5dcd80670;
      }
      break;
    }
  }
  goto LAB_1e5dcd80378;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd80851:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)pppplVar11 + (longlong)dVar17));
    if (iVar5 == 0) {
      if ((ulonglong)dVar17 < (ulonglong)local_108) {
        pppplVar11 = local_118;
        if (0xf < local_100) {
          pppplVar11 = (longlong ****)local_118[0];
        }
        if (*(char *)((longlong)pppplVar11 + (longlong)dVar17) == ')') {
          ppppuVar10 = &local_d8;
          if (0xf < (ulonglong)dStack_c0) {
            ppppuVar10 = (undefined8 ****)local_d8;
          }
          (*DAT_1e5dd3ea558)(local_res8,ppppuVar10,local_c8);
          (*DAT_1e5dd3ea590)(local_res8,local_e8);
          uVar3 = FUN_1e5dcd809c0(&local_a0,DAT_1e5dd3ea6d0,2);
          goto LAB_1e5dcd807dd;
        }
      }
      break;
    }
  }
LAB_1e5dcd807b8:
  FUN_1e5dcc2a700(param_4,"bad net.WriteData",0x11);
  (*DAT_1e5dd3ea148)(local_res8,local_f0[0]);
  uVar3 = 0;
LAB_1e5dcd807dd:
  if (0xf < (ulonglong)dStack_c0) {
    FUN_1e5dcc11830(&local_d8,local_d8);
  }
  goto LAB_1e5dcd80907;
  while (dVar17 = (double)((longlong)dVar17 + 1), (ulonglong)dVar17 < (ulonglong)local_108) {
LAB_1e5dcd80670:
    pppplVar11 = local_118;
    if (0xf < local_100) {
      pppplVar11 = (longlong ****)local_118[0];
    }
    iVar5 = isspace((uint)*(byte *)((longlong)dVar17 + (longlong)pppplVar11));
    if (iVar5 == 0) {
      if ((ulonglong)dVar17 < (ulonglong)local_108) {
        pppplVar11 = local_118;
        if (0xf < local_100) {
          pppplVar11 = (longlong ****)local_118[0];
        }
        if (*(char *)((longlong)dVar17 + (longlong)pppplVar11) == ')') {
          (**(code **)(*param_2 + 0x1a8))(param_2,local_88,0x1d);
          uVar7 = DAT_1e5dd3ea698;
          goto LAB_1e5dcd7f65f;
        }
      }
      break;
    }
  }
LAB_1e5dcd80378:
  pcVar12 = "bad net.WriteMatrix";
LAB_1e5dcd80388:
  FUN_1e5dcc2a700(param_4,pcVar12);
  (*DAT_1e5dd3ea148)(local_res8,local_f0[0]);
  uVar3 = 0;
LAB_1e5dcd80907:
  if (0xf < local_100) {
    if ((0xfff < local_100 + 1) &&
       (0x1f < (ulonglong)((longlong)local_118[0] + (-8 - (longlong)local_118[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar3;
}

