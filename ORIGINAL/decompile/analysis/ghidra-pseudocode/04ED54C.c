/* Ghidra decompilation of payload RVA 0x4ED54C.
   Recorded boundary 4734 bytes; Ghidra body 4734 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ed54c(ulonglong param_1,int param_2,int param_3,undefined4 *param_4,char *param_5,
                 longlong param_6)

{
  uint *puVar1;
  code *pcVar2;
  sbyte sVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  byte bVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  double dVar23;
  undefined1 auStack_828 [32];
  undefined8 uStack_808;
  uint uStack_7f8;
  uint uStack_7f4;
  uint uStack_7f0;
  uint uStack_7ec;
  undefined8 uStack_7e8;
  uint uStack_7e0;
  int iStack_7dc;
  uint auStack_7d8 [2];
  undefined4 uStack_7d0;
  undefined4 uStack_7cc;
  uint *puStack_7c8;
  byte abStack_7c0 [8];
  char cStack_7b8;
  uint *puStack_7b0;
  char *pcStack_7a8;
  undefined4 *puStack_7a0;
  uint uStack_798;
  undefined8 uStack_794;
  uint uStack_5c8;
  uint auStack_5c4 [115];
  uint uStack_3f8;
  uint auStack_3f4 [115];
  uint uStack_228;
  uint auStack_224 [115];
  ulonglong uStack_58;
  
  uStack_58 = _DAT_006f8b80 ^ (ulonglong)auStack_828;
  pcStack_7a8 = param_5;
  iStack_7dc = param_3;
  puStack_7a0 = param_4;
  FUN_004ef250(abStack_7c0);
  cStack_7b8 = (abStack_7c0[0] & 0x1f) != 0x1f;
  if ((bool)cStack_7b8) {
    FUN_004ef2e0(abStack_7c0);
  }
  *(char **)(param_4 + 2) = param_5;
  uVar4 = 0x20;
  if ((longlong)param_1 < 0) {
    uVar4 = 0x2d;
  }
  auStack_7d8[0] = 0;
  *param_4 = uVar4;
  FUN_004ef1e0(auStack_7d8,0,0);
  uVar6 = param_1 >> 0x34 & 0x7ff;
  if (uVar6 == 0) {
    if (((param_1 & 0xfffffffffffff) != 0) && ((auStack_7d8[0] & 0x1000000) == 0)) {
LAB_004ed6ee:
      uStack_7ec = 0;
      uStack_7cc = 0x8001f;
      FUN_004ef1e0(&uStack_7d0,0,0);
      FUN_004ef1e0(&uStack_7ec,0x8001f,uStack_7cc);
      uStack_7ec = param_2 + 1;
      uVar18 = (param_1 & 0x7fffffffffffffff) >> 0x34;
      uVar6 = (-(ulonglong)(uVar18 != 0) & 0x10000000000000) + (param_1 & 0xfffffffffffff);
      uVar21 = (2 - (uint)(uVar18 != 0)) + (uint)((param_1 & 0x7fffffffffffffff) >> 0x34);
      uStack_7f8 = uVar21;
      FUN_004ef410(-uVar18);
      dVar23 = (double)FUN_004ef340();
      uStack_7f4 = -(uint)(((int)dVar23 + 0x80000001U & 0xfffffffe) != 0) & (int)dVar23;
      uVar16 = (uint)(uVar6 >> 0x20);
      uStack_794 = uVar6;
      uVar19 = (uint)(uVar16 != 0);
      uVar13 = uVar19 + 1;
      if (uVar21 < 0x434) {
        if (uVar21 == 0x36) {
LAB_004edb84:
          uStack_7e8 = (uint *)((ulonglong)uStack_7e8._4_4_ << 0x20);
          puVar1 = (uint *)((longlong)&uStack_794 + (ulonglong)(-(uint)(uVar16 != 0) & 4));
          iVar5 = 0x1f;
          bVar22 = *puVar1 == 0;
          if (!bVar22) {
            for (; *puVar1 >> iVar5 == 0; iVar5 = iVar5 + -1) {
            }
          }
          if (bVar22) {
            iVar5 = 0;
          }
          else {
            iVar5 = iVar5 + 1;
          }
          uVar19 = (iVar5 == 0x20) + uVar13;
          if (uVar19 < 0x74) {
            uVar16 = uVar19 - 1;
            while (uVar16 != 0xffffffff) {
              uVar20 = uVar16 - 1;
              if (uVar16 < uVar13) {
                iVar5 = *(int *)((longlong)&uStack_794 + (ulonglong)uVar16 * 4);
              }
              else {
                iVar5 = 0;
              }
              if (uVar20 < uVar13) {
                uVar10 = *(uint *)((longlong)&uStack_794 + (ulonglong)uVar20 * 4);
              }
              else {
                uVar10 = 0;
              }
              *(uint *)((longlong)&uStack_794 + (ulonglong)uVar16 * 4) = uVar10 >> 0x1f | iVar5 * 2;
              uVar16 = uVar20;
            }
          }
          else {
            uVar19 = 0;
          }
          uVar13 = 0x435 - uVar21 >> 5;
          uStack_798 = uVar19;
          FUN_0056b110(auStack_3f4,0,(ulonglong)uVar13 * 4);
          auStack_3f4[uVar13] = 1 << ((byte)(0x435 - uVar21) & 0x1f);
        }
        else {
          auStack_3f4[1] = 0x100000;
          auStack_3f4[0] = 0;
          uStack_3f8 = 2;
          if (uVar16 == 0) goto LAB_004edb84;
          uVar6 = 0;
          do {
            if (auStack_3f4[uVar6] != *(uint *)((longlong)&uStack_794 + uVar6 * 4))
            goto LAB_004edb84;
            uVar19 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar19;
          } while (uVar19 != 2);
          uStack_7e8 = (uint *)((ulonglong)uStack_7e8._4_4_ << 0x20);
          iVar5 = 0x1f;
          if (uVar16 != 0) {
            for (; uVar16 >> iVar5 == 0; iVar5 = iVar5 + -1) {
            }
          }
          if (uVar16 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = iVar5 + 1;
          }
          uStack_798 = (0x20U - iVar5 < 2) + uVar13;
          if (uStack_798 < 0x74) {
            uVar19 = uStack_798 - 1;
            while (uVar19 != 0xffffffff) {
              uVar16 = uVar19 - 1;
              if (uVar19 < uVar13) {
                iVar5 = *(int *)((longlong)&uStack_794 + (ulonglong)uVar19 * 4);
              }
              else {
                iVar5 = 0;
              }
              if (uVar16 < uVar13) {
                uVar21 = *(uint *)((longlong)&uStack_794 + (ulonglong)uVar16 * 4);
              }
              else {
                uVar21 = 0;
              }
              *(uint *)((longlong)&uStack_794 + (ulonglong)uVar19 * 4) = uVar21 >> 0x1e | iVar5 * 4;
              uVar19 = uVar16;
            }
          }
          else {
            uStack_3f8 = 0;
            uStack_798 = 0;
            FUN_004caf4c(&uStack_794,0x1cc,auStack_3f4,0);
          }
          uVar19 = uStack_798;
          uVar16 = 0x436 - uStack_7f8;
          uVar13 = uVar16 >> 5;
          FUN_0056b110(auStack_3f4,0,(ulonglong)uVar13 * 4);
          auStack_3f4[uVar13] = 1 << ((byte)uVar16 & 0x1f);
        }
        uStack_3f8 = uVar13 + 1;
      }
      else {
        auStack_3f4[1] = 0x100000;
        auStack_3f4[0] = 0;
        uStack_3f8 = 2;
        if (uVar16 == 0) {
LAB_004ed945:
          uStack_7e8 = (uint *)((ulonglong)uStack_7e8._4_4_ << 0x20);
          uVar20 = uVar21 - 0x433 & 0x1f;
          uVar16 = uVar21 - 0x433 >> 5;
          sVar3 = (sbyte)uVar20;
          bVar9 = 0x20 - sVar3;
          uVar21 = (int)(1L << (bVar9 & 0x3f)) - 1;
          uStack_7f8 = ~uVar21;
          puVar1 = (uint *)((longlong)&uStack_794 + (ulonglong)uVar19 * 4);
          iVar5 = 0x1f;
          bVar22 = *puVar1 == 0;
          if (!bVar22) {
            for (; *puVar1 >> iVar5 == 0; iVar5 = iVar5 + -1) {
            }
          }
          if (bVar22) {
            iVar5 = 0;
          }
          else {
            iVar5 = iVar5 + 1;
          }
          if ((uVar13 + uVar16 < 0x74) &&
             (uStack_798 = (0x20U - iVar5 < uVar20) + uVar13 + uVar16, uStack_798 < 0x74)) {
            uVar19 = uStack_798;
            while (uVar19 = uVar19 - 1, uVar19 != uVar16 - 1) {
              uVar20 = uVar19 - uVar16;
              if (uVar20 < uVar13) {
                uVar10 = *(uint *)((longlong)&uStack_794 + (ulonglong)uVar20 * 4);
              }
              else {
                uVar10 = 0;
              }
              if (uVar20 - 1 < uVar13) {
                uVar20 = *(uint *)((longlong)&uStack_794 + (ulonglong)(uVar20 - 1) * 4);
              }
              else {
                uVar20 = 0;
              }
              *(uint *)((longlong)&uStack_794 + (ulonglong)uVar19 * 4) =
                   (uVar20 & uStack_7f8) >> (bVar9 & 0x1f) | (uVar10 & uVar21) << sVar3;
            }
            uVar6 = 0;
            if (uVar16 != 0) {
              do {
                *(undefined4 *)((longlong)&uStack_794 + uVar6 * 4) = 0;
                uVar19 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar19;
              } while (uVar19 != uVar16);
            }
          }
          else {
            uStack_3f8 = 0;
            uStack_798 = 0;
            FUN_004caf4c(&uStack_794,0x1cc,auStack_3f4,0);
          }
          auStack_3f4[0] = 2;
        }
        else {
          uVar6 = 0;
          do {
            if (auStack_3f4[uVar6] != *(uint *)((longlong)&uStack_794 + uVar6 * 4))
            goto LAB_004ed945;
            uVar16 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar16;
          } while (uVar16 != 2);
          uStack_7e8 = (uint *)((ulonglong)uStack_7e8._4_4_ << 0x20);
          uVar20 = uVar21 - 0x432 & 0x1f;
          uVar16 = uVar21 - 0x432 >> 5;
          sVar3 = (sbyte)uVar20;
          bVar9 = 0x20 - sVar3;
          uVar21 = (int)(1L << (bVar9 & 0x3f)) - 1;
          uStack_7f8 = ~uVar21;
          puVar1 = (uint *)((longlong)&uStack_794 + (ulonglong)uVar19 * 4);
          iVar5 = 0x1f;
          bVar22 = *puVar1 == 0;
          if (!bVar22) {
            for (; *puVar1 >> iVar5 == 0; iVar5 = iVar5 + -1) {
            }
          }
          if (bVar22) {
            iVar5 = 0;
          }
          else {
            iVar5 = iVar5 + 1;
          }
          if ((uVar13 + uVar16 < 0x74) &&
             (uStack_798 = (0x20U - iVar5 < uVar20) + uVar13 + uVar16, uStack_798 < 0x74)) {
            uVar19 = uStack_798;
            while (uVar19 = uVar19 - 1, uVar19 != uVar16 - 1) {
              uVar20 = uVar19 - uVar16;
              if (uVar20 < uVar13) {
                uVar10 = *(uint *)((longlong)&uStack_794 + (ulonglong)uVar20 * 4);
              }
              else {
                uVar10 = 0;
              }
              if (uVar20 - 1 < uVar13) {
                uVar20 = *(uint *)((longlong)&uStack_794 + (ulonglong)(uVar20 - 1) * 4);
              }
              else {
                uVar20 = 0;
              }
              *(uint *)((longlong)&uStack_794 + (ulonglong)uVar19 * 4) =
                   (uVar20 & uStack_7f8) >> (bVar9 & 0x1f) | (uVar10 & uVar21) << sVar3;
            }
            uVar6 = 0;
            if (uVar16 != 0) {
              do {
                *(undefined4 *)((longlong)&uStack_794 + uVar6 * 4) = 0;
                uVar19 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar19;
              } while (uVar19 != uVar16);
            }
          }
          else {
            uStack_3f8 = 0;
            uStack_798 = 0;
            FUN_004caf4c(&uStack_794,0x1cc,auStack_3f4,0);
          }
          auStack_3f4[0] = 4;
        }
        auStack_3f4[1] = 0;
        uStack_3f8 = 1;
        uVar19 = uStack_798;
      }
      uStack_5c8 = uStack_3f8;
      FUN_004caf4c(auStack_5c4,0x1cc,auStack_3f4);
      if ((int)uStack_7f4 < 0) {
        uVar13 = -uStack_7f4;
        uStack_7e8 = (uint *)CONCAT44(uStack_7e8._4_4_,uVar13);
        uVar6 = (ulonglong)uVar13 / 10;
        uStack_7f0 = (uint)uVar6;
        if (uStack_7f0 != 0) {
          do {
            uStack_7e0 = (uint)uVar6;
            if (0x26 < uStack_7e0) {
              uStack_7e0 = 0x26;
            }
            uVar13 = uStack_7e0 - 1;
            bVar9 = *(byte *)((ulonglong)uVar13 * 4 + 0x5f5dc2);
            uStack_3f8 = (uint)*(byte *)((ulonglong)uVar13 * 4 + 0x5f5dc3) + (uint)bVar9;
            FUN_0056b110(auStack_3f4,0,(ulonglong)bVar9 * 4);
            FUN_0056b4d0(auStack_3f4 + bVar9,
                         (ulonglong)*(ushort *)((ulonglong)uVar13 * 4 + 0x5f5dc0) * 4 + 0x5f54b0);
            if (uStack_3f8 < 2) {
              uVar6 = (ulonglong)auStack_3f4[0];
              if (auStack_3f4[0] == 0) {
LAB_004ee1d1:
                uStack_798 = 0;
                uVar19 = uStack_798;
                goto LAB_004ee497;
              }
              if ((auStack_3f4[0] == 1) || (uVar19 == 0)) goto LAB_004ee497;
              uVar18 = 0;
              uVar12 = 0;
              do {
                uVar11 = *(uint *)((longlong)&uStack_794 + uVar12 * 4) * uVar6 + uVar18;
                *(int *)((longlong)&uStack_794 + uVar12 * 4) = (int)uVar11;
                uVar18 = uVar11 >> 0x20;
                iVar5 = (int)(uVar11 >> 0x20);
                uVar13 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar13;
              } while (uVar13 != uVar19);
LAB_004ee21b:
              uVar19 = uStack_798;
              if (iVar5 == 0) goto LAB_004ee497;
              if (uStack_798 < 0x73) {
                *(int *)((longlong)&uStack_794 + (ulonglong)uStack_798 * 4) = iVar5;
                uStack_798 = uStack_798 + 1;
                uVar19 = uStack_798;
                goto LAB_004ee497;
              }
              uVar19 = 0;
              uStack_798 = 0;
              bVar22 = false;
            }
            else {
              if (uVar19 < 2) {
                uVar13 = (uint)uStack_794;
                uVar6 = uStack_794 & 0xffffffff;
                uStack_798 = uStack_3f8;
                if (uStack_3f8 != 0) {
                  if (uStack_3f8 < 0x74) {
                    FUN_0056b4d0(&uStack_794,auStack_3f4);
                  }
                  else {
                    FUN_0056b110(&uStack_794,0);
                    puVar7 = (undefined4 *)FUN_004c5c70();
                    *puVar7 = 0x22;
                    FUN_004c1fd4();
                  }
                }
                if (uVar13 == 0) goto LAB_004ee1d1;
                uVar19 = uStack_798;
                if ((uVar13 != 1) && (uStack_798 != 0)) {
                  uVar18 = 0;
                  uVar12 = 0;
                  do {
                    uVar11 = *(uint *)((longlong)&uStack_794 + uVar12 * 4) * uVar6 + uVar18;
                    *(int *)((longlong)&uStack_794 + uVar12 * 4) = (int)uVar11;
                    uVar18 = uVar11 >> 0x20;
                    iVar5 = (int)(uVar11 >> 0x20);
                    uVar19 = (int)uVar12 + 1;
                    uVar12 = (ulonglong)uVar19;
                  } while (uVar19 != uStack_798);
                  goto LAB_004ee21b;
                }
              }
              else {
                bVar22 = uStack_3f8 < uVar19;
                puStack_7b0 = auStack_3f4;
                if (!bVar22) {
                  puStack_7b0 = (uint *)&uStack_794;
                }
                puStack_7c8 = auStack_3f4;
                uStack_7f8 = uVar19;
                if (bVar22) {
                  uStack_7f8 = uStack_3f8;
                }
                uVar13 = uStack_3f8;
                if (bVar22) {
                  uVar13 = uVar19;
                  puStack_7c8 = (uint *)&uStack_794;
                }
                uStack_798 = 0;
                uVar6 = 0;
                uStack_228 = 0;
                if (uStack_7f8 != 0) {
                  do {
                    uVar19 = puStack_7b0[uVar6];
                    uVar16 = (uint)uVar6;
                    if (uVar19 == 0) {
                      if (uVar16 == uStack_798) {
                        auStack_224[uVar6] = 0;
                        uStack_798 = uVar16 + 1;
                        uStack_228 = uStack_798;
                      }
                    }
                    else {
                      uVar18 = 0;
                      if (uVar13 != 0) {
                        do {
                          uVar21 = (uint)uVar6;
                          uVar12 = uVar6;
                          if (uVar21 == 0x73) break;
                          if (uVar21 == uStack_798) {
                            auStack_224[uVar6] = 0;
                            uStack_228 = uVar21 + 1;
                          }
                          uVar12 = (ulonglong)(uVar21 + 1);
                          uVar18 = (ulonglong)puStack_7c8[uVar21 + -uVar16] * (ulonglong)uVar19 +
                                   uVar18 + (ulonglong)auStack_224[uVar6];
                          auStack_224[uVar6] = (uint)uVar18;
                          uVar18 = uVar18 >> 0x20;
                          uVar6 = uVar12;
                          uStack_798 = uStack_228;
                        } while (uVar21 + 1 + -uVar16 != uVar13);
                        uVar19 = (uint)uVar18;
                        uVar6 = uVar12;
                        while (uVar19 != 0) {
                          uVar21 = (uint)uVar6;
                          if (uVar21 == 0x73) goto LAB_004ee53e;
                          if (uVar21 == uStack_798) {
                            auStack_224[uVar6] = 0;
                            uStack_228 = uVar21 + 1;
                          }
                          uVar19 = auStack_224[uVar6];
                          auStack_224[uVar6] = (uint)(uVar19 + uVar18);
                          uVar19 = (uint)(uVar19 + uVar18 >> 0x20);
                          uVar18 = (ulonglong)uVar19;
                          uVar6 = (ulonglong)(uVar21 + 1);
                          uStack_798 = uStack_228;
                        }
                      }
                      if ((int)uVar6 == 0x73) goto LAB_004ee53e;
                    }
                    uVar6 = (ulonglong)(uVar16 + 1);
                  } while (uVar16 + 1 != uStack_7f8);
                }
                uVar19 = uStack_798;
                if (uStack_798 != 0) {
                  if (uStack_798 < 0x74) {
                    FUN_0056b4d0(&uStack_794,auStack_224);
                    uVar19 = uStack_798;
                  }
                  else {
                    FUN_0056b110(&uStack_794,0);
                    puVar7 = (undefined4 *)FUN_004c5c70();
                    *puVar7 = 0x22;
                    FUN_004c1fd4();
                    uVar19 = uStack_798;
                  }
                }
              }
LAB_004ee497:
              bVar22 = true;
            }
            if (!bVar22) goto LAB_004ee53e;
            uStack_7f0 = uStack_7f0 - uStack_7e0;
            uVar6 = (ulonglong)uStack_7f0;
          } while (uStack_7f0 != 0);
          uVar13 = (uint)uStack_7e8;
        }
        uVar16 = uStack_5c8;
        if (uVar13 % 10 != 0) {
          uVar13 = *(uint *)((ulonglong)(uVar13 % 10 - 1) * 4 + 0x5f5e58);
          if (uVar13 == 0) {
LAB_004ee53e:
            uStack_798 = 0;
            uVar16 = uStack_5c8;
            uVar19 = uStack_798;
          }
          else if ((uVar13 != 1) && (uVar19 != 0)) {
            uVar6 = 0;
            uVar18 = 0;
            do {
              uVar12 = (ulonglong)*(uint *)((longlong)&uStack_794 + uVar18 * 4) * (ulonglong)uVar13
                       + uVar6;
              *(int *)((longlong)&uStack_794 + uVar18 * 4) = (int)uVar12;
              uVar6 = uVar12 >> 0x20;
              uVar16 = (int)uVar18 + 1;
              uVar18 = (ulonglong)uVar16;
            } while (uVar16 != uVar19);
            iVar5 = (int)(uVar12 >> 0x20);
            uVar16 = uStack_5c8;
            uVar19 = uStack_798;
            if (iVar5 != 0) {
              if (0x72 < uStack_798) goto LAB_004ee53e;
              *(int *)((longlong)&uStack_794 + (ulonglong)uStack_798 * 4) = iVar5;
              uStack_798 = uStack_798 + 1;
              uVar19 = uStack_798;
            }
          }
        }
      }
      else {
        uVar6 = (ulonglong)uStack_7f4 / 10;
        uStack_7f8 = (uint)uVar6;
        uVar16 = uStack_5c8;
        while (uStack_7f8 != 0) {
          uStack_7e0 = (uint)uVar6;
          if (0x26 < uStack_7e0) {
            uStack_7e0 = 0x26;
          }
          uVar13 = uStack_7e0 - 1;
          bVar9 = *(byte *)((ulonglong)uVar13 * 4 + 0x5f5dc2);
          uStack_3f8 = (uint)*(byte *)((ulonglong)uVar13 * 4 + 0x5f5dc3) + (uint)bVar9;
          FUN_0056b110(auStack_3f4,0,(ulonglong)bVar9 * 4);
          FUN_0056b4d0(auStack_3f4 + bVar9,
                       (ulonglong)*(ushort *)((ulonglong)uVar13 * 4 + 0x5f5dc0) * 4 + 0x5f54b0);
          uVar13 = auStack_5c4[0];
          if (uStack_3f8 < 2) {
            uVar6 = (ulonglong)auStack_3f4[0];
            if (auStack_3f4[0] == 0) {
LAB_004edcf1:
              uStack_5c8 = 0;
LAB_004edcf4:
              uVar16 = uStack_5c8;
              goto LAB_004ee04c;
            }
            if ((auStack_3f4[0] == 1) || (uVar16 == 0)) goto LAB_004ee04c;
            uVar18 = 0;
            uVar12 = 0;
            do {
              uVar11 = auStack_5c4[uVar12] * uVar6 + uVar18;
              auStack_5c4[uVar12] = (uint)uVar11;
              uVar18 = uVar11 >> 0x20;
              uVar13 = (uint)(uVar11 >> 0x20);
              uVar21 = (int)uVar12 + 1;
              uVar12 = (ulonglong)uVar21;
            } while (uVar21 != uVar16);
LAB_004edd93:
            uVar16 = uStack_5c8;
            if (uVar13 == 0) goto LAB_004ee04c;
            if (uStack_5c8 < 0x73) {
              auStack_5c4[uStack_5c8] = uVar13;
              uStack_5c8 = uStack_5c8 + 1;
              goto LAB_004edcf4;
            }
            uVar16 = 0;
            uStack_5c8 = 0;
            bVar22 = false;
          }
          else {
            if (uVar16 < 2) {
              uVar6 = (ulonglong)auStack_5c4[0];
              uStack_5c8 = uStack_3f8;
              if (uStack_3f8 != 0) {
                if (uStack_3f8 < 0x74) {
                  FUN_0056b4d0(auStack_5c4,auStack_3f4);
                }
                else {
                  FUN_0056b110(auStack_5c4,0);
                  puVar7 = (undefined4 *)FUN_004c5c70();
                  *puVar7 = 0x22;
                  FUN_004c1fd4();
                }
              }
              if (uVar13 == 0) goto LAB_004edcf1;
              uVar16 = uStack_5c8;
              if ((uVar13 != 1) && (uStack_5c8 != 0)) {
                uVar18 = 0;
                uVar12 = 0;
                do {
                  uVar11 = auStack_5c4[uVar12] * uVar6 + uVar18;
                  auStack_5c4[uVar12] = (uint)uVar11;
                  uVar18 = uVar11 >> 0x20;
                  uVar13 = (uint)(uVar11 >> 0x20);
                  uVar16 = (int)uVar12 + 1;
                  uVar12 = (ulonglong)uVar16;
                } while (uVar16 != uStack_5c8);
                goto LAB_004edd93;
              }
            }
            else {
              bVar22 = uStack_3f8 < uVar16;
              puStack_7c8 = auStack_3f4;
              if (!bVar22) {
                puStack_7c8 = auStack_5c4;
              }
              uStack_7e8 = auStack_3f4;
              uStack_7f0 = uVar16;
              if (bVar22) {
                uStack_7f0 = uStack_3f8;
              }
              uVar13 = uStack_3f8;
              if (bVar22) {
                uVar13 = uVar16;
                uStack_7e8 = auStack_5c4;
              }
              uStack_5c8 = 0;
              uVar6 = 0;
              uStack_228 = 0;
              if (uStack_7f0 != 0) {
                do {
                  uVar16 = puStack_7c8[uVar6];
                  uVar21 = (uint)uVar6;
                  if (uVar16 == 0) {
                    if (uVar21 == uStack_5c8) {
                      auStack_224[uVar6] = 0;
                      uStack_5c8 = uVar21 + 1;
                      uStack_228 = uStack_5c8;
                    }
                  }
                  else {
                    uVar18 = 0;
                    if (uVar13 != 0) {
                      do {
                        uVar20 = (uint)uVar6;
                        uVar12 = uVar6;
                        if (uVar20 == 0x73) break;
                        if (uVar20 == uStack_5c8) {
                          auStack_224[uVar6] = 0;
                          uStack_228 = uVar20 + 1;
                        }
                        uVar12 = (ulonglong)(uVar20 + 1);
                        uVar18 = (ulonglong)uStack_7e8[uVar20 + -uVar21] * (ulonglong)uVar16 +
                                 (ulonglong)auStack_224[uVar6] + uVar18;
                        auStack_224[uVar6] = (uint)uVar18;
                        uVar18 = uVar18 >> 0x20;
                        uVar6 = uVar12;
                        uStack_5c8 = uStack_228;
                      } while (uVar20 + 1 + -uVar21 != uVar13);
                      uVar16 = (uint)uVar18;
                      uVar6 = uVar12;
                      while (uVar16 != 0) {
                        uVar20 = (uint)uVar6;
                        if (uVar20 == 0x73) goto LAB_004ee116;
                        if (uVar20 == uStack_5c8) {
                          auStack_224[uVar6] = 0;
                          uStack_228 = uVar20 + 1;
                        }
                        uVar16 = auStack_224[uVar6];
                        auStack_224[uVar6] = (uint)(uVar16 + uVar18);
                        uVar16 = (uint)(uVar16 + uVar18 >> 0x20);
                        uVar18 = (ulonglong)uVar16;
                        uVar6 = (ulonglong)(uVar20 + 1);
                        uStack_5c8 = uStack_228;
                      }
                    }
                    if ((int)uVar6 == 0x73) goto LAB_004ee116;
                  }
                  uVar6 = (ulonglong)(uVar21 + 1);
                } while (uVar21 + 1 != uStack_7f0);
              }
              uVar16 = uStack_5c8;
              if (uStack_5c8 != 0) {
                if (uStack_5c8 < 0x74) {
                  FUN_0056b4d0(auStack_5c4,auStack_224);
                  uVar16 = uStack_5c8;
                }
                else {
                  FUN_0056b110(auStack_5c4,0);
                  puVar7 = (undefined4 *)FUN_004c5c70();
                  *puVar7 = 0x22;
                  FUN_004c1fd4();
                  uVar16 = uStack_5c8;
                }
              }
            }
LAB_004ee04c:
            bVar22 = true;
          }
          if (!bVar22) goto LAB_004ee116;
          uStack_7f8 = uStack_7f8 - uStack_7e0;
          uVar6 = (ulonglong)uStack_7f8;
        }
        if (uStack_7f4 % 10 != 0) {
          uVar13 = *(uint *)((ulonglong)(uStack_7f4 % 10 - 1) * 4 + 0x5f5e58);
          if (uVar13 == 0) {
LAB_004ee116:
            uStack_5c8 = 0;
LAB_004ee119:
            uVar16 = uStack_5c8;
          }
          else if ((uVar13 != 1) && (uVar16 != 0)) {
            uVar6 = 0;
            uVar18 = 0;
            do {
              uVar12 = (ulonglong)auStack_5c4[uVar18] * (ulonglong)uVar13 + uVar6;
              auStack_5c4[uVar18] = (uint)uVar12;
              uVar6 = uVar12 >> 0x20;
              uVar21 = (int)uVar18 + 1;
              uVar18 = (ulonglong)uVar21;
            } while (uVar21 != uVar16);
            uVar13 = (uint)(uVar12 >> 0x20);
            uVar16 = uStack_5c8;
            if (uVar13 != 0) {
              if (0x72 < uStack_5c8) goto LAB_004ee116;
              auStack_5c4[uStack_5c8] = uVar13;
              uStack_5c8 = uStack_5c8 + 1;
              goto LAB_004ee119;
            }
          }
        }
      }
      pcVar15 = pcStack_7a8;
      if (uVar19 != 0) {
        uVar6 = 0;
        uVar18 = 0;
        do {
          uVar12 = uVar6 + (ulonglong)*(uint *)((longlong)&uStack_794 + uVar18 * 4) * 10;
          *(int *)((longlong)&uStack_794 + uVar18 * 4) = (int)uVar12;
          uVar13 = (int)uVar18 + 1;
          uVar18 = (ulonglong)uVar13;
          uVar6 = uVar12 >> 0x20;
        } while (uVar13 != uVar19);
        iVar5 = (int)(uVar12 >> 0x20);
        if (iVar5 != 0) {
          if (uStack_798 < 0x73) {
            *(int *)((longlong)&uStack_794 + (ulonglong)uStack_798 * 4) = iVar5;
            uStack_798 = uStack_798 + 1;
          }
          else {
            uStack_798 = 0;
          }
        }
      }
      iVar5 = FUN_004caac0(&uStack_798,&uStack_5c8);
      if (iVar5 == 10) {
        uVar19 = uStack_7f4 + 1;
        *pcVar15 = '1';
        pcVar14 = pcVar15 + 1;
        if (uVar16 != 0) {
          uVar6 = 0;
          uVar18 = 0;
          do {
            uVar12 = uVar6 + (ulonglong)auStack_5c4[uVar18] * 10;
            auStack_5c4[uVar18] = (uint)uVar12;
            uVar13 = (int)uVar18 + 1;
            uVar18 = (ulonglong)uVar13;
            uVar6 = uVar12 >> 0x20;
          } while (uVar13 != uVar16);
          uVar13 = (uint)(uVar12 >> 0x20);
          if (uVar13 != 0) {
            if (uStack_5c8 < 0x73) {
              auStack_5c4[uStack_5c8] = uVar13;
              uStack_5c8 = uStack_5c8 + 1;
            }
            else {
              uStack_5c8 = 0;
            }
          }
        }
      }
      else if (iVar5 == 0) {
        pcVar14 = pcVar15;
        uVar19 = uStack_7f4 - 1;
      }
      else {
        pcVar14 = pcVar15 + 1;
        *pcVar15 = (char)iVar5 + '0';
        uVar19 = uStack_7f4;
      }
      puStack_7a0[1] = uVar19;
      uVar13 = uStack_7ec;
      if (((-1 < (int)uVar19) && (uStack_7ec < 0x80000000)) && (iStack_7dc == 0)) {
        uVar13 = uStack_7ec + uVar19;
      }
      uVar6 = (ulonglong)uVar13;
      if (param_6 - 1U < (ulonglong)uVar13) {
        uVar6 = param_6 - 1U;
      }
      pcVar15 = pcVar15 + uVar6;
      while ((pcVar14 != pcVar15 && (uStack_798 != 0))) {
        uVar6 = 0;
        uVar18 = 0;
        do {
          uVar12 = (ulonglong)*(uint *)((longlong)&uStack_794 + uVar18 * 4) * 1000000000 + uVar6;
          *(int *)((longlong)&uStack_794 + uVar18 * 4) = (int)uVar12;
          uVar6 = uVar12 >> 0x20;
          uVar19 = (int)uVar18 + 1;
          uVar18 = (ulonglong)uVar19;
        } while (uVar19 != uStack_798);
        iVar5 = (int)(uVar12 >> 0x20);
        if (iVar5 != 0) {
          if (uStack_798 < 0x73) {
            *(int *)((longlong)&uStack_794 + (ulonglong)uStack_798 * 4) = iVar5;
            uStack_798 = uStack_798 + 1;
          }
          else {
            uStack_798 = 0;
          }
        }
        uVar6 = FUN_004caac0(&uStack_798,&uStack_5c8);
        uVar19 = 8;
        do {
          uVar18 = (uVar6 & 0xffffffff) / 10;
          if (uVar19 < (uint)((int)pcVar15 - (int)pcVar14)) {
            pcVar14[uVar19] = (char)uVar6 + (char)uVar18 * -10 + '0';
          }
          uVar19 = uVar19 - 1;
          uVar6 = uVar18;
        } while (uVar19 != 0xffffffff);
        lVar8 = (longlong)pcVar15 - (longlong)pcVar14;
        if (9 < lVar8) {
          lVar8 = 9;
        }
        pcVar14 = pcVar14 + lVar8;
      }
      *pcVar14 = '\0';
      iStack_7dc = 0;
      FUN_004ef1e0(&iStack_7dc,uStack_7d0,uStack_7cc);
      goto LAB_004ee778;
    }
    param_4[1] = 0;
    uVar17 = 0x643b40;
LAB_004ed69a:
    iVar5 = FUN_004d2dd0(param_5,param_6,uVar17);
  }
  else {
    if (uVar6 != 0x7ff) goto LAB_004ed6ee;
    if ((param_1 & 0xfffffffffffff) == 0) {
      uVar19 = 1;
    }
    else if (((longlong)param_1 < 0) && ((param_1 & 0xfffffffffffff) == 0x8000000000000)) {
      uVar19 = 4;
    }
    else {
      uVar19 = ~(uint)(param_1 >> 0x33) & 1 | 2;
    }
    param_4[1] = 1;
    if (uVar19 != 1) {
      if (uVar19 == 2) {
        uVar17 = 0x5fb7b4;
      }
      else if (uVar19 == 3) {
        uVar17 = 0x5fb7bc;
      }
      else {
        if (uVar19 != 4) goto LAB_004ed6ee;
        uVar17 = 0x5fb7c4;
      }
      goto LAB_004ed69a;
    }
    iVar5 = FUN_004d2dd0(param_5,param_6,0x5fb7ac);
  }
  if (iVar5 != 0) {
    uStack_808 = 0;
    FUN_004c2024(0,0,0,0);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_004ee778:
  if (cStack_7b8 != '\0') {
    FUN_004ef270(abStack_7c0);
  }
  FUN_0049c9b0(uStack_58 ^ (ulonglong)auStack_828);
  return;
}

