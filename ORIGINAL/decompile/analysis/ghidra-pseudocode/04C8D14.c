/* Ghidra decompilation of payload RVA 0x4C8D14.
   Recorded boundary 7424 bytes; Ghidra body 7424 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004c8d14(uint *param_1,undefined8 *param_2)

{
  byte bVar1;
  longlong lVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  ulonglong *puVar7;
  byte bVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  bool bVar26;
  undefined1 auStack_d78 [32];
  undefined8 *puStack_d58;
  uint uStack_d48;
  uint uStack_d44;
  uint uStack_d40;
  uint uStack_d3c;
  undefined8 uStack_d38;
  uint uStack_d30;
  uint *puStack_d28;
  undefined8 *puStack_d20;
  uint *puStack_d18;
  uint *puStack_d10;
  uint *puStack_d08;
  undefined4 uStack_cf8;
  uint auStack_cf4 [115];
  undefined4 uStack_b28;
  undefined1 auStack_b24 [460];
  uint uStack_958;
  uint auStack_954 [115];
  uint uStack_788;
  uint auStack_784 [115];
  uint uStack_5b8;
  uint auStack_5b4 [115];
  uint uStack_3e8;
  undefined8 uStack_3e4;
  uint uStack_218;
  uint auStack_214 [115];
  ulonglong uStack_48;
  
  uStack_48 = _DAT_006f8b80 ^ (ulonglong)auStack_d78;
  uVar24 = param_1[1];
  uStack_d30 = (-(uint)(*(char *)(param_2 + 1) != '\0') & 0x1d) + 0x19;
  uStack_788 = 0;
  puVar22 = param_1 + 2;
  uVar16 = 0;
  uStack_d44 = *param_1;
  if ((int)*param_1 < 0) {
    uStack_d44 = 0;
  }
  uVar25 = 0;
  uVar23 = 0;
  uVar19 = uStack_d44;
  if (uVar24 <= uStack_d44) {
    uVar19 = uVar24;
  }
  uStack_d44 = uStack_d44 - uVar19;
  puStack_d08 = (uint *)((longlong)param_1 + (ulonglong)uVar19 + 8);
  puStack_d10 = (uint *)((longlong)param_1 + (ulonglong)uVar24 + 8);
  uStack_d48 = (int)puStack_d10 - (int)puStack_d08;
  puStack_d28 = param_1;
  puStack_d20 = param_2;
  if (puVar22 != puStack_d08) {
    do {
      uVar24 = (uint)uVar25;
      if (uVar23 == 9) {
        if (uVar16 != 0) {
          uVar18 = 0;
          uVar11 = 0;
          do {
            uVar19 = (int)uVar11 + 1;
            uVar10 = (ulonglong)auStack_784[uVar11] * 1000000000 + uVar18;
            auStack_784[uVar11] = (uint)uVar10;
            uVar18 = uVar10 >> 0x20;
            uVar11 = (ulonglong)uVar19;
          } while (uVar19 != uVar16);
          uVar19 = (uint)(uVar10 >> 0x20);
          uVar16 = uStack_788;
          if (uVar19 != 0) {
            if (uStack_788 < 0x73) {
              auStack_784[uStack_788] = uVar19;
              uStack_788 = uStack_788 + 1;
              uVar16 = uStack_788;
            }
            else {
              uStack_788 = 0;
              uVar16 = 0;
            }
          }
        }
        if (uVar24 != 0) {
          uVar19 = 0;
          if (uVar16 != 0) {
            do {
              uVar16 = uVar19 + 1;
              uVar11 = auStack_784[uVar19] + uVar25;
              auStack_784[uVar19] = (uint)uVar11;
              uVar25 = uVar11 >> 0x20;
              uVar24 = (uint)(uVar11 >> 0x20);
              uVar19 = uVar16;
            } while (uVar16 != uStack_788);
            uVar16 = uStack_788;
            if (uVar24 == 0) goto LAB_004c8ebf;
          }
          if (uVar16 < 0x73) {
            auStack_784[uVar16] = uVar24;
            uVar16 = uStack_788 + 1;
            uStack_788 = uVar16;
          }
          else {
            uVar16 = 0;
            uStack_788 = 0;
          }
        }
LAB_004c8ebf:
        uVar24 = 0;
        uVar23 = 0;
      }
      uVar19 = *puVar22;
      uVar23 = uVar23 + 1;
      puVar22 = (uint *)((longlong)puVar22 + 1);
      uVar24 = (uint)(byte)uVar19 + uVar24 * 10;
      uVar25 = (ulonglong)uVar24;
    } while (puVar22 != puStack_d08);
    if (uVar23 != 0) {
      for (uVar19 = uVar23 / 10; uVar19 != 0; uVar19 = uVar19 - uStack_d40) {
        uStack_d40 = uVar19;
        if (0x26 < uVar19) {
          uStack_d40 = 0x26;
        }
        uVar20 = uStack_d40 - 1;
        bVar8 = *(byte *)((ulonglong)uVar20 * 4 + 0x5f5dc2);
        bVar1 = *(byte *)((ulonglong)uVar20 * 4 + 0x5f5dc3);
        uStack_218 = (uint)bVar1 + (uint)bVar8;
        uStack_d3c = uVar19;
        FUN_0056b110(auStack_214,0,(ulonglong)bVar8 * 4);
        FUN_0056b4d0(auStack_214 + bVar8,
                     (ulonglong)*(ushort *)((ulonglong)uVar20 * 4 + 0x5f5dc0) * 4 + 0x5f54b0,
                     (ulonglong)bVar1 << 2);
        uVar20 = auStack_784[0];
        if (uStack_218 < 2) {
          uVar11 = (ulonglong)auStack_214[0];
          if (auStack_214[0] == 0) {
LAB_004c8f90:
            uStack_788 = 0;
            uVar14 = 0;
            goto LAB_004c92ae;
          }
          uVar14 = uVar16;
          if ((auStack_214[0] == 1) || (uVar16 == 0)) goto LAB_004c92ae;
          uVar10 = 0;
          uVar18 = 0;
          do {
            uVar14 = (int)uVar18 + 1;
            uVar12 = auStack_784[uVar18] * uVar11 + uVar10;
            auStack_784[uVar18] = (uint)uVar12;
            uVar10 = uVar12 >> 0x20;
            uVar20 = (uint)(uVar12 >> 0x20);
            uVar18 = (ulonglong)uVar14;
          } while (uVar14 != uVar16);
LAB_004c8fe3:
          uVar16 = 0;
          uVar14 = uStack_788;
          if (uVar20 == 0) goto LAB_004c92ae;
          if (uStack_788 < 0x73) {
            auStack_784[uStack_788] = uVar20;
            uStack_788 = uStack_788 + 1;
            uVar14 = uStack_788;
            goto LAB_004c92ae;
          }
          uStack_788 = 0;
          bVar26 = false;
        }
        else {
          if (uVar16 < 2) {
            uVar11 = (ulonglong)auStack_784[0];
            uStack_788 = uStack_218;
            if (uStack_218 != 0) {
              if (uStack_218 < 0x74) {
                FUN_0056b4d0();
              }
              else {
                FUN_0056b110(auStack_784,0,0x1cc);
                puVar6 = (undefined4 *)FUN_004c5c70();
                *puVar6 = 0x22;
                FUN_004c1fd4();
              }
            }
            if (uVar20 == 0) goto LAB_004c8f90;
            uVar14 = uStack_788;
            if ((uVar20 != 1) && (uStack_788 != 0)) {
              uVar10 = 0;
              uVar18 = 0;
              do {
                uVar16 = (int)uVar18 + 1;
                uVar12 = auStack_784[uVar18] * uVar11 + uVar10;
                auStack_784[uVar18] = (uint)uVar12;
                uVar10 = uVar12 >> 0x20;
                uVar20 = (uint)(uVar12 >> 0x20);
                uVar18 = (ulonglong)uVar16;
              } while (uVar16 != uStack_788);
              goto LAB_004c8fe3;
            }
          }
          else {
            bVar26 = uStack_218 < uVar16;
            puStack_d18 = auStack_214;
            if (!bVar26) {
              puStack_d18 = auStack_784;
            }
            uVar19 = uVar16;
            if (bVar26) {
              uVar19 = uStack_218;
            }
            uStack_d38 = auStack_784;
            if (!bVar26) {
              uStack_d38 = auStack_214;
            }
            uStack_788 = 0;
            uStack_5b8 = 0;
            uVar11 = 0;
            uVar20 = uStack_218;
            if (bVar26) {
              uVar20 = uVar16;
            }
            if (uVar19 != 0) {
              do {
                uVar14 = (uint)uVar11;
                uVar16 = puStack_d18[uVar11];
                if (uVar16 == 0) {
                  if (uVar14 == uStack_788) {
                    uStack_788 = uVar14 + 1;
                    auStack_5b4[uVar11] = 0;
                    uStack_5b8 = uStack_788;
                  }
                }
                else {
                  uVar18 = 0;
                  uVar17 = uVar14;
                  if (uVar20 != 0) {
                    do {
                      uVar17 = (uint)uVar11;
                      uVar10 = uVar11;
                      if (uVar17 == 0x73) break;
                      if (uVar17 == uStack_788) {
                        auStack_5b4[uVar11] = 0;
                        uStack_5b8 = uVar17 + 1;
                      }
                      uVar10 = (ulonglong)(uVar17 + 1);
                      uVar18 = (ulonglong)uStack_d38[-uVar14 + uVar17] * (ulonglong)uVar16 + uVar18
                               + (ulonglong)auStack_5b4[uVar11];
                      auStack_5b4[uVar11] = (uint)uVar18;
                      uVar18 = uVar18 >> 0x20;
                      uVar11 = uVar10;
                      uStack_788 = uStack_5b8;
                    } while (-uVar14 + uVar17 + 1 != uVar20);
                    uVar17 = (uint)uVar10;
                    uVar16 = (uint)uVar18;
                    while (uVar16 != 0) {
                      uVar17 = (uint)uVar10;
                      if (uVar17 == 0x73) goto LAB_004c9380;
                      if (uVar17 == uStack_788) {
                        auStack_5b4[uVar10] = 0;
                        uStack_5b8 = uVar17 + 1;
                      }
                      uVar16 = auStack_5b4[uVar10];
                      uVar17 = uVar17 + 1;
                      auStack_5b4[uVar10] = (uint)(uVar16 + uVar18);
                      uVar16 = (uint)(uVar16 + uVar18 >> 0x20);
                      uVar18 = (ulonglong)uVar16;
                      uVar10 = (ulonglong)uVar17;
                      uStack_788 = uStack_5b8;
                    }
                  }
                  if (uVar17 == 0x73) goto LAB_004c9380;
                }
                uVar11 = (ulonglong)(uVar14 + 1);
              } while (uVar14 + 1 != uVar19);
            }
            uVar14 = uStack_788;
            uVar19 = uStack_d3c;
            if (uStack_788 != 0) {
              if (uStack_788 < 0x74) {
                FUN_0056b4d0();
                uVar14 = uStack_788;
                uVar19 = uStack_d3c;
              }
              else {
                FUN_0056b110(auStack_784,0,0x1cc);
                puVar6 = (undefined4 *)FUN_004c5c70();
                *puVar6 = 0x22;
                FUN_004c1fd4();
                uVar14 = uStack_788;
                uVar19 = uStack_d3c;
              }
            }
          }
LAB_004c92ae:
          bVar26 = true;
          uVar16 = uVar14;
        }
        if (!bVar26) goto LAB_004c9380;
      }
      if (uVar23 % 10 != 0) {
        uVar19 = *(uint *)((ulonglong)(uVar23 % 10 - 1) * 4 + 0x5f5e58);
        if (uVar19 == 0) {
LAB_004c9380:
          uStack_788 = 0;
          uVar16 = 0;
        }
        else if ((uVar19 != 1) && (uVar16 != 0)) {
          uVar18 = 0;
          uVar11 = 0;
          do {
            uVar23 = (int)uVar11 + 1;
            uVar10 = (ulonglong)auStack_784[uVar11] * (ulonglong)uVar19 + uVar18;
            auStack_784[uVar11] = (uint)uVar10;
            uVar18 = uVar10 >> 0x20;
            uVar11 = (ulonglong)uVar23;
          } while (uVar23 != uVar16);
          uVar19 = (uint)(uVar10 >> 0x20);
          uVar16 = uStack_788;
          if (uVar19 != 0) {
            if (0x72 < uStack_788) goto LAB_004c9380;
            auStack_784[uStack_788] = uVar19;
            uStack_788 = uStack_788 + 1;
            uVar16 = uStack_788;
          }
        }
      }
      if (uVar24 != 0) {
        uVar19 = 0;
        if (uVar16 != 0) {
          do {
            uVar16 = uVar19 + 1;
            uVar24 = auStack_784[uVar19];
            auStack_784[uVar19] = (uint)(uVar24 + uVar25);
            uVar24 = (uint)(uVar24 + uVar25 >> 0x20);
            uVar25 = (ulonglong)uVar24;
            uVar19 = uVar16;
          } while (uVar16 != uStack_788);
          uVar16 = uStack_788;
          if (uVar24 == 0) goto LAB_004c940c;
        }
        if (uVar16 < 0x73) {
          auStack_784[uVar16] = uVar24;
          uStack_788 = uStack_788 + 1;
          uVar16 = uStack_788;
        }
        else {
          uStack_788 = 0;
          uVar16 = 0;
        }
      }
    }
  }
LAB_004c940c:
  if (uStack_d44 == 0) {
LAB_004c993d:
    if (uVar16 == 0) goto LAB_004c9942;
    uStack_d38 = (uint *)((ulonglong)uStack_d38 & 0xffffffff00000000);
    iVar9 = 0x1f;
    bVar26 = auStack_784[uVar16 - 1] == 0;
    if (!bVar26) {
      for (; auStack_784[uVar16 - 1] >> iVar9 == 0; iVar9 = iVar9 + -1) {
      }
    }
    if (bVar26) {
      iVar9 = 0;
    }
    else {
      iVar9 = iVar9 + 1;
    }
    uStack_d3c = (uVar16 - 1) * 0x20 + iVar9;
  }
  else {
    for (uVar24 = uStack_d44 / 10; uStack_d3c = uVar24, uVar24 != 0; uVar24 = uVar24 - uVar19) {
      uVar19 = uVar24;
      if (0x26 < uVar24) {
        uVar19 = 0x26;
      }
      uVar23 = uVar19 - 1;
      bVar8 = *(byte *)((ulonglong)uVar23 * 4 + 0x5f5dc2);
      bVar1 = *(byte *)((ulonglong)uVar23 * 4 + 0x5f5dc3);
      uStack_218 = (uint)bVar1 + (uint)bVar8;
      uStack_d40 = uVar19;
      FUN_0056b110(auStack_214,0,(ulonglong)bVar8 * 4);
      FUN_0056b4d0(auStack_214 + bVar8,
                   (ulonglong)*(ushort *)((ulonglong)uVar23 * 4 + 0x5f5dc0) * 4 + 0x5f54b0,
                   (ulonglong)bVar1 << 2);
      uVar23 = auStack_784[0];
      if (uStack_218 < 2) {
        uVar25 = (ulonglong)auStack_214[0];
        if (auStack_214[0] == 0) {
LAB_004c94cf:
          uStack_788 = 0;
          uVar20 = 0;
          goto LAB_004c97dc;
        }
        uVar20 = uVar16;
        if ((auStack_214[0] == 1) || (uVar16 == 0)) goto LAB_004c97dc;
        uVar18 = 0;
        uVar11 = 0;
        do {
          uVar20 = (int)uVar11 + 1;
          uVar10 = auStack_784[uVar11] * uVar25 + uVar18;
          auStack_784[uVar11] = (uint)uVar10;
          uVar18 = uVar10 >> 0x20;
          uVar23 = (uint)(uVar10 >> 0x20);
          uVar11 = (ulonglong)uVar20;
        } while (uVar20 != uVar16);
LAB_004c9522:
        uVar16 = 0;
        uVar20 = uStack_788;
        if (uVar23 == 0) goto LAB_004c97dc;
        if (uStack_788 < 0x73) {
          auStack_784[uStack_788] = uVar23;
          uStack_788 = uStack_788 + 1;
          uVar20 = uStack_788;
          goto LAB_004c97dc;
        }
        uStack_788 = 0;
        bVar26 = false;
      }
      else {
        if (uVar16 < 2) {
          uVar25 = (ulonglong)auStack_784[0];
          uStack_788 = uStack_218;
          if (uStack_218 != 0) {
            if (uStack_218 < 0x74) {
              FUN_0056b4d0();
            }
            else {
              FUN_0056b110(auStack_784,0,0x1cc);
              puVar6 = (undefined4 *)FUN_004c5c70();
              *puVar6 = 0x22;
              FUN_004c1fd4();
            }
          }
          if (uVar23 == 0) goto LAB_004c94cf;
          uVar20 = uStack_788;
          if ((uVar23 != 1) && (uStack_788 != 0)) {
            uVar18 = 0;
            uVar11 = 0;
            do {
              uVar16 = (int)uVar11 + 1;
              uVar10 = auStack_784[uVar11] * uVar25 + uVar18;
              auStack_784[uVar11] = (uint)uVar10;
              uVar18 = uVar10 >> 0x20;
              uVar23 = (uint)(uVar10 >> 0x20);
              uVar11 = (ulonglong)uVar16;
            } while (uVar16 != uStack_788);
            goto LAB_004c9522;
          }
        }
        else {
          bVar26 = uStack_218 < uVar16;
          puVar22 = auStack_214;
          if (!bVar26) {
            puVar22 = auStack_784;
          }
          uVar24 = uVar16;
          if (bVar26) {
            uVar24 = uStack_218;
          }
          puVar13 = auStack_784;
          if (!bVar26) {
            puVar13 = auStack_214;
          }
          uVar23 = 0;
          uStack_5b8 = 0;
          uVar25 = 0;
          uVar19 = uStack_218;
          if (bVar26) {
            uVar19 = uVar16;
          }
          if (uVar24 != 0) {
            do {
              uVar20 = (uint)uVar25;
              uVar16 = puVar22[uVar25];
              if (uVar16 == 0) {
                if (uVar20 == uVar23) {
                  uVar23 = uVar20 + 1;
                  auStack_5b4[uVar25] = 0;
                  uStack_5b8 = uVar23;
                }
              }
              else {
                uVar11 = 0;
                uVar14 = uVar20;
                if (uVar19 != 0) {
                  do {
                    uVar14 = (uint)uVar25;
                    uVar18 = uVar25;
                    if (uVar14 == 0x73) break;
                    if (uVar14 == uVar23) {
                      auStack_5b4[uVar25] = 0;
                      uStack_5b8 = uVar14 + 1;
                    }
                    uVar18 = (ulonglong)(uVar14 + 1);
                    uVar11 = (ulonglong)puVar13[-uVar20 + uVar14] * (ulonglong)uVar16 + uVar11 +
                             (ulonglong)auStack_5b4[uVar25];
                    auStack_5b4[uVar25] = (uint)uVar11;
                    uVar11 = uVar11 >> 0x20;
                    uVar25 = uVar18;
                    uVar23 = uStack_5b8;
                  } while (-uVar20 + uVar14 + 1 != uVar19);
                  uVar14 = (uint)uVar18;
                  uVar16 = (uint)uVar11;
                  while (uVar16 != 0) {
                    uVar14 = (uint)uVar18;
                    if (uVar14 == 0x73) goto LAB_004c98b6;
                    if (uVar14 == uVar23) {
                      auStack_5b4[uVar18] = 0;
                      uStack_5b8 = uVar14 + 1;
                    }
                    uVar16 = auStack_5b4[uVar18];
                    uVar14 = uVar14 + 1;
                    auStack_5b4[uVar18] = (uint)(uVar11 + uVar16);
                    uVar16 = (uint)(uVar11 + uVar16 >> 0x20);
                    uVar11 = (ulonglong)uVar16;
                    uVar18 = (ulonglong)uVar14;
                    uVar23 = uStack_5b8;
                  }
                }
                if (uVar14 == 0x73) goto LAB_004c98b6;
              }
              uVar25 = (ulonglong)(uVar20 + 1);
            } while (uVar20 + 1 != uVar24);
          }
          uStack_788 = uVar23;
          uVar20 = uStack_788;
          uVar24 = uStack_d3c;
          uVar19 = uStack_d40;
          if (uVar23 != 0) {
            if (uVar23 < 0x74) {
              FUN_0056b4d0();
              uVar20 = uStack_788;
              uVar24 = uStack_d3c;
              uVar19 = uStack_d40;
            }
            else {
              FUN_0056b110(auStack_784,0,0x1cc);
              puVar6 = (undefined4 *)FUN_004c5c70();
              *puVar6 = 0x22;
              FUN_004c1fd4();
              uVar20 = uStack_788;
              uVar24 = uStack_d3c;
              uVar19 = uStack_d40;
            }
          }
        }
LAB_004c97dc:
        bVar26 = true;
        uVar16 = uVar20;
      }
      if (!bVar26) goto LAB_004c98b6;
    }
    if (uStack_d44 % 10 == 0) goto LAB_004c993d;
    uVar24 = *(uint *)((ulonglong)(uStack_d44 % 10 - 1) * 4 + 0x5f5e58);
    if (uVar24 == 0) {
      uStack_788 = 0;
      uVar16 = 0;
      goto LAB_004c993d;
    }
    if (uVar24 == 1) goto LAB_004c993d;
    if (uVar16 != 0) {
      uVar11 = 0;
      uVar25 = 0;
      do {
        uVar19 = (int)uVar25 + 1;
        uVar18 = (ulonglong)auStack_784[uVar25] * (ulonglong)uVar24 + uVar11;
        auStack_784[uVar25] = (uint)uVar18;
        uVar11 = uVar18 >> 0x20;
        uVar25 = (ulonglong)uVar19;
      } while (uVar19 != uVar16);
      uVar24 = (uint)(uVar18 >> 0x20);
      uVar16 = uStack_788;
      if (uVar24 != 0) {
        if (0x72 < uStack_788) {
LAB_004c98b6:
          puVar7 = (ulonglong *)*puStack_d20;
          if (*(char *)(puStack_d20 + 1) == '\0') {
            *(uint *)puVar7 =
                 (-(uint)((char)puStack_d28[0xc2] != '\0') & 0x80000000) + 0x7f800000 |
                 (uint)*puVar7 & 0x7f800000;
          }
          else {
            *puVar7 = (-(ulonglong)((char)puStack_d28[0xc2] != '\0') & 0x8000000000000000) +
                      0x7ff0000000000000 | *puVar7 & 0x7ff0000000000000;
          }
          goto LAB_004ca9ea;
        }
        auStack_784[uStack_788] = uVar24;
        uStack_788 = uStack_788 + 1;
        uVar16 = uStack_788;
      }
      goto LAB_004c993d;
    }
LAB_004c9942:
    uStack_d3c = 0;
  }
  puVar22 = puStack_d10;
  if ((uStack_d3c < uStack_d30) && (uStack_d48 != 0)) {
    uVar24 = 0;
    uVar25 = 0;
    uStack_958 = 0;
    uVar19 = 0;
    puVar13 = puStack_d08;
    if (puStack_d08 != puStack_d10) {
      do {
        uVar23 = (uint)uVar25;
        if (uVar19 == 9) {
          if (uVar24 != 0) {
            uVar18 = 0;
            uVar11 = 0;
            do {
              uVar19 = (int)uVar11 + 1;
              uVar10 = (ulonglong)auStack_954[uVar11] * 1000000000 + uVar18;
              auStack_954[uVar11] = (uint)uVar10;
              uVar18 = uVar10 >> 0x20;
              uVar11 = (ulonglong)uVar19;
            } while (uVar19 != uVar24);
            uVar19 = (uint)(uVar10 >> 0x20);
            uVar24 = uStack_958;
            if (uVar19 != 0) {
              if (uStack_958 < 0x73) {
                auStack_954[uStack_958] = uVar19;
                uStack_958 = uStack_958 + 1;
                uVar24 = uStack_958;
              }
              else {
                uStack_218 = 0;
                uStack_958 = 0;
                FUN_004caf4c(auStack_954,0x1cc,auStack_214);
                uVar24 = uStack_958;
              }
            }
          }
          if (uVar23 != 0) {
            uVar11 = 0;
            if (uVar24 != 0) {
              do {
                uVar24 = (int)uVar11 + 1;
                uVar18 = auStack_954[uVar11] + uVar25;
                auStack_954[uVar11] = (uint)uVar18;
                uVar25 = uVar18 >> 0x20;
                uVar23 = (uint)(uVar18 >> 0x20);
                uVar11 = (ulonglong)uVar24;
              } while (uVar24 != uStack_958);
              uVar24 = uStack_958;
              if (uVar23 == 0) goto LAB_004c9add;
            }
            if (uVar24 < 0x73) {
              auStack_954[uVar24] = uVar23;
              uStack_958 = uStack_958 + 1;
              uVar24 = uStack_958;
            }
            else {
              uStack_218 = 0;
              uStack_958 = 0;
              FUN_004caf4c(auStack_954,0x1cc,auStack_214);
              uVar24 = uStack_958;
            }
          }
LAB_004c9add:
          uVar23 = 0;
          uVar19 = 0;
        }
        uVar20 = *puVar13;
        uVar19 = uVar19 + 1;
        puVar13 = (uint *)((longlong)puVar13 + 1);
        uVar23 = (uint)(byte)uVar20 + uVar23 * 10;
        uVar25 = (ulonglong)uVar23;
      } while (puVar13 != puVar22);
      if (uVar19 != 0) {
        uVar11 = (ulonglong)uVar19 / 10;
        uVar20 = (uint)uVar11;
        while (uStack_d40 = (uint)uVar11, uVar20 != 0) {
          uVar20 = uStack_d40;
          if (0x26 < uStack_d40) {
            uVar20 = 0x26;
          }
          uStack_d38 = (uint *)CONCAT44(uStack_d38._4_4_,uVar20);
          uVar11 = (ulonglong)(uVar20 - 1);
          bVar8 = *(byte *)(uVar11 * 4 + 0x5f5dc2);
          bVar1 = *(byte *)(uVar11 * 4 + 0x5f5dc3);
          uStack_218 = (uint)bVar1 + (uint)bVar8;
          FUN_0056b110(auStack_214,0,(ulonglong)bVar8 * 4);
          FUN_0056b4d0(auStack_214 + bVar8,
                       (ulonglong)*(ushort *)(uVar11 * 4 + 0x5f5dc0) * 4 + 0x5f54b0,
                       (ulonglong)bVar1 << 2);
          uVar20 = auStack_954[0];
          if (uStack_218 < 2) {
            uVar11 = (ulonglong)auStack_214[0];
            if (auStack_214[0] == 0) {
LAB_004c9bb3:
              uStack_218 = 0;
              puVar22 = auStack_214;
              uStack_958 = 0;
              goto LAB_004c9e7b;
            }
            if ((auStack_214[0] == 1) || (uVar24 == 0)) goto LAB_004c9e93;
            uVar10 = 0;
            uVar18 = 0;
            do {
              uVar20 = (int)uVar18 + 1;
              uVar12 = auStack_954[uVar18] * uVar11 + uVar10;
              auStack_954[uVar18] = (uint)uVar12;
              uVar10 = uVar12 >> 0x20;
              uVar14 = (uint)(uVar12 >> 0x20);
              uVar18 = (ulonglong)uVar20;
            } while (uVar20 != uVar24);
LAB_004c9c13:
            uVar24 = uStack_958;
            if (uVar14 == 0) goto LAB_004c9e93;
            if (uStack_958 < 0x73) {
              auStack_954[uStack_958] = uVar14;
              uStack_958 = uStack_958 + 1;
              uVar24 = uStack_958;
              goto LAB_004c9e93;
            }
            uStack_218 = 0;
            uStack_958 = 0;
            FUN_004caf4c(auStack_954,0x1cc,auStack_214);
            bVar26 = false;
            uVar24 = uStack_958;
          }
          else {
            puVar22 = auStack_954;
            if (uVar24 < 2) {
              uStack_958 = uStack_218;
              FUN_004caf4c(puVar22,0x1cc);
              if (uVar20 != 0) {
                uVar24 = uStack_958;
                if ((uVar20 != 1) && (uStack_958 != 0)) {
                  uVar18 = 0;
                  uVar11 = 0;
                  do {
                    uVar24 = (int)uVar11 + 1;
                    uVar10 = (ulonglong)auStack_954[uVar11] * (ulonglong)uVar20 + uVar18;
                    auStack_954[uVar11] = (uint)uVar10;
                    uVar18 = uVar10 >> 0x20;
                    uVar14 = (uint)(uVar10 >> 0x20);
                    uVar11 = (ulonglong)uVar24;
                  } while (uVar24 != uStack_958);
                  goto LAB_004c9c13;
                }
                goto LAB_004c9e93;
              }
              goto LAB_004c9bb3;
            }
            bVar26 = uVar24 <= uStack_218;
            uStack_d44 = uVar24;
            if (!bVar26) {
              puVar22 = auStack_214;
              uStack_d44 = uStack_218;
            }
            puVar13 = auStack_954;
            if (bVar26) {
              puVar13 = auStack_214;
            }
            uVar14 = 0;
            uStack_958 = 0;
            uVar20 = uStack_218;
            if (!bVar26) {
              uVar20 = uVar24;
            }
            uStack_5b8 = 0;
            puStack_d18 = puVar22;
            if (uStack_d44 != 0) {
              do {
                uVar24 = puVar22[uVar14];
                if (uVar24 == 0) {
                  if (uVar14 == uStack_958) {
                    uStack_958 = uVar14 + 1;
                    auStack_5b4[uVar14] = 0;
                    uStack_5b8 = uStack_958;
                  }
                }
                else {
                  uVar11 = 0;
                  uVar17 = uVar14;
                  if (uVar20 != 0) {
                    uVar18 = (ulonglong)uVar14;
                    do {
                      uVar17 = (uint)uVar18;
                      uVar10 = uVar18;
                      if (uVar17 == 0x73) break;
                      if (uVar17 == uStack_958) {
                        auStack_5b4[uVar18] = 0;
                        uStack_5b8 = uVar17 + 1;
                      }
                      uVar10 = (ulonglong)(uVar17 + 1);
                      uVar11 = (ulonglong)puVar13[-uVar14 + uVar17] * (ulonglong)uVar24 +
                               (ulonglong)auStack_5b4[uVar18] + uVar11;
                      auStack_5b4[uVar18] = (uint)uVar11;
                      uVar11 = uVar11 >> 0x20;
                      uVar18 = uVar10;
                      uStack_958 = uStack_5b8;
                    } while (-uVar14 + uVar17 + 1 != uVar20);
                    uVar17 = (uint)uVar10;
                    uVar24 = (uint)uVar11;
                    while (uVar24 != 0) {
                      uVar17 = (uint)uVar10;
                      if (uVar17 == 0x73) goto LAB_004c9f56;
                      if (uVar17 == uStack_958) {
                        auStack_5b4[uVar10] = 0;
                        uStack_5b8 = uVar17 + 1;
                      }
                      uVar24 = auStack_5b4[uVar10];
                      uVar17 = uVar17 + 1;
                      auStack_5b4[uVar10] = (uint)(uVar24 + uVar11);
                      uVar24 = (uint)(uVar24 + uVar11 >> 0x20);
                      uVar11 = (ulonglong)uVar24;
                      uVar10 = (ulonglong)uVar17;
                      uStack_958 = uStack_5b8;
                    }
                  }
                  if (uVar17 == 0x73) {
LAB_004c9f56:
                    uStack_b28 = 0;
                    uStack_958 = 0;
                    FUN_004caf4c(auStack_954,0x1cc,auStack_b24);
                    goto LAB_004c9f7d;
                  }
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 != uStack_d44);
            }
            puVar22 = auStack_5b4;
LAB_004c9e7b:
            FUN_004caf4c(auStack_954,0x1cc,puVar22);
            uVar24 = uStack_958;
LAB_004c9e93:
            bVar26 = true;
          }
          if (!bVar26) goto LAB_004c9f7d;
          uVar20 = uStack_d40 - (int)uStack_d38;
          uVar11 = (ulonglong)uVar20;
        }
        if (uVar19 % 10 != 0) {
          uVar19 = *(uint *)((ulonglong)(uVar19 % 10 - 1) * 4 + 0x5f5e58);
          if (uVar19 == 0) {
LAB_004c9f7d:
            uStack_cf8 = 0;
            uStack_958 = 0;
            FUN_004caf4c(auStack_954,0x1cc,auStack_cf4);
            uVar24 = uStack_958;
          }
          else if ((uVar19 != 1) && (uVar24 != 0)) {
            uVar18 = 0;
            uVar11 = 0;
            do {
              uVar20 = (int)uVar11 + 1;
              uVar10 = (ulonglong)auStack_954[uVar11] * (ulonglong)uVar19 + uVar18;
              auStack_954[uVar11] = (uint)uVar10;
              uVar18 = uVar10 >> 0x20;
              uVar11 = (ulonglong)uVar20;
            } while (uVar20 != uVar24);
            uVar19 = (uint)(uVar10 >> 0x20);
            uVar24 = uStack_958;
            if (uVar19 != 0) {
              if (0x72 < uStack_958) goto LAB_004c9f7d;
              auStack_954[uStack_958] = uVar19;
              uStack_958 = uStack_958 + 1;
              uVar24 = uStack_958;
            }
          }
        }
        if (uVar23 != 0) {
          uVar19 = 0;
          if (uVar24 != 0) {
            do {
              uVar20 = uVar19 + 1;
              uVar24 = auStack_954[uVar19];
              auStack_954[uVar19] = (uint)(uVar24 + uVar25);
              uVar23 = (uint)(uVar24 + uVar25 >> 0x20);
              uVar25 = (ulonglong)uVar23;
              uVar19 = uVar20;
            } while (uVar20 != uStack_958);
            uVar24 = uStack_958;
            if (uVar23 == 0) goto LAB_004ca03a;
          }
          if (uVar24 < 0x73) {
            auStack_954[uVar24] = uVar23;
            uStack_958 = uStack_958 + 1;
            uVar24 = uStack_958;
          }
          else {
            uStack_cf8 = 0;
            uStack_958 = 0;
            FUN_004caf4c(auStack_954,0x1cc,auStack_cf4);
            uVar24 = uStack_958;
          }
        }
      }
    }
LAB_004ca03a:
    if ((int)*puStack_d28 < 0) {
      uStack_d48 = uStack_d48 - *puStack_d28;
    }
    uVar23 = 1;
    uStack_3e4 = 1;
    uStack_3e8 = 1;
    for (uVar19 = uStack_d48 / 10; uVar19 != 0; uVar19 = uVar19 - (int)uStack_d38) {
      uVar20 = uVar19;
      if (0x26 < uVar19) {
        uVar20 = 0x26;
      }
      uStack_d38._4_4_ = (undefined4)((ulonglong)uStack_d38 >> 0x20);
      uStack_d38 = (uint *)CONCAT44(uStack_d38._4_4_,uVar20);
      uVar25 = (ulonglong)(uVar20 - 1);
      bVar8 = *(byte *)(uVar25 * 4 + 0x5f5dc2);
      bVar1 = *(byte *)(uVar25 * 4 + 0x5f5dc3);
      uStack_218 = (uint)bVar1 + (uint)bVar8;
      FUN_0056b110(auStack_214,0,(ulonglong)bVar8 * 4);
      FUN_0056b4d0(auStack_214 + bVar8,(ulonglong)*(ushort *)(uVar25 * 4 + 0x5f5dc0) * 4 + 0x5f54b0,
                   (ulonglong)bVar1 << 2);
      if (uStack_218 < 2) {
        uVar25 = (ulonglong)auStack_214[0];
        if (auStack_214[0] == 0) {
          uStack_cf8 = 0;
          uStack_3e8 = 0;
          FUN_004caf4c(&uStack_3e4,0x1cc,auStack_cf4);
          uVar23 = uStack_3e8;
        }
        else if ((auStack_214[0] != 1) && (uVar23 != 0)) {
          uVar18 = 0;
          uVar11 = 0;
          do {
            uVar20 = (int)uVar11 + 1;
            uVar10 = *(uint *)((longlong)&uStack_3e4 + uVar11 * 4) * uVar25 + uVar18;
            *(int *)((longlong)&uStack_3e4 + uVar11 * 4) = (int)uVar10;
            uVar18 = uVar10 >> 0x20;
            uVar11 = (ulonglong)uVar20;
          } while (uVar20 != uVar23);
          iVar9 = (int)(uVar10 >> 0x20);
          uVar23 = uStack_3e8;
          if (iVar9 == 0) goto LAB_004ca13e;
          if (uStack_3e8 < 0x73) {
            *(int *)((longlong)&uStack_3e4 + (ulonglong)uStack_3e8 * 4) = iVar9;
            uStack_3e8 = uStack_3e8 + 1;
            uVar23 = uStack_3e8;
            goto LAB_004ca13e;
          }
          uStack_cf8 = 0;
          uStack_3e8 = 0;
          FUN_004caf4c(&uStack_3e4,0x1cc,auStack_cf4);
          bVar26 = false;
          uVar23 = uStack_3e8;
          goto LAB_004ca476;
        }
LAB_004ca13e:
        bVar26 = true;
      }
      else {
        puVar22 = (uint *)&uStack_3e4;
        if (uVar23 < 2) {
          uVar23 = (uint)uStack_3e4;
          uVar25 = uStack_3e4 & 0xffffffff;
          uStack_3e8 = uStack_218;
          FUN_004caf4c();
          if (uVar23 == 0) {
            uStack_cf8 = 0;
            puVar22 = auStack_cf4;
            uStack_3e8 = 0;
            goto LAB_004ca45e;
          }
          if ((uVar23 != 1) && (uStack_3e8 != 0)) {
            uVar18 = 0;
            uVar11 = 0;
            do {
              uVar23 = (int)uVar11 + 1;
              uVar10 = *(uint *)((longlong)&uStack_3e4 + uVar11 * 4) * uVar25 + uVar18;
              *(int *)((longlong)&uStack_3e4 + uVar11 * 4) = (int)uVar10;
              uVar18 = uVar10 >> 0x20;
              uVar11 = (ulonglong)uVar23;
            } while (uVar23 != uStack_3e8);
            iVar9 = (int)(uVar10 >> 0x20);
            if (iVar9 != 0) {
              if (0x72 < uStack_3e8) {
                uStack_cf8 = 0;
                uStack_3e8 = 0;
                FUN_004caf4c(&uStack_3e4,0x1cc,auStack_cf4);
                bVar26 = false;
                uVar23 = uStack_3e8;
                goto LAB_004ca476;
              }
              *(int *)((longlong)&uStack_3e4 + (ulonglong)uStack_3e8 * 4) = iVar9;
              uStack_3e8 = uStack_3e8 + 1;
            }
          }
        }
        else {
          bVar26 = uVar23 <= uStack_218;
          uStack_d40 = uVar23;
          if (!bVar26) {
            puVar22 = auStack_214;
            uStack_d40 = uStack_218;
          }
          puVar13 = (uint *)&uStack_3e4;
          if (bVar26) {
            puVar13 = auStack_214;
          }
          uVar17 = 0;
          uVar20 = 0;
          uVar14 = uStack_218;
          if (!bVar26) {
            uVar14 = uVar23;
          }
          uStack_5b8 = 0;
          puStack_d18 = puVar22;
          if (uStack_d40 != 0) {
            do {
              uVar23 = puVar22[uVar17];
              if (uVar23 == 0) {
                if (uVar17 == uVar20) {
                  uVar20 = uVar17 + 1;
                  auStack_5b4[uVar17] = 0;
                  uStack_5b8 = uVar20;
                }
              }
              else {
                uVar25 = 0;
                uVar21 = uVar17;
                if (uVar14 != 0) {
                  uVar11 = (ulonglong)uVar17;
                  do {
                    uVar21 = (uint)uVar11;
                    uVar18 = uVar11;
                    if (uVar21 == 0x73) break;
                    if (uVar21 == uVar20) {
                      auStack_5b4[uVar11] = 0;
                      uStack_5b8 = uVar21 + 1;
                    }
                    uVar18 = (ulonglong)(uVar21 + 1);
                    uVar25 = (ulonglong)puVar13[-uVar17 + uVar21] * (ulonglong)uVar23 + uVar25 +
                             (ulonglong)auStack_5b4[uVar11];
                    auStack_5b4[uVar11] = (uint)uVar25;
                    uVar25 = uVar25 >> 0x20;
                    uVar11 = uVar18;
                    uVar20 = uStack_5b8;
                  } while (-uVar17 + uVar21 + 1 != uVar14);
                  uVar21 = (uint)uVar18;
                  uVar23 = (uint)uVar25;
                  while (uVar23 != 0) {
                    uVar21 = (uint)uVar18;
                    if (uVar21 == 0x73) goto LAB_004ca4f1;
                    if (uVar21 == uVar20) {
                      auStack_5b4[uVar18] = 0;
                      uStack_5b8 = uVar21 + 1;
                    }
                    uVar23 = auStack_5b4[uVar18];
                    uVar21 = uVar21 + 1;
                    auStack_5b4[uVar18] = (uint)(uVar23 + uVar25);
                    uVar23 = (uint)(uVar23 + uVar25 >> 0x20);
                    uVar25 = (ulonglong)uVar23;
                    uVar18 = (ulonglong)uVar21;
                    uVar20 = uStack_5b8;
                  }
                }
                if (uVar21 == 0x73) {
LAB_004ca4f1:
                  uStack_b28 = 0;
                  uStack_3e8 = 0;
                  FUN_004caf4c(&uStack_3e4,0x1cc,auStack_b24,0);
                  goto LAB_004ca597;
                }
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 != uStack_d40);
          }
          puVar22 = auStack_5b4;
          uStack_3e8 = uVar20;
LAB_004ca45e:
          FUN_004caf4c(&uStack_3e4,0x1cc,puVar22);
        }
        bVar26 = true;
        uVar23 = uStack_3e8;
      }
LAB_004ca476:
      if (!bVar26) goto LAB_004ca597;
    }
    if (uStack_d48 % 10 != 0) {
      uVar19 = *(uint *)((ulonglong)(uStack_d48 % 10 - 1) * 4 + 0x5f5e58);
      if (uVar19 == 0) {
        uStack_cf8 = 0;
        uStack_3e8 = 0;
        FUN_004caf4c(&uStack_3e4,0x1cc);
        uVar23 = uStack_3e8;
      }
      else if ((uVar19 != 1) && (uVar23 != 0)) {
        uVar11 = 0;
        uVar25 = 0;
        do {
          uVar20 = (int)uVar25 + 1;
          uVar18 = (ulonglong)*(uint *)((longlong)&uStack_3e4 + uVar25 * 4) * (ulonglong)uVar19 +
                   uVar11;
          *(int *)((longlong)&uStack_3e4 + uVar25 * 4) = (int)uVar18;
          uVar11 = uVar18 >> 0x20;
          uVar25 = (ulonglong)uVar20;
        } while (uVar20 != uVar23);
        iVar9 = (int)(uVar18 >> 0x20);
        uVar23 = uStack_3e8;
        if (iVar9 != 0) {
          if (0x72 < uStack_3e8) {
LAB_004ca597:
            uStack_cf8 = 0;
            uStack_3e8 = 0;
            FUN_004caf4c(&uStack_3e4,0x1cc,auStack_cf4,0);
            uVar24 = puStack_d28[0xc2];
            if (*(char *)(puStack_d20 + 1) == '\0') {
              puVar22 = (uint *)FUN_004c87c0();
              *puVar22 = -(uint)((char)uVar24 != '\0') & 0x80000000;
            }
            else {
              puVar7 = (ulonglong *)FUN_004c8784();
              *puVar7 = -(ulonglong)((char)uVar24 != '\0') & 0x8000000000000000;
            }
            goto LAB_004ca9ea;
          }
          *(int *)((longlong)&uStack_3e4 + (ulonglong)uStack_3e8 * 4) = iVar9;
          uStack_3e8 = uStack_3e8 + 1;
          uVar23 = uStack_3e8;
        }
      }
    }
    if (uVar24 == 0) {
      uVar19 = 0;
    }
    else {
      uStack_d38 = (uint *)((ulonglong)uStack_d38 & 0xffffffff00000000);
      iVar9 = 0x1f;
      bVar26 = auStack_954[uVar24 - 1] == 0;
      if (!bVar26) {
        for (; auStack_954[uVar24 - 1] >> iVar9 == 0; iVar9 = iVar9 + -1) {
        }
      }
      if (bVar26) {
        iVar9 = 0;
      }
      else {
        iVar9 = iVar9 + 1;
      }
      uVar19 = (uVar24 - 1) * 0x20 + iVar9;
    }
    if (uVar23 == 0) {
      uVar20 = 0;
    }
    else {
      uStack_d38 = (uint *)((ulonglong)uStack_d38 & 0xffffffff00000000);
      puVar22 = (uint *)((longlong)&uStack_3e4 + (ulonglong)(uVar23 - 1) * 4);
      iVar9 = 0x1f;
      bVar26 = *puVar22 == 0;
      if (!bVar26) {
        for (; *puVar22 >> iVar9 == 0; iVar9 = iVar9 + -1) {
        }
      }
      if (bVar26) {
        iVar9 = 0;
      }
      else {
        iVar9 = iVar9 + 1;
      }
      uVar20 = (uVar23 - 1) * 0x20 + iVar9;
    }
    uVar19 = -(uint)(uVar19 < uVar20) & uVar20 - uVar19;
    uStack_d44 = uVar19;
    if (uVar19 != 0) {
      uStack_d48 = 0;
      uVar20 = uVar19 & 0x1f;
      uVar17 = uVar19 >> 5;
      uStack_d38 = (uint *)CONCAT44(uStack_d38._4_4_,0x20 - uVar20);
      bVar8 = (byte)(0x20 - uVar20);
      uVar14 = (1 << (bVar8 & 0x3f)) - 1;
      uStack_d40 = ~uVar14;
      iVar9 = 0x1f;
      bVar26 = auStack_954[uVar24 - 1] == 0;
      if (!bVar26) {
        for (; auStack_954[uVar24 - 1] >> iVar9 == 0; iVar9 = iVar9 + -1) {
        }
      }
      if (bVar26) {
        iVar9 = 0;
      }
      else {
        iVar9 = iVar9 + 1;
      }
      if ((uVar17 + uVar24 < 0x74) &&
         (uStack_d48 = (0x20U - iVar9 < uVar20) + uVar17 + uVar24, uStack_d48 < 0x74)) {
        uVar21 = uStack_d48 - 1;
        if (uVar21 != uVar17 - 1) {
          do {
            uVar4 = uVar21 - uVar17;
            if (uVar4 < uVar24) {
              uVar5 = auStack_954[uVar4];
            }
            else {
              uVar5 = 0;
            }
            if (uVar4 - 1 < uVar24) {
              uVar24 = auStack_954[uVar4 - 1];
            }
            else {
              uVar24 = 0;
            }
            auStack_954[uVar21] =
                 (uVar24 & uStack_d40) >> (bVar8 & 0x1f) | (uVar5 & uVar14) << (sbyte)uVar20;
            uVar21 = uVar21 - 1;
            uVar24 = uStack_958;
          } while (uVar21 != uVar17 - 1);
        }
        uVar20 = 0;
        uStack_958 = uStack_d48;
        uVar24 = uStack_d48;
        if (uVar17 != 0) {
          do {
            uVar25 = (ulonglong)uVar20;
            uVar20 = uVar20 + 1;
            auStack_954[uVar25] = 0;
          } while (uVar20 != uVar17);
        }
      }
      else {
        uStack_cf8 = 0;
        uStack_958 = 0;
        FUN_004caf4c(auStack_954,0x1cc,auStack_cf4,0);
        uVar24 = uStack_958;
      }
    }
    uVar20 = uStack_d3c;
    uStack_d30 = uStack_d30 - uStack_d3c;
    uVar14 = uStack_d30;
    if (uStack_d3c != 0) {
      if (uStack_d30 < uVar19) {
        bVar26 = true;
        goto LAB_004ca9c8;
      }
      uVar14 = uStack_d30 - uVar19;
    }
    if (uVar23 < uVar24) {
LAB_004ca7e6:
      bVar26 = false;
    }
    else {
      uVar17 = uVar24;
      if (uVar24 < uVar23) {
        bVar26 = true;
      }
      else {
        do {
          uVar17 = uVar17 - 1;
          if (uVar17 == 0xffffffff) goto LAB_004ca7e6;
          uVar23 = *(uint *)((longlong)&uStack_3e4 + (ulonglong)uVar17 * 4);
        } while (auStack_954[uVar17] == uVar23);
        bVar26 = auStack_954[uVar17] <= uVar23;
      }
    }
    if (bVar26) {
      uVar19 = uVar19 + 1;
    }
    uVar21 = uVar14 >> 5;
    sVar3 = (sbyte)(uVar14 & 0x1f);
    bVar8 = 0x20 - sVar3;
    uVar17 = (int)(1L << (bVar8 & 0x3f)) - 1;
    uVar23 = ~uVar17;
    uStack_d38 = (uint *)CONCAT44(uStack_d38._4_4_,uVar23);
    iVar9 = 0x1f;
    bVar26 = auStack_954[uVar24 - 1] == 0;
    if (!bVar26) {
      for (; auStack_954[uVar24 - 1] >> iVar9 == 0; iVar9 = iVar9 + -1) {
      }
    }
    if (bVar26) {
      iVar9 = 0;
    }
    else {
      iVar9 = iVar9 + 1;
    }
    uStack_d44 = uVar19;
    if ((uVar21 + uVar24 < 0x74) &&
       (uVar14 = (0x20U - iVar9 < (uVar14 & 0x1f)) + uVar21 + uVar24, uVar14 < 0x74)) {
      uVar4 = uVar14;
      while (uVar4 = uVar4 - 1, uVar4 != uVar21 - 1) {
        uVar5 = uVar4 - uVar21;
        if (uVar5 < uVar24) {
          uVar15 = auStack_954[uVar5];
        }
        else {
          uVar15 = 0;
        }
        if (uVar5 - 1 < uVar24) {
          uVar24 = auStack_954[uVar5 - 1];
        }
        else {
          uVar24 = 0;
        }
        auStack_954[uVar4] = (uVar24 & uVar23) >> (bVar8 & 0x1f) | (uVar15 & uVar17) << sVar3;
        uVar24 = uStack_958;
      }
      uVar24 = 0;
      uStack_958 = uVar14;
      if (uVar21 != 0) {
        do {
          uVar25 = (ulonglong)uVar24;
          uVar24 = uVar24 + 1;
          auStack_954[uVar25] = 0;
        } while (uVar24 != uVar21);
      }
    }
    else {
      uStack_cf8 = 0;
      uStack_958 = 0;
      FUN_004caf4c(auStack_954,0x1cc,auStack_cf4,0);
    }
    uVar25 = FUN_004caac0(&uStack_958,&uStack_3e8);
    bVar26 = uStack_958 == 0;
    lVar2 = 0x3f;
    if (uVar25 != 0) {
      for (; uVar25 >> lVar2 == 0; lVar2 = lVar2 + -1) {
      }
    }
    if (uVar25 == 0) {
      uVar24 = 0;
    }
    else {
      uVar24 = (int)lVar2 + 1;
    }
    if (uStack_d30 < uVar24) {
      bVar8 = (char)uVar24 - (byte)uStack_d30;
      if ((!bVar26) || (bVar26 = true, (uVar25 & (1L << (bVar8 & 0x3f)) - 1U) != 0)) {
        bVar26 = false;
      }
      uVar25 = uVar25 >> (bVar8 & 0x3f);
    }
    puStack_d58 = puStack_d20;
    uVar11 = 0;
    if (uVar16 != 0) {
      uVar11 = (ulonglong)auStack_784[0];
    }
    uVar18 = 0;
    if (1 < uVar16) {
      uVar18 = (ulonglong)auStack_784[1];
    }
    uVar24 = ~uVar19;
    if (uVar20 != 0) {
      uVar24 = uVar20 - 2;
    }
    FUN_004c87fc(uVar25 + ((uVar18 << 0x20) + uVar11 << ((byte)uStack_d30 & 0x3f)),uVar24,
                 (char)puStack_d28[0xc2],bVar26);
  }
  else {
    bVar26 = uStack_d48 != 0;
LAB_004ca9c8:
    puStack_d58 = puStack_d20;
    FUN_004c8bb4(&uStack_788,uStack_d3c,(char)puStack_d28[0xc2],bVar26);
  }
LAB_004ca9ea:
  FUN_0049c9b0(uStack_48 ^ (ulonglong)auStack_d78);
  return;
}

