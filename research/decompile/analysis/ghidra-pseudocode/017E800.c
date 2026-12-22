/* Ghidra decompilation of payload RVA 0x17E800.
   Recorded boundary 8632 bytes; Ghidra body 8632 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0017e800(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  double dVar1;
  code *pcVar2;
  longlong ***ppplVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  longlong ****pppplVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  longlong ****pppplVar12;
  ulonglong uVar13;
  double dVar14;
  double dVar15;
  ulonglong uVar16;
  undefined8 ****ppppuVar17;
  double dVar18;
  longlong lVar19;
  double dVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  double dVar24;
  double dVar25;
  ulonglong uVar26;
  undefined8 uStackX_8;
  longlong ***appplStack_118 [2];
  double dStack_108;
  ulonglong uStack_100;
  double dStack_f8;
  undefined4 auStack_f0 [2];
  double dStack_e8;
  double dStack_e0;
  undefined8 ***pppuStack_d8;
  undefined8 uStack_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined8 *puStack_a0;
  undefined8 uStack_98;
  undefined4 *puStack_90;
  float afStack_88 [20];
  
  uStackX_8 = param_1;
  uVar8 = FUN_0000f400(&pppuStack_d8,param_3);
  FUN_0017dec0(appplStack_118,uVar8);
  if (dStack_108 != 0.0) {
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    if ((((ulonglong)dStack_108 < 2) ||
        (pppplVar9 = (longlong ****)
                     FUN_0049f5c0(pppplVar12,(longlong ****)((longlong)pppplVar12 + 2),0x66c37c,2),
        pppplVar9 == (longlong ****)((longlong)pppplVar12 + 2))) || (pppplVar9 != pppplVar12)) {
      pppplVar12 = appplStack_118;
      if (0xf < uStack_100) {
        pppplVar12 = (longlong ****)appplStack_118[0];
      }
      if ((((ulonglong)dStack_108 < 2) ||
          (pppplVar9 = (longlong ****)
                       FUN_0049f5c0(pppplVar12,(longlong ****)((longlong)pppplVar12 + 2),0x6692ec,2)
          , pppplVar9 == (longlong ****)((longlong)pppplVar12 + 2))) || (pppplVar9 != pppplVar12)) {
        auStack_f0[0] = (*_DAT_007ea140)(uStackX_8);
        puStack_a0 = &uStackX_8;
        uStack_98 = param_4;
        puStack_90 = auStack_f0;
        pppplVar12 = appplStack_118;
        if (0xf < uStack_100) {
          pppplVar12 = (longlong ****)appplStack_118[0];
        }
        if (((9 < (ulonglong)dStack_108) &&
            (pppplVar9 = (longlong ****)
                         FUN_0049f5c0(pppplVar12,(longlong ****)((longlong)pppplVar12 + 10),0x66c370
                                      ,10), pppplVar9 != (longlong ****)((longlong)pppplVar12 + 10))
            ) && (pppplVar9 == pppplVar12)) {
          uStack_d0 = 0;
          dStack_c8 = 0.0;
          dStack_c0 = 7.4109846876187e-323;
          pppuStack_d8 = (undefined8 ***)0x0;
          dVar18 = 7.4109846876187e-323;
          if (10 < (ulonglong)dStack_108) {
            pppplVar12 = appplStack_118;
            if (0xf < uStack_100) {
              pppplVar12 = (longlong ****)appplStack_118[0];
            }
            if (*(char *)((longlong)pppplVar12 + 10) == '\"') {
              dVar24 = 5.43472210425371e-323;
              dStack_c8 = 0.0;
              pppuStack_d8 = (undefined8 ****)0x0;
              dVar14 = 0.0;
              if (0xb < (ulonglong)dStack_108) {
                do {
                  ppppuVar11 = (undefined8 ****)pppuStack_d8;
                  dVar25 = (double)((longlong)dVar24 + 1);
                  pppplVar12 = appplStack_118;
                  if (0xf < uStack_100) {
                    pppplVar12 = (longlong ****)appplStack_118[0];
                  }
                  cVar5 = *(char *)((longlong)dVar24 + (longlong)pppplVar12);
                  if (cVar5 == '\\') {
                    if ((ulonglong)dStack_108 <= (ulonglong)dVar25) goto LAB_0017f0f7;
                    dVar24 = (double)((longlong)dVar24 + 2);
                    pppplVar12 = appplStack_118;
                    if (0xf < uStack_100) {
                      pppplVar12 = (longlong ****)appplStack_118[0];
                    }
                    cVar5 = *(char *)((longlong)pppplVar12 + (longlong)dVar25);
                    dVar25 = dVar24;
                    if (cVar5 == 'n') {
                      if ((ulonglong)dVar14 < (ulonglong)dVar18) {
                        dStack_c8 = (double)((longlong)dVar14 + 1);
                        ppppuVar11 = &pppuStack_d8;
                        if (0xf < (ulonglong)dVar18) {
                          ppppuVar11 = (undefined8 ****)pppuStack_d8;
                        }
                        *(undefined2 *)((longlong)ppppuVar11 + (longlong)dVar14) = 10;
                        dVar15 = dStack_c8;
                        dVar20 = dStack_c0;
                        goto LAB_0017f1ec;
                      }
                      if (dVar14 == NAN) goto LAB_00180998;
                      dVar15 = (double)((longlong)dVar14 + 1);
                      dVar20 = (double)((ulonglong)dVar15 | 0xf);
                      if ((ulonglong)dVar20 < 0x8000000000000000) {
                        if (0x7fffffffffffffff - ((ulonglong)dVar18 >> 1) < (ulonglong)dVar18) {
                          dVar20 = NAN;
                        }
                        else {
                          dVar1 = (double)(((ulonglong)dVar18 >> 1) + (longlong)dVar18);
                          if ((ulonglong)dVar20 < (ulonglong)dVar1) {
                            dVar20 = dVar1;
                          }
                        }
                      }
                      else {
                        dVar20 = NAN;
                      }
                      ppppuVar10 = (undefined8 ****)FUN_000108e0((longlong)dVar20 + 1);
                      dStack_c8 = dVar15;
                      dStack_c0 = dVar20;
                      if ((ulonglong)dVar18 < 0x10) {
                        FUN_0056b4d0(ppppuVar10,&pppuStack_d8,dVar14);
                        *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar14) = 10;
                        goto LAB_0017f1da;
                      }
                      FUN_0056b4d0(ppppuVar10,ppppuVar11,dVar14);
                      *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar14) = 10;
                      goto LAB_0017eadd;
                    }
                    if (cVar5 == 't') {
                      if ((ulonglong)dVar14 < (ulonglong)dVar18) {
                        dStack_c8 = (double)((longlong)dVar14 + 1);
                        ppppuVar11 = &pppuStack_d8;
                        if (0xf < (ulonglong)dVar18) {
                          ppppuVar11 = (undefined8 ****)pppuStack_d8;
                        }
                        *(undefined2 *)((longlong)dVar14 + (longlong)ppppuVar11) = 9;
                        dVar15 = dStack_c8;
                        dVar20 = dStack_c0;
                        goto LAB_0017f1ec;
                      }
                      if (dVar14 == NAN) goto LAB_00180998;
                      dVar15 = (double)((longlong)dVar14 + 1);
                      dVar20 = (double)((ulonglong)dVar15 | 0xf);
                      if ((ulonglong)dVar20 < 0x8000000000000000) {
                        if (0x7fffffffffffffff - ((ulonglong)dVar18 >> 1) < (ulonglong)dVar18) {
                          dVar20 = NAN;
                        }
                        else {
                          dVar1 = (double)((longlong)dVar18 + ((ulonglong)dVar18 >> 1));
                          if ((ulonglong)dVar20 < (ulonglong)dVar1) {
                            dVar20 = dVar1;
                          }
                        }
                      }
                      else {
                        dVar20 = NAN;
                      }
                      ppppuVar10 = (undefined8 ****)FUN_000108e0((longlong)dVar20 + 1);
                      dStack_c8 = dVar15;
                      dStack_c0 = dVar20;
                      if (0xf < (ulonglong)dVar18) {
                        FUN_0056b4d0(ppppuVar10,ppppuVar11,dVar14);
                        *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar14) = 9;
                        goto LAB_0017eadd;
                      }
                      FUN_0056b4d0(ppppuVar10,&pppuStack_d8,dVar14);
                      *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar14) = 9;
LAB_0017f1da:
                      pppuStack_d8 = ppppuVar10;
                      dVar15 = (double)((longlong)dVar14 + 1);
                      dVar24 = dVar25;
                    }
                    else {
                      if (cVar5 == 'r') {
                        if ((ulonglong)dVar14 < (ulonglong)dVar18) {
                          dStack_c8 = (double)((longlong)dVar14 + 1);
                          ppppuVar11 = &pppuStack_d8;
                          if (0xf < (ulonglong)dVar18) {
                            ppppuVar11 = (undefined8 ****)pppuStack_d8;
                          }
                          *(undefined2 *)((longlong)ppppuVar11 + (longlong)dVar14) = 0xd;
                          dVar15 = dStack_c8;
                          dVar20 = dStack_c0;
                          goto LAB_0017f1ec;
                        }
                        if (dVar14 != NAN) {
                          dVar15 = (double)((longlong)dVar14 + 1);
                          dVar20 = (double)((ulonglong)dVar15 | 0xf);
                          if ((ulonglong)dVar20 < 0x8000000000000000) {
                            if (0x7fffffffffffffff - ((ulonglong)dVar18 >> 1) < (ulonglong)dVar18) {
                              dVar20 = NAN;
                            }
                            else {
                              dVar1 = (double)((longlong)dVar18 + ((ulonglong)dVar18 >> 1));
                              if ((ulonglong)dVar20 < (ulonglong)dVar1) {
                                dVar20 = dVar1;
                              }
                            }
                          }
                          else {
                            dVar20 = NAN;
                          }
                          ppppuVar10 = (undefined8 ****)FUN_000108e0((longlong)dVar20 + 1);
                          dStack_c8 = dVar15;
                          dStack_c0 = dVar20;
                          if (0xf < (ulonglong)dVar18) {
                            FUN_0056b4d0(ppppuVar10,ppppuVar11,dVar14);
                            *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar14) = 0xd;
                            goto LAB_0017eadd;
                          }
                          FUN_0056b4d0(ppppuVar10,&pppuStack_d8,dVar14);
                          *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar14) = 0xd;
                          goto LAB_0017f1da;
                        }
                        goto LAB_00180998;
                      }
                      if (cVar5 == '\"') {
                        if ((ulonglong)dVar18 <= (ulonglong)dVar14) {
                          if (dVar14 != NAN) {
                            dVar15 = (double)((longlong)dVar14 + 1);
                            dVar20 = (double)((ulonglong)dVar15 | 0xf);
                            if ((ulonglong)dVar20 < 0x8000000000000000) {
                              if (0x7fffffffffffffff - ((ulonglong)dVar18 >> 1) < (ulonglong)dVar18)
                              {
                                dVar20 = NAN;
                              }
                              else {
                                dVar1 = (double)(((ulonglong)dVar18 >> 1) + (longlong)dVar18);
                                if ((ulonglong)dVar20 < (ulonglong)dVar1) {
                                  dVar20 = dVar1;
                                }
                              }
                            }
                            else {
                              dVar20 = NAN;
                            }
                            ppppuVar10 = (undefined8 ****)FUN_000108e0((longlong)dVar20 + 1);
                            dStack_c8 = dVar15;
                            dStack_c0 = dVar20;
                            if (0xf < (ulonglong)dVar18) {
                              FUN_0056b4d0(ppppuVar10,ppppuVar11,dVar14);
                              *(undefined2 *)((longlong)dVar14 + (longlong)ppppuVar10) = 0x22;
                              goto LAB_0017eadd;
                            }
                            FUN_0056b4d0(ppppuVar10,&pppuStack_d8,dVar14);
                            *(undefined2 *)((longlong)dVar14 + (longlong)ppppuVar10) = 0x22;
                            goto LAB_0017f1da;
                          }
                          goto LAB_00180998;
                        }
                        dStack_c8 = (double)((longlong)dVar14 + 1);
                        ppppuVar11 = &pppuStack_d8;
                        if (0xf < (ulonglong)dVar18) {
                          ppppuVar11 = (undefined8 ****)pppuStack_d8;
                        }
                        *(undefined2 *)((longlong)ppppuVar11 + (longlong)dVar14) = 0x22;
                        dVar15 = dStack_c8;
                        dVar20 = dStack_c0;
                      }
                      else if (cVar5 == '\\') {
                        if ((ulonglong)dVar18 <= (ulonglong)dVar14) {
                          if (dVar14 != NAN) {
                            dVar15 = (double)((longlong)dVar14 + 1);
                            dVar20 = (double)((ulonglong)dVar15 | 0xf);
                            if ((ulonglong)dVar20 < 0x8000000000000000) {
                              if (0x7fffffffffffffff - ((ulonglong)dVar18 >> 1) < (ulonglong)dVar18)
                              {
                                dVar20 = NAN;
                              }
                              else {
                                dVar1 = (double)((longlong)dVar18 + ((ulonglong)dVar18 >> 1));
                                if ((ulonglong)dVar20 < (ulonglong)dVar1) {
                                  dVar20 = dVar1;
                                }
                              }
                            }
                            else {
                              dVar20 = NAN;
                            }
                            ppppuVar10 = (undefined8 ****)FUN_000108e0((longlong)dVar20 + 1);
                            dStack_c8 = dVar15;
                            dStack_c0 = dVar20;
                            if (0xf < (ulonglong)dVar18) {
                              FUN_0056b4d0(ppppuVar10,ppppuVar11,dVar14);
                              *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar14) = 0x5c;
                              goto LAB_0017eadd;
                            }
                            FUN_0056b4d0(ppppuVar10,&pppuStack_d8,dVar14);
                            *(undefined2 *)((longlong)ppppuVar10 + (longlong)dVar14) = 0x5c;
                            goto LAB_0017f1da;
                          }
                          goto LAB_00180998;
                        }
                        dStack_c8 = (double)((longlong)dVar14 + 1);
                        ppppuVar11 = &pppuStack_d8;
                        if (0xf < (ulonglong)dVar18) {
                          ppppuVar11 = (undefined8 ****)pppuStack_d8;
                        }
                        *(undefined2 *)((longlong)ppppuVar11 + (longlong)dVar14) = 0x5c;
                        dVar15 = dStack_c8;
                        dVar20 = dStack_c0;
                      }
                      else {
                        iVar6 = FUN_004cb230(cVar5);
                        if (iVar6 == 0) {
                          if ((ulonglong)dVar14 < (ulonglong)dVar18) goto LAB_0017eefb;
                          dStack_f8 = dVar14;
                          dStack_e0 = dVar14;
                          if (dVar14 == NAN) goto LAB_00180998;
                          dVar15 = (double)((longlong)dVar14 + 1);
                          dVar20 = (double)((ulonglong)dVar15 | 0xf);
                          if ((ulonglong)dVar20 < 0x8000000000000000) {
                            if (0x7fffffffffffffff - ((ulonglong)dVar18 >> 1) < (ulonglong)dVar18) {
                              dVar20 = NAN;
                            }
                            else {
                              dVar25 = (double)(((ulonglong)dVar18 >> 1) + (longlong)dVar18);
                              if ((ulonglong)dVar20 < (ulonglong)dVar25) {
                                dVar20 = dVar25;
                              }
                            }
                          }
                          else {
                            dVar20 = NAN;
                          }
                          ppppuVar10 = (undefined8 ****)FUN_000108e0((longlong)dVar20 + 1);
                          dStack_c8 = dVar15;
                          dStack_c0 = dVar20;
                          if (0xf < (ulonglong)dVar18) {
                            FUN_0056b4d0(ppppuVar10,ppppuVar11,dStack_e0);
                            *(char *)((longlong)dStack_f8 + (longlong)ppppuVar10) = cVar5;
                            *(undefined1 *)((longlong)dStack_f8 + 1U + (longlong)ppppuVar10) = 0;
                            goto LAB_0017efc0;
                          }
                          FUN_0056b4d0(ppppuVar10,&pppuStack_d8,dStack_e0);
                          *(char *)((longlong)dStack_f8 + (longlong)ppppuVar10) = cVar5;
                          *(undefined1 *)((longlong)dStack_f8 + 1U + (longlong)ppppuVar10) = 0;
                          pppuStack_d8 = ppppuVar10;
                        }
                        else {
                          cVar5 = cVar5 + -0x30;
                          iVar6 = 1;
                          do {
                            if ((ulonglong)dStack_108 <= (ulonglong)dVar24) break;
                            pppplVar12 = appplStack_118;
                            if (0xf < uStack_100) {
                              pppplVar12 = (longlong ****)appplStack_118[0];
                            }
                            iVar7 = FUN_004cb230(*(undefined1 *)
                                                  ((longlong)pppplVar12 + (longlong)dVar24));
                            if (iVar7 == 0) break;
                            pppplVar12 = appplStack_118;
                            if (0xf < uStack_100) {
                              pppplVar12 = (longlong ****)appplStack_118[0];
                            }
                            cVar5 = *(char *)((longlong)pppplVar12 + (longlong)dVar24) +
                                    (cVar5 * '\x05' + -0x18) * '\x02';
                            dVar24 = (double)((longlong)dVar24 + 1);
                            iVar6 = iVar6 + 1;
                          } while (iVar6 < 3);
                          if ((ulonglong)dVar14 < (ulonglong)dVar18) {
LAB_0017eefb:
                            dStack_c8 = (double)((longlong)dVar14 + 1);
                            ppppuVar10 = &pppuStack_d8;
                            if (0xf < (ulonglong)dVar18) {
                              ppppuVar10 = ppppuVar11;
                            }
                            *(char *)((longlong)ppppuVar10 + (longlong)dVar14) = cVar5;
                            *(undefined1 *)((longlong)ppppuVar10 + (longlong)dVar14 + 1U) = 0;
                            dVar15 = dStack_c8;
                            dVar20 = dStack_c0;
                          }
                          else {
                            dStack_f8 = dVar14;
                            dStack_e0 = dVar14;
                            if (dVar14 == NAN) goto LAB_00180998;
                            dVar15 = (double)((longlong)dVar14 + 1);
                            dVar20 = (double)((ulonglong)dVar15 | 0xf);
                            if ((ulonglong)dVar20 < 0x8000000000000000) {
                              if (0x7fffffffffffffff - ((ulonglong)dVar18 >> 1) < (ulonglong)dVar18)
                              {
                                dVar20 = NAN;
                              }
                              else {
                                dVar25 = (double)(((ulonglong)dVar18 >> 1) + (longlong)dVar18);
                                if ((ulonglong)dVar20 < (ulonglong)dVar25) {
                                  dVar20 = dVar25;
                                }
                              }
                            }
                            else {
                              dVar20 = NAN;
                            }
                            ppppuVar10 = (undefined8 ****)FUN_000108e0((longlong)dVar20 + 1);
                            dStack_c8 = dVar15;
                            dStack_c0 = dVar20;
                            if ((ulonglong)dVar18 < 0x10) {
                              FUN_0056b4d0(ppppuVar10,&pppuStack_d8,dStack_f8);
                              *(char *)((longlong)ppppuVar10 + (longlong)dStack_e0) = cVar5;
                              *(undefined1 *)((longlong)ppppuVar10 + (longlong)dStack_e0 + 1U) = 0;
                              pppuStack_d8 = ppppuVar10;
                              goto LAB_0017f1ec;
                            }
                            FUN_0056b4d0(ppppuVar10,ppppuVar11,dStack_f8);
                            *(char *)((longlong)ppppuVar10 + (longlong)dStack_e0) = cVar5;
                            *(undefined1 *)((longlong)ppppuVar10 + (longlong)dStack_e0 + 1U) = 0;
LAB_0017efc0:
                            dVar15 = (double)((longlong)dVar14 + 1);
                            ppppuVar17 = ppppuVar11;
                            if ((0xfff < (longlong)dVar18 + 1U) &&
                               (ppppuVar17 = (undefined8 ****)ppppuVar11[-1],
                               0x1f < (ulonglong)
                                      ((longlong)ppppuVar11 + (-8 - (longlong)ppppuVar17))))
                            goto LAB_0018097f;
                            FUN_0049c290(ppppuVar17);
                            pppuStack_d8 = ppppuVar10;
                          }
                        }
                      }
                    }
                  }
                  else {
                    if (cVar5 == '\"') {
                      if ((ulonglong)dVar25 < (ulonglong)dStack_108) goto LAB_0017f212;
                      break;
                    }
LAB_0017f0f7:
                    dVar24 = dVar25;
                    if ((ulonglong)dVar18 <= (ulonglong)dVar14) {
                      dStack_f8 = dVar14;
                      dStack_e0 = dVar14;
                      if (dVar14 != NAN) {
                        dVar15 = (double)((longlong)dVar14 + 1);
                        dVar20 = (double)((ulonglong)dVar15 | 0xf);
                        if ((ulonglong)dVar20 < 0x8000000000000000) {
                          if (0x7fffffffffffffff - ((ulonglong)dVar18 >> 1) < (ulonglong)dVar18) {
                            dVar20 = NAN;
                          }
                          else {
                            dVar1 = (double)((longlong)dVar18 + ((ulonglong)dVar18 >> 1));
                            if ((ulonglong)dVar20 < (ulonglong)dVar1) {
                              dVar20 = dVar1;
                            }
                          }
                        }
                        else {
                          dVar20 = NAN;
                        }
                        ppppuVar10 = (undefined8 ****)FUN_000108e0((longlong)dVar20 + 1);
                        dStack_c8 = dVar15;
                        dStack_c0 = dVar20;
                        if ((ulonglong)dVar18 < 0x10) {
                          FUN_0056b4d0(ppppuVar10,&pppuStack_d8,dStack_e0);
                          *(char *)((longlong)ppppuVar10 + (longlong)dStack_f8) = cVar5;
                          *(undefined1 *)((longlong)ppppuVar10 + (longlong)dStack_f8 + 1U) = 0;
                          goto LAB_0017f1da;
                        }
                        FUN_0056b4d0(ppppuVar10,ppppuVar11,dStack_e0);
                        *(char *)((longlong)ppppuVar10 + (longlong)dStack_f8) = cVar5;
                        *(undefined1 *)((longlong)ppppuVar10 + (longlong)dStack_f8 + 1U) = 0;
LAB_0017eadd:
                        ppppuVar17 = ppppuVar11;
                        if (((longlong)dVar18 + 1U < 0x1000) ||
                           (ppppuVar17 = (undefined8 ****)ppppuVar11[-1],
                           (ulonglong)((longlong)ppppuVar11 + (-8 - (longlong)ppppuVar17)) < 0x20))
                        {
                          FUN_0049c290(ppppuVar17);
                          dVar25 = dVar24;
                          goto LAB_0017f1da;
                        }
                        goto LAB_0018097f;
                      }
LAB_00180998:
                      FUN_00005ce0();
                      goto LAB_0018099e;
                    }
                    dStack_c8 = (double)((longlong)dVar14 + 1);
                    ppppuVar11 = &pppuStack_d8;
                    if (0xf < (ulonglong)dVar18) {
                      ppppuVar11 = (undefined8 ****)pppuStack_d8;
                    }
                    *(char *)((longlong)ppppuVar11 + (longlong)dVar14) = cVar5;
                    *(undefined1 *)((longlong)ppppuVar11 + (longlong)dVar14 + 1U) = 0;
                    dVar15 = dStack_c8;
                    dVar20 = dStack_c0;
                  }
LAB_0017f1ec:
                  dVar14 = dVar15;
                  ppppuVar11 = (undefined8 ****)pppuStack_d8;
                  dVar18 = dVar20;
                } while ((ulonglong)dVar24 < (ulonglong)dStack_108);
                goto LAB_0017f2ab;
              }
            }
          }
          pppuStack_d8 = (undefined8 ****)0x0;
          dStack_c8 = 0.0;
          ppppuVar11 = (undefined8 ****)pppuStack_d8;
          goto LAB_0017f2ab;
        }
        pppplVar12 = appplStack_118;
        if (0xf < uStack_100) {
          pppplVar12 = (longlong ****)appplStack_118[0];
        }
        if ((((dStack_108 != 8.89318162514244e-323) ||
             (*pppplVar12 != (longlong ***)0x646e65532e74656e)) ||
            (pppplVar12[1] != (longlong ***)0x7265767265536f54)) ||
           (*(short *)(pppplVar12 + 2) != 0x2928)) {
          pppplVar12 = appplStack_118;
          if (0xf < uStack_100) {
            pppplVar12 = (longlong ****)appplStack_118[0];
          }
          if ((((ulonglong)dStack_108 < 0x11) ||
              (pppplVar9 = (longlong ****)
                           FUN_0049f5c0(pppplVar12,(longlong ****)((longlong)pppplVar12 + 0x11),
                                        0x66c348,0x11),
              pppplVar9 == (longlong ****)((longlong)pppplVar12 + 0x11))) ||
             (pppplVar9 != pppplVar12)) {
            pppplVar12 = appplStack_118;
            if (0xf < uStack_100) {
              pppplVar12 = (longlong ****)appplStack_118[0];
            }
            dVar18 = 6.91691904177745e-323;
            if ((((ulonglong)dStack_108 < 0xe) ||
                (pppplVar9 = (longlong ****)
                             FUN_0049f5c0(pppplVar12,(longlong ****)((longlong)pppplVar12 + 0xe),
                                          0x66c3c0,0xe),
                pppplVar9 == (longlong ****)((longlong)pppplVar12 + 0xe))) ||
               (pppplVar9 != pppplVar12)) {
              pppplVar12 = appplStack_118;
              if (0xf < uStack_100) {
                pppplVar12 = (longlong ****)appplStack_118[0];
              }
              if ((((ulonglong)dStack_108 < 0xd) ||
                  (pppplVar9 = (longlong ****)
                               FUN_0049f5c0(pppplVar12,(longlong ****)((longlong)pppplVar12 + 0xd),
                                            0x66c398,0xd),
                  pppplVar9 == (longlong ****)((longlong)pppplVar12 + 0xd))) ||
                 (pppplVar9 != pppplVar12)) {
                pppplVar12 = appplStack_118;
                if (0xf < uStack_100) {
                  pppplVar12 = (longlong ****)appplStack_118[0];
                }
                if ((((ulonglong)dStack_108 < 0xe) ||
                    (pppplVar9 = (longlong ****)
                                 FUN_0049f5c0(pppplVar12,(longlong ****)((longlong)pppplVar12 + 0xe)
                                              ,0x66c410,0xe),
                    pppplVar9 == (longlong ****)((longlong)pppplVar12 + 0xe))) ||
                   (pppplVar9 != pppplVar12)) {
                  pppplVar12 = appplStack_118;
                  if (0xf < uStack_100) {
                    pppplVar12 = (longlong ****)appplStack_118[0];
                  }
                  if ((((ulonglong)dStack_108 < 0xd) ||
                      (pppplVar9 = (longlong ****)
                                   FUN_0049f5c0(pppplVar12,
                                                (longlong ****)((longlong)pppplVar12 + 0xd),0x66c3e8
                                                ,0xd),
                      pppplVar9 == (longlong ****)((longlong)pppplVar12 + 0xd))) ||
                     (pppplVar9 != pppplVar12)) {
                    pppplVar12 = appplStack_118;
                    if (0xf < uStack_100) {
                      pppplVar12 = (longlong ****)appplStack_118[0];
                    }
                    if (((0xf < (ulonglong)dStack_108) &&
                        (pppplVar9 = (longlong ****)
                                     FUN_0049f5c0(pppplVar12,pppplVar12 + 2,0x66c460,0x10),
                        pppplVar9 != pppplVar12 + 2)) && (pppplVar9 == pppplVar12)) {
                      dStack_b8 = 7.90505033345994e-323;
                      uStack_d0 = 0;
                      dStack_c8 = _DAT_00683890;
                      dStack_c0 = dRam0000000000683898;
                      pppuStack_d8 = (undefined8 ****)0x0;
                      cVar5 = FUN_0017dff0(appplStack_118,&dStack_b8,&pppuStack_d8);
                      if ((cVar5 != '\0') &&
                         (dVar18 = dStack_b8, (ulonglong)dStack_b8 < (ulonglong)dStack_108)) {
                        do {
                          pppplVar12 = appplStack_118;
                          if (0xf < uStack_100) {
                            pppplVar12 = (longlong ****)appplStack_118[0];
                          }
                          iVar6 = FUN_004cb390(*(undefined1 *)
                                                ((longlong)pppplVar12 + (longlong)dVar18));
                          if (iVar6 == 0) {
                            if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                              pppplVar12 = appplStack_118;
                              if (0xf < uStack_100) {
                                pppplVar12 = (longlong ****)appplStack_118[0];
                              }
                              if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ')') {
                                ppppuVar11 = &pppuStack_d8;
                                if (0xf < (ulonglong)dStack_c0) {
                                  ppppuVar11 = (undefined8 ****)pppuStack_d8;
                                }
                                (*_DAT_007ea558)(uStackX_8,ppppuVar11,dStack_c8);
                                bVar4 = FUN_001809c0(&puStack_a0,_DAT_007ea6a0,1);
                                goto LAB_0017fabd;
                              }
                            }
                            break;
                          }
                          dVar18 = (double)((longlong)dVar18 + 1);
                        } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                      }
                      FUN_0002a700(param_4,0x66c448,0x13);
                      (*_DAT_007ea148)(uStackX_8,auStack_f0[0]);
                      bVar4 = 0;
LAB_0017fabd:
                      FUN_00010ce0(&pppuStack_d8);
                      goto LAB_00180907;
                    }
                    pppplVar12 = appplStack_118;
                    if (0xf < uStack_100) {
                      pppplVar12 = (longlong ****)appplStack_118[0];
                    }
                    if ((((ulonglong)dStack_108 < 0xf) ||
                        (pppplVar9 = (longlong ****)
                                     FUN_0049f5c0(pppplVar12,
                                                  (longlong ****)((longlong)pppplVar12 + 0xf),
                                                  0x66c438,0xf),
                        pppplVar9 == (longlong ****)((longlong)pppplVar12 + 0xf))) ||
                       (pppplVar9 != pppplVar12)) {
                      pppplVar12 = appplStack_118;
                      if (0xf < uStack_100) {
                        pppplVar12 = (longlong ****)appplStack_118[0];
                      }
                      if (((0xf < (ulonglong)dStack_108) &&
                          (pppplVar9 = (longlong ****)
                                       FUN_0049f5c0(pppplVar12,pppplVar12 + 2,0x66c4c0,0x10),
                          pppplVar9 != pppplVar12 + 2)) && (pppplVar9 == pppplVar12)) {
                        dStack_b8 = 7.90505033345994e-323;
                        dStack_e0 = 0.0;
                        cVar5 = FUN_0017e2d0(appplStack_118,&dStack_b8,&dStack_e0);
                        if ((cVar5 != '\0') &&
                           (dVar18 = dStack_b8, (ulonglong)dStack_b8 < (ulonglong)dStack_108)) {
                          do {
                            pppplVar12 = appplStack_118;
                            if (0xf < uStack_100) {
                              pppplVar12 = (longlong ****)appplStack_118[0];
                            }
                            iVar6 = FUN_004cb390(*(undefined1 *)
                                                  ((longlong)pppplVar12 + (longlong)dVar18));
                            if (iVar6 == 0) {
                              if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                                pppplVar12 = appplStack_118;
                                if (0xf < uStack_100) {
                                  pppplVar12 = (longlong ****)appplStack_118[0];
                                }
                                if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ')') {
                                  (*_DAT_007ea590)(uStackX_8,dStack_e0);
                                  uVar8 = _DAT_007ea728;
                                  goto LAB_0017f65f;
                                }
                              }
                              break;
                            }
                            dVar18 = (double)((longlong)dVar18 + 1);
                          } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                        }
                        uVar8 = 0x66c4a8;
                        goto LAB_0018037f;
                      }
                      pppplVar12 = appplStack_118;
                      if (0xf < uStack_100) {
                        pppplVar12 = (longlong ****)appplStack_118[0];
                      }
                      if (((0x16 < (ulonglong)dStack_108) &&
                          (pppplVar9 = (longlong ****)
                                       FUN_0049f5c0(pppplVar12,
                                                    (longlong ****)((longlong)pppplVar12 + 0x17),
                                                    0x66c490,0x17),
                          pppplVar9 != (longlong ****)((longlong)pppplVar12 + 0x17))) &&
                         (pppplVar9 == pppplVar12)) {
                        dStack_f8 = 1.13635098543487e-322;
                        dStack_b8 = 0.0;
                        dStack_e0 = 0.0;
                        dStack_e8 = 0.0;
                        cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_b8);
                        if ((cVar5 != '\0') &&
                           (dVar18 = dStack_f8, (ulonglong)dStack_f8 < (ulonglong)dStack_108)) {
                          do {
                            pppplVar12 = appplStack_118;
                            if (0xf < uStack_100) {
                              pppplVar12 = (longlong ****)appplStack_118[0];
                            }
                            iVar6 = FUN_004cb390(*(undefined1 *)
                                                  ((longlong)pppplVar12 + (longlong)dVar18));
                            if (iVar6 == 0) {
                              if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                                pppplVar12 = appplStack_118;
                                if (0xf < uStack_100) {
                                  pppplVar12 = (longlong ****)appplStack_118[0];
                                }
                                if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ',') {
                                  dStack_f8 = (double)((longlong)dVar18 + 1);
                                  cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_e0);
                                  if ((cVar5 != '\0') &&
                                     (dVar18 = dStack_f8,
                                     (ulonglong)dStack_f8 < (ulonglong)dStack_108))
                                  goto LAB_0017fe30;
                                }
                              }
                              break;
                            }
                            dVar18 = (double)((longlong)dVar18 + 1);
                          } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                        }
                        goto LAB_0017fdda;
                      }
                      pppplVar12 = appplStack_118;
                      if (0xf < uStack_100) {
                        pppplVar12 = (longlong ****)appplStack_118[0];
                      }
                      if (((0x14 < (ulonglong)dStack_108) &&
                          (pppplVar9 = (longlong ****)
                                       FUN_0049f5c0(pppplVar12,
                                                    (longlong ****)((longlong)pppplVar12 + 0x15),
                                                    0x66c520,0x15),
                          pppplVar9 != (longlong ****)((longlong)pppplVar12 + 0x15))) &&
                         (pppplVar9 == pppplVar12)) {
                        dStack_f8 = 1.03753785626662e-322;
                        dStack_e8 = 0.0;
                        dStack_b8 = 0.0;
                        dStack_e0 = 0.0;
                        cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_e8);
                        if ((cVar5 != '\0') &&
                           (dVar18 = dStack_f8, (ulonglong)dStack_f8 < (ulonglong)dStack_108)) {
                          do {
                            pppplVar12 = appplStack_118;
                            if (0xf < uStack_100) {
                              pppplVar12 = (longlong ****)appplStack_118[0];
                            }
                            iVar6 = FUN_004cb390(*(undefined1 *)
                                                  ((longlong)dVar18 + (longlong)pppplVar12));
                            if (iVar6 == 0) {
                              if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                                pppplVar12 = appplStack_118;
                                if (0xf < uStack_100) {
                                  pppplVar12 = (longlong ****)appplStack_118[0];
                                }
                                if (*(char *)((longlong)dVar18 + (longlong)pppplVar12) == ',') {
                                  dStack_f8 = (double)((longlong)dVar18 + 1);
                                  cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_b8);
                                  if ((cVar5 != '\0') &&
                                     (dVar18 = dStack_f8,
                                     (ulonglong)dStack_f8 < (ulonglong)dStack_108))
                                  goto LAB_00180103;
                                }
                              }
                              break;
                            }
                            dVar18 = (double)((longlong)dVar18 + 1);
                          } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                        }
                        goto LAB_001800a8;
                      }
                      pppplVar12 = appplStack_118;
                      if (0xf < uStack_100) {
                        pppplVar12 = (longlong ****)appplStack_118[0];
                      }
                      if (0x17 < (ulonglong)dStack_108) {
                        dVar18 = 1.18575755001899e-322;
                        pppplVar9 = (longlong ****)
                                    FUN_0049f5c0(pppplVar12,pppplVar12 + 3,0x66bf70,0x18);
                        if ((pppplVar9 != pppplVar12 + 3) && (pppplVar9 == pppplVar12)) {
                          afStack_88[0] = 0.0;
                          afStack_88[1] = 0.0;
                          afStack_88[2] = 0.0;
                          afStack_88[3] = 0.0;
                          afStack_88[4] = 0.0;
                          afStack_88[5] = 0.0;
                          afStack_88[6] = 0.0;
                          afStack_88[7] = 0.0;
                          afStack_88[8] = 0.0;
                          afStack_88[9] = 0.0;
                          afStack_88[10] = 0.0;
                          afStack_88[0xb] = 0.0;
                          afStack_88[0xc] = 0.0;
                          afStack_88[0xd] = 0.0;
                          afStack_88[0xe] = 0.0;
                          afStack_88[0xf] = 0.0;
                          lVar19 = 0;
                          do {
                            if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                            while( true ) {
                              pppplVar12 = appplStack_118;
                              if (0xf < uStack_100) {
                                pppplVar12 = (longlong ****)appplStack_118[0];
                              }
                              iVar6 = FUN_004cb390(*(undefined1 *)
                                                    ((longlong)pppplVar12 + (longlong)dVar18));
                              if (iVar6 == 0) break;
                              dVar18 = (double)((longlong)dVar18 + 1);
                              if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                            }
                            if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                            pppplVar12 = appplStack_118;
                            if (0xf < uStack_100) {
                              pppplVar12 = (longlong ****)appplStack_118[0];
                            }
                            if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) != '{')
                            goto LAB_00180378;
                            dStack_f8 = (double)((longlong)dVar18 + 1);
                            lVar21 = 0;
                            do {
                              dStack_e8 = 0.0;
                              cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_e8);
                              if (cVar5 == '\0') goto LAB_00180378;
                              afStack_88[lVar21 + lVar19 * 4] = (float)dStack_e8;
                              if (lVar21 != 3) {
                                dVar18 = dStack_f8;
                                if ((ulonglong)dStack_108 <= (ulonglong)dStack_f8)
                                goto LAB_00180378;
                                while( true ) {
                                  pppplVar12 = appplStack_118;
                                  if (0xf < uStack_100) {
                                    pppplVar12 = (longlong ****)appplStack_118[0];
                                  }
                                  iVar6 = FUN_004cb390(*(undefined1 *)
                                                        ((longlong)pppplVar12 + (longlong)dVar18));
                                  if (iVar6 == 0) break;
                                  dVar18 = (double)((longlong)dVar18 + 1);
                                  if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                                }
                                if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                                pppplVar12 = appplStack_118;
                                if (0xf < uStack_100) {
                                  pppplVar12 = (longlong ****)appplStack_118[0];
                                }
                                if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) != ',')
                                goto LAB_00180378;
                                dStack_f8 = (double)((longlong)dVar18 + 1);
                              }
                              lVar21 = lVar21 + 1;
                            } while (lVar21 < 4);
                            dVar18 = dStack_f8;
                            if ((ulonglong)dStack_108 <= (ulonglong)dStack_f8) goto LAB_00180378;
                            while( true ) {
                              pppplVar12 = appplStack_118;
                              if (0xf < uStack_100) {
                                pppplVar12 = (longlong ****)appplStack_118[0];
                              }
                              iVar6 = FUN_004cb390(*(undefined1 *)
                                                    ((longlong)pppplVar12 + (longlong)dVar18));
                              if (iVar6 == 0) break;
                              dVar18 = (double)((longlong)dVar18 + 1);
                              if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                            }
                            if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                            pppplVar12 = appplStack_118;
                            if (0xf < uStack_100) {
                              pppplVar12 = (longlong ****)appplStack_118[0];
                            }
                            if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) != '}')
                            goto LAB_00180378;
                            dVar18 = (double)((longlong)dVar18 + 1);
                            if (lVar19 != 3) {
                              if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                              while( true ) {
                                pppplVar12 = appplStack_118;
                                if (0xf < uStack_100) {
                                  pppplVar12 = (longlong ****)appplStack_118[0];
                                }
                                iVar6 = FUN_004cb390(*(undefined1 *)
                                                      ((longlong)dVar18 + (longlong)pppplVar12));
                                if (iVar6 == 0) break;
                                dVar18 = (double)((longlong)dVar18 + 1);
                                if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                              }
                              if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_00180378;
                              pppplVar12 = appplStack_118;
                              if (0xf < uStack_100) {
                                pppplVar12 = (longlong ****)appplStack_118[0];
                              }
                              if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) != ',')
                              goto LAB_00180378;
                              dVar18 = (double)((longlong)dVar18 + 1);
                            }
                            lVar19 = lVar19 + 1;
                          } while (lVar19 < 4);
                          if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                            do {
                              pppplVar12 = appplStack_118;
                              if (0xf < uStack_100) {
                                pppplVar12 = (longlong ****)appplStack_118[0];
                              }
                              iVar6 = FUN_004cb390(*(undefined1 *)
                                                    ((longlong)pppplVar12 + (longlong)dVar18));
                              if (iVar6 == 0) {
                                if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                                  pppplVar12 = appplStack_118;
                                  if (0xf < uStack_100) {
                                    pppplVar12 = (longlong ****)appplStack_118[0];
                                  }
                                  if ((*(char *)((longlong)pppplVar12 + (longlong)dVar18) == '}') &&
                                     (dVar18 = (double)((longlong)dVar18 + 1),
                                     (ulonglong)dVar18 < (ulonglong)dStack_108)) goto LAB_001805f0;
                                }
                                break;
                              }
                              dVar18 = (double)((longlong)dVar18 + 1);
                            } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                          }
                          goto LAB_00180378;
                        }
                      }
                      pppplVar12 = appplStack_118;
                      if (0xf < uStack_100) {
                        pppplVar12 = (longlong ****)appplStack_118[0];
                      }
                      if (((0xd < (ulonglong)dStack_108) &&
                          (pppplVar9 = (longlong ****)
                                       FUN_0049f5c0(pppplVar12,
                                                    (longlong ****)((longlong)pppplVar12 + 0xe),
                                                    0x66bfe0,0xe),
                          pppplVar9 != (longlong ****)((longlong)pppplVar12 + 0xe))) &&
                         (pppplVar9 == pppplVar12)) {
                        dStack_f8 = 6.91691904177745e-323;
                        uStack_d0 = 0;
                        dStack_c8 = _DAT_00683890;
                        dStack_c0 = dRam0000000000683898;
                        pppuStack_d8 = (undefined8 ****)0x0;
                        dStack_e8 = 0.0;
                        cVar5 = FUN_0017dff0(appplStack_118,&dStack_f8,&pppuStack_d8);
                        if ((cVar5 != '\0') &&
                           (dVar18 = dStack_f8, (ulonglong)dStack_f8 < (ulonglong)dStack_108)) {
                          do {
                            pppplVar12 = appplStack_118;
                            if (0xf < uStack_100) {
                              pppplVar12 = (longlong ****)appplStack_118[0];
                            }
                            iVar6 = FUN_004cb390(*(undefined1 *)
                                                  ((longlong)dVar18 + (longlong)pppplVar12));
                            if (iVar6 == 0) {
                              if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                                pppplVar12 = appplStack_118;
                                if (0xf < uStack_100) {
                                  pppplVar12 = (longlong ****)appplStack_118[0];
                                }
                                if (*(char *)((longlong)dVar18 + (longlong)pppplVar12) == ',') {
                                  dStack_f8 = (double)((longlong)dVar18 + 1);
                                  cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_e8);
                                  if ((cVar5 != '\0') &&
                                     (dVar18 = dStack_f8,
                                     (ulonglong)dStack_f8 < (ulonglong)dStack_108))
                                  goto LAB_00180851;
                                }
                              }
                              break;
                            }
                            dVar18 = (double)((longlong)dVar18 + 1);
                          } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                        }
                        goto LAB_001807b8;
                      }
                      uVar23 = 0x14;
                      uVar8 = 0x66c578;
                    }
                    else {
                      dStack_b8 = 7.4109846876187e-323;
                      dStack_e0 = 0.0;
                      cVar5 = FUN_0017e2d0(appplStack_118,&dStack_b8,&dStack_e0);
                      if ((cVar5 != '\0') &&
                         (dVar18 = dStack_b8, (ulonglong)dStack_b8 < (ulonglong)dStack_108)) {
                        do {
                          pppplVar12 = appplStack_118;
                          if (0xf < uStack_100) {
                            pppplVar12 = (longlong ****)appplStack_118[0];
                          }
                          iVar6 = FUN_004cb390(*(undefined1 *)
                                                ((longlong)pppplVar12 + (longlong)dVar18));
                          if (iVar6 == 0) {
                            if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                              pppplVar12 = appplStack_118;
                              if (0xf < uStack_100) {
                                pppplVar12 = (longlong ****)appplStack_118[0];
                              }
                              if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ')') {
                                (*_DAT_007ea590)(uStackX_8,dStack_e0);
                                uVar8 = _DAT_007ea6f0;
                                goto LAB_0017f65f;
                              }
                            }
                            break;
                          }
                          dVar18 = (double)((longlong)dVar18 + 1);
                        } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                      }
                      uVar23 = 0x12;
                      uVar8 = 0x66c420;
                    }
                  }
                  else {
                    dStack_f8 = 6.42285339593621e-323;
                    dStack_b8 = 0.0;
                    dStack_e0 = 0.0;
                    cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_b8);
                    if ((cVar5 != '\0') &&
                       (dVar18 = dStack_f8, (ulonglong)dStack_f8 < (ulonglong)dStack_108)) {
                      do {
                        pppplVar12 = appplStack_118;
                        if (0xf < uStack_100) {
                          pppplVar12 = (longlong ****)appplStack_118[0];
                        }
                        iVar6 = FUN_004cb390(*(undefined1 *)
                                              ((longlong)pppplVar12 + (longlong)dVar18));
                        if (iVar6 == 0) {
                          if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                            pppplVar12 = appplStack_118;
                            if (0xf < uStack_100) {
                              pppplVar12 = (longlong ****)appplStack_118[0];
                            }
                            if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ',') {
                              dStack_f8 = (double)((longlong)dVar18 + 1);
                              cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_e0);
                              if ((cVar5 != '\0') &&
                                 (dVar18 = dStack_f8, (ulonglong)dStack_f8 < (ulonglong)dStack_108))
                              goto LAB_0017f934;
                            }
                          }
                          break;
                        }
                        dVar18 = (double)((longlong)dVar18 + 1);
                      } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                    }
LAB_0017f8d8:
                    uVar23 = 0x10;
                    uVar8 = 0x66c3d0;
                  }
                }
                else {
                  dStack_f8 = 6.91691904177745e-323;
                  dStack_e0 = 0.0;
                  dStack_b8 = 0.0;
                  cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_e0);
                  if ((cVar5 != '\0') &&
                     (dVar18 = dStack_f8, (ulonglong)dStack_f8 < (ulonglong)dStack_108)) {
                    do {
                      pppplVar12 = appplStack_118;
                      if (0xf < uStack_100) {
                        pppplVar12 = (longlong ****)appplStack_118[0];
                      }
                      iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18))
                      ;
                      if (iVar6 == 0) {
                        if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                          pppplVar12 = appplStack_118;
                          if (0xf < uStack_100) {
                            pppplVar12 = (longlong ****)appplStack_118[0];
                          }
                          if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ',') {
                            dStack_f8 = (double)((longlong)dVar18 + 1);
                            cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_b8);
                            if ((cVar5 != '\0') &&
                               (dVar18 = dStack_f8, (ulonglong)dStack_f8 < (ulonglong)dStack_108))
                            goto LAB_0017f783;
                          }
                        }
                        break;
                      }
                      dVar18 = (double)((longlong)dVar18 + 1);
                    } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                  }
LAB_0017f728:
                  uVar23 = 0x11;
                  uVar8 = 0x66c3f8;
                }
              }
              else {
                dStack_e0 = 6.42285339593621e-323;
                dStack_f8 = 0.0;
                cVar5 = FUN_0017e2d0(appplStack_118,&dStack_e0,&dStack_f8);
                if ((cVar5 != '\0') &&
                   (dVar18 = dStack_e0, (ulonglong)dStack_e0 < (ulonglong)dStack_108)) {
                  do {
                    pppplVar12 = appplStack_118;
                    if (0xf < uStack_100) {
                      pppplVar12 = (longlong ****)appplStack_118[0];
                    }
                    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
                    if (iVar6 == 0) {
                      if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
                        pppplVar12 = appplStack_118;
                        if (0xf < uStack_100) {
                          pppplVar12 = (longlong ****)appplStack_118[0];
                        }
                        if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ')') {
                          (*_DAT_007ea590)(uStackX_8,dStack_f8);
                          uVar8 = _DAT_007ea6c0;
                          goto LAB_0017f65f;
                        }
                      }
                      break;
                    }
                    dVar18 = (double)((longlong)dVar18 + 1);
                  } while ((ulonglong)dVar18 < (ulonglong)dStack_108);
                }
                uVar23 = 0x10;
                uVar8 = 0x66c380;
              }
              goto LAB_00180388;
            }
            if (0xe < (ulonglong)dStack_108) {
              dVar18 = 6.91691904177745e-323;
              do {
                pppplVar12 = appplStack_118;
                if (0xf < uStack_100) {
                  pppplVar12 = (longlong ****)appplStack_118[0];
                }
                iVar6 = FUN_004cb390(*(undefined1 *)((longlong)dVar18 + (longlong)pppplVar12));
              } while ((iVar6 != 0) &&
                      (dVar18 = (double)((longlong)dVar18 + 1),
                      (ulonglong)dVar18 < (ulonglong)dStack_108));
            }
            uVar13 = uStack_100;
            ppplVar3 = appplStack_118[0];
            if ((ulonglong)dStack_108 < (ulonglong)dVar18) {
LAB_001809b7:
              FUN_00020e30();
              pcVar2 = (code *)swi(3);
              uVar13 = (*pcVar2)();
              return uVar13;
            }
            uVar26 = (longlong)dStack_108 - (longlong)dVar18;
            uVar16 = 4;
            if (uVar26 < 4) {
              uVar16 = uVar26;
            }
            pppplVar12 = appplStack_118;
            if (0xf < uStack_100) {
              pppplVar12 = (longlong ****)appplStack_118[0];
            }
            uVar22 = uVar16;
            if (4 < uVar16) {
              uVar22 = 4;
            }
            iVar6 = FUN_0056bbf0((longlong)pppplVar12 + (longlong)dVar18,0x643c40,uVar22);
            if ((iVar6 == 0) && (uVar16 == 4)) {
              uVar8 = 1;
              lVar19 = 4;
LAB_0017f51e:
              dStack_e8 = (double)((longlong)dVar18 + lVar19);
              cVar5 = FUN_0017e580(appplStack_118,&dStack_e8,0x29);
              if (cVar5 != '\0') {
                (*_DAT_007ea598)(uStackX_8,uVar8);
                uVar8 = _DAT_007ea6c0;
LAB_0017f65f:
                bVar4 = FUN_001809c0(&puStack_a0,uVar8,1);
                goto LAB_00180907;
              }
            }
            else {
              if ((ulonglong)dStack_108 < (ulonglong)dVar18) goto LAB_001809b7;
              uVar16 = 5;
              if (uVar26 < 5) {
                uVar16 = uVar26;
              }
              pppplVar12 = appplStack_118;
              if (0xf < uVar13) {
                pppplVar12 = (longlong ****)ppplVar3;
              }
              uVar13 = uVar16;
              if (5 < uVar16) {
                uVar13 = 5;
              }
              iVar6 = FUN_0056bbf0((longlong)pppplVar12 + (longlong)dVar18,0x643c38,uVar13);
              if ((iVar6 == 0) && (uVar16 == 5)) {
                uVar8 = 0;
                lVar19 = 5;
                goto LAB_0017f51e;
              }
            }
            uVar23 = 0x11;
            uVar8 = 0x66c3a8;
            goto LAB_00180388;
          }
        }
        bVar4 = FUN_001809c0(&puStack_a0,_DAT_007ea710,0);
        goto LAB_00180907;
      }
    }
  }
  bVar4 = 1;
  goto LAB_00180907;
  while (dVar25 = (double)((longlong)dVar25 + 1), (ulonglong)dVar25 < (ulonglong)dStack_108) {
LAB_0017f212:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar25));
    if (iVar6 == 0) {
      if ((ulonglong)dVar25 < (ulonglong)dStack_108) {
        pppplVar12 = appplStack_118;
        if (0xf < uStack_100) {
          pppplVar12 = (longlong ****)appplStack_118[0];
        }
        if (*(char *)((longlong)pppplVar12 + (longlong)dVar25) == ')') {
          uVar8 = FUN_0000f400(afStack_88,&pppuStack_d8);
          FUN_00055850(uStackX_8,uVar8);
          bVar4 = FUN_001809c0(&puStack_a0,_DAT_007ea740,1);
          ppppuVar11 = (undefined8 ****)pppuStack_d8;
          dVar18 = dStack_c0;
          goto LAB_0017f2d0;
        }
      }
      break;
    }
  }
LAB_0017f2ab:
  FUN_0002a700(param_4,0x66c360,0xd);
  (*_DAT_007ea148)(uStackX_8,auStack_f0[0]);
  bVar4 = 0;
LAB_0017f2d0:
  if (0xf < (ulonglong)dVar18) {
    ppppuVar10 = ppppuVar11;
    if ((0xfff < (longlong)dVar18 + 1U) &&
       (ppppuVar10 = (undefined8 ****)ppppuVar11[-1],
       0x1f < (ulonglong)((longlong)ppppuVar11 + (-8 - (longlong)ppppuVar10)))) {
LAB_0018099e:
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      uVar13 = (*pcVar2)();
      return uVar13;
    }
    FUN_0049c290(ppppuVar10);
  }
  goto LAB_00180907;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_0017f783:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
    if (iVar6 == 0) {
      if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_0017f728;
      pppplVar12 = appplStack_118;
      if (0xf < uStack_100) {
        pppplVar12 = (longlong ****)appplStack_118[0];
      }
      if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) != ')') goto LAB_0017f728;
      (*_DAT_007ea590)(uStackX_8,dStack_e0);
      (*_DAT_007ea590)(uStackX_8,dStack_b8);
      bVar4 = FUN_001809c0(&puStack_a0,_DAT_007ea6b0,2);
      goto LAB_00180907;
    }
  }
  uVar23 = 0x11;
  uVar8 = 0x66c3f8;
  goto LAB_00180388;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_0017f934:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
    if (iVar6 == 0) {
      if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_0017f8d8;
      pppplVar12 = appplStack_118;
      if (0xf < uStack_100) {
        pppplVar12 = (longlong ****)appplStack_118[0];
      }
      if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) != ')') goto LAB_0017f8d8;
      (*_DAT_007ea590)(uStackX_8,dStack_b8);
      (*_DAT_007ea590)(uStackX_8,dStack_e0);
      bVar4 = FUN_001809c0(&puStack_a0,_DAT_007ea708,2);
      goto LAB_00180907;
    }
  }
  uVar23 = 0x10;
  uVar8 = 0x66c3d0;
  goto LAB_00180388;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_0017fe30:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)dVar18 + (longlong)pppplVar12));
    if (iVar6 == 0) {
      if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_0017fdda;
      pppplVar12 = appplStack_118;
      if (0xf < uStack_100) {
        pppplVar12 = (longlong ****)appplStack_118[0];
      }
      if (*(char *)((longlong)dVar18 + (longlong)pppplVar12) != ',') goto LAB_0017fdda;
      dStack_f8 = (double)((longlong)dVar18 + 1);
      cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_e8);
      if ((cVar5 == '\0') || (dVar18 = dStack_f8, (ulonglong)dStack_108 <= (ulonglong)dStack_f8))
      goto LAB_0017fdda;
      goto LAB_0017fec0;
    }
  }
  uVar8 = 0x66c478;
  goto LAB_0018037f;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_0017fec0:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
    if (iVar6 == 0) {
      if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_0017fdda;
      pppplVar12 = appplStack_118;
      if (0xf < uStack_100) {
        pppplVar12 = (longlong ****)appplStack_118[0];
      }
      if ((*(char *)((longlong)pppplVar12 + (longlong)dVar18) != ')') ||
         (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dStack_108 <= (ulonglong)dVar18))
      goto LAB_0017fdda;
      goto LAB_0017ff35;
    }
  }
  uVar8 = 0x66c478;
  goto LAB_0018037f;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_0017ff35:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
    if (iVar6 == 0) {
      if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
        pppplVar12 = appplStack_118;
        if (0xf < uStack_100) {
          pppplVar12 = (longlong ****)appplStack_118[0];
        }
        if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ')') {
          fStack_b0 = (float)dStack_b8;
          fStack_ac = (float)dStack_e0;
          fStack_a8 = (float)dStack_e8;
          (**(code **)(*param_2 + 0x188))(param_2,&fStack_b0);
          uVar8 = _DAT_007ea730;
          goto LAB_0017f65f;
        }
      }
      break;
    }
  }
LAB_0017fdda:
  uVar8 = 0x66c478;
  goto LAB_0018037f;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_00180103:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
    if (iVar6 == 0) {
      if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_001800a8;
      pppplVar12 = appplStack_118;
      if (0xf < uStack_100) {
        pppplVar12 = (longlong ****)appplStack_118[0];
      }
      if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) != ',') goto LAB_001800a8;
      dStack_f8 = (double)((longlong)dVar18 + 1);
      cVar5 = FUN_0017e2d0(appplStack_118,&dStack_f8,&dStack_e0);
      if ((cVar5 == '\0') || (dVar18 = dStack_f8, (ulonglong)dStack_108 <= (ulonglong)dStack_f8))
      goto LAB_001800a8;
      goto LAB_001801a0;
    }
  }
  uVar23 = 0x12;
  uVar8 = 0x66c508;
  goto LAB_00180388;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_001801a0:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
    if (iVar6 == 0) {
      if ((ulonglong)dStack_108 <= (ulonglong)dVar18) goto LAB_001800a8;
      pppplVar12 = appplStack_118;
      if (0xf < uStack_100) {
        pppplVar12 = (longlong ****)appplStack_118[0];
      }
      if ((*(char *)((longlong)pppplVar12 + (longlong)dVar18) != ')') ||
         (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dStack_108 <= (ulonglong)dVar18))
      goto LAB_001800a8;
      goto LAB_00180220;
    }
  }
  uVar23 = 0x12;
  uVar8 = 0x66c508;
  goto LAB_00180388;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_00180220:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
    if (iVar6 == 0) {
      if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
        pppplVar12 = appplStack_118;
        if (0xf < uStack_100) {
          pppplVar12 = (longlong ****)appplStack_118[0];
        }
        if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ')') {
          fStack_b0 = (float)dStack_e8;
          fStack_ac = (float)dStack_b8;
          fStack_a8 = (float)dStack_e0;
          (**(code **)(*param_2 + 0x180))(param_2,&fStack_b0);
          uVar8 = _DAT_007ea6a8;
          goto LAB_0017f65f;
        }
      }
      break;
    }
  }
LAB_001800a8:
  uVar23 = 0x12;
  uVar8 = 0x66c508;
  goto LAB_00180388;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_001805f0:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
    if (iVar6 == 0) {
      if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
        pppplVar12 = appplStack_118;
        if (0xf < uStack_100) {
          pppplVar12 = (longlong ****)appplStack_118[0];
        }
        if ((*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ')') &&
           (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108))
        goto LAB_00180670;
      }
      break;
    }
  }
  goto LAB_00180378;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_00180851:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)pppplVar12 + (longlong)dVar18));
    if (iVar6 == 0) {
      if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
        pppplVar12 = appplStack_118;
        if (0xf < uStack_100) {
          pppplVar12 = (longlong ****)appplStack_118[0];
        }
        if (*(char *)((longlong)pppplVar12 + (longlong)dVar18) == ')') {
          ppppuVar11 = &pppuStack_d8;
          if (0xf < (ulonglong)dStack_c0) {
            ppppuVar11 = (undefined8 ****)pppuStack_d8;
          }
          (*_DAT_007ea558)(uStackX_8,ppppuVar11,dStack_c8);
          (*_DAT_007ea590)(uStackX_8,dStack_e8);
          bVar4 = FUN_001809c0(&puStack_a0,_DAT_007ea6d0,2);
          goto LAB_001807dd;
        }
      }
      break;
    }
  }
LAB_001807b8:
  FUN_0002a700(param_4,0x66c4d8,0x11);
  (*_DAT_007ea148)(uStackX_8,auStack_f0[0]);
  bVar4 = 0;
LAB_001807dd:
  if (0xf < (ulonglong)dStack_c0) {
    FUN_00011830(&pppuStack_d8,pppuStack_d8);
  }
  goto LAB_00180907;
  while (dVar18 = (double)((longlong)dVar18 + 1), (ulonglong)dVar18 < (ulonglong)dStack_108) {
LAB_00180670:
    pppplVar12 = appplStack_118;
    if (0xf < uStack_100) {
      pppplVar12 = (longlong ****)appplStack_118[0];
    }
    iVar6 = FUN_004cb390(*(undefined1 *)((longlong)dVar18 + (longlong)pppplVar12));
    if (iVar6 == 0) {
      if ((ulonglong)dVar18 < (ulonglong)dStack_108) {
        pppplVar12 = appplStack_118;
        if (0xf < uStack_100) {
          pppplVar12 = (longlong ****)appplStack_118[0];
        }
        if (*(char *)((longlong)dVar18 + (longlong)pppplVar12) == ')') {
          (**(code **)(*param_2 + 0x1a8))(param_2,afStack_88,0x1d);
          uVar8 = _DAT_007ea698;
          goto LAB_0017f65f;
        }
      }
      break;
    }
  }
LAB_00180378:
  uVar8 = 0x66c4f0;
LAB_0018037f:
  uVar23 = 0x13;
LAB_00180388:
  FUN_0002a700(param_4,uVar8,uVar23);
  (*_DAT_007ea148)(uStackX_8,auStack_f0[0]);
  bVar4 = 0;
LAB_00180907:
  if (0xf < uStack_100) {
    if ((0xfff < uStack_100 + 1) &&
       (0x1f < (ulonglong)((longlong)appplStack_118[0] + (-8 - (longlong)appplStack_118[0][-1])))) {
      FUN_004c2024(0,0,0,0,0);
LAB_0018097f:
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      uVar13 = (*pcVar2)();
      return uVar13;
    }
    FUN_0049c290();
  }
  return (ulonglong)bVar4;
}

