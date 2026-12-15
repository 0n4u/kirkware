/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce485b0
 * RVA: 0x2485B0
 * Ghidra symbol: FUN_1e5dce485b0
 * Signature: undefined FUN_1e5dce485b0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce48cc6) */
/* WARNING: Removing unreachable block (ram,0x01e5dce48d42) */
/* WARNING: Removing unreachable block (ram,0x01e5dce48cdd) */
/* WARNING: Removing unreachable block (ram,0x01e5dce48d59) */
/* WARNING: Removing unreachable block (ram,0x01e5dce48db7) */
/* WARNING: Removing unreachable block (ram,0x01e5dce48dce) */
/* WARNING: Removing unreachable block (ram,0x01e5dce48e2b) */
/* WARNING: Removing unreachable block (ram,0x01e5dce494a5) */
/* WARNING: Removing unreachable block (ram,0x01e5dce494c1) */
/* WARNING: Removing unreachable block (ram,0x01e5dce49616) */
/* WARNING: Removing unreachable block (ram,0x01e5dce49632) */
/* WARNING: Removing unreachable block (ram,0x01e5dce49795) */
/* WARNING: Removing unreachable block (ram,0x01e5dce497b1) */
/* WARNING: Removing unreachable block (ram,0x01e5dce49809) */
/* WARNING: Removing unreachable block (ram,0x01e5dce49825) */
/* WARNING: Removing unreachable block (ram,0x01e5dce49882) */
/* WARNING: Removing unreachable block (ram,0x01e5dce4989e) */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dce485b0(undefined8 param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined4 *puVar15;
  char *pcVar16;
  longlong lVar17;
  byte bVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  char *******pppppppcVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar26;
  undefined8 *******pppppppuVar27;
  char *pcVar28;
  byte *pbVar29;
  ulonglong uVar30;
  longlong lVar31;
  char *******pppppppcVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  undefined8 *puVar35;
  int local_res18;
  char *******local_238;
  undefined8 uStack_230;
  ulonglong local_228;
  ulonglong local_220;
  uint local_218;
  byte local_210;
  undefined7 uStack_20f;
  ulonglong local_200;
  ulonglong local_1f8;
  undefined8 *******local_1f0 [2];
  longlong local_1e0;
  ulonglong local_1d8;
  longlong local_1d0;
  longlong lStack_1c8;
  undefined8 local_1c0;
  longlong local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong uStack_1a0;
  undefined8 *local_190;
  undefined8 *local_188;
  undefined8 *local_180;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  char local_148 [272];
  ulonglong uVar25;
  
  uVar30 = 0;
  FUN_1e5dce45780(&local_188);
  local_1d0 = 0;
  lStack_1c8 = 0;
  local_1c0 = 0;
  FUN_1e5dce659d0(&local_1d0,(longlong)local_180 - (longlong)local_188 >> 5);
  local_res18 = 0;
  bVar2 = false;
  bVar6 = false;
  local_218 = 0;
  local_190 = local_180;
  puVar35 = local_188;
  if (local_188 != local_180) {
LAB_1e5dce48651:
    uVar26 = 0;
    FUN_1e5dce45510(local_1f0,puVar35);
    if (!bVar2) {
      if (local_1e0 == 0) {
        uStack_1b0 = 0;
        local_1a8 = 0;
        uStack_1a0 = 0xf;
        local_1b8 = 0;
        FUN_1e5dcc384d0(&local_1d0,&local_1b8);
        FUN_1e5dcc10ce0(&local_1b8);
        goto LAB_1e5dce486f9;
      }
      uVar14 = puVar35[2];
      if (uVar14 != 0) {
        uVar34 = puVar35[3];
        uVar33 = uVar26;
        do {
          puVar13 = puVar35;
          if (0xf < uVar34) {
            puVar13 = (undefined8 *)*puVar35;
          }
          uVar30 = uVar26;
          if ((*(char *)((longlong)puVar13 + uVar33) == '-') && (uVar33 + 1 < uVar14)) {
            puVar13 = puVar35;
            if (0xf < uVar34) {
              puVar13 = (undefined8 *)*puVar35;
            }
            if (*(char *)((longlong)puVar13 + uVar33 + 1) == '-') {
              if (uVar33 + 2 < uVar14) {
                uVar34 = puVar35[3];
                puVar13 = puVar35;
                if (0xf < uVar34) {
                  puVar13 = (undefined8 *)*puVar35;
                }
                if (*(char *)((longlong)puVar13 + uVar33 + 2) == '[') {
                  puVar13 = puVar35;
                  if (0xf < uVar34) {
                    puVar13 = (undefined8 *)*puVar35;
                  }
                  if ((*(char *)((longlong)puVar13 + uVar33 + 2) == '[') &&
                     (uVar33 = uVar33 + 3, uVar33 < uVar14)) goto LAB_1e5dce48882;
                }
              }
              break;
            }
          }
          puVar13 = puVar35;
          if (0xf < uVar34) {
            puVar13 = (undefined8 *)*puVar35;
          }
          if (*(char *)((longlong)puVar13 + uVar33) == '[') {
            if (uVar33 < uVar14) {
              puVar13 = puVar35;
              if (0xf < (ulonglong)puVar35[3]) {
                puVar13 = (undefined8 *)*puVar35;
              }
              if (*(char *)((longlong)puVar13 + uVar33) == '[') goto joined_r0x01e5dce48914;
            }
            break;
          }
          puVar13 = puVar35;
          if (0xf < uVar34) {
            puVar13 = (undefined8 *)*puVar35;
          }
          if (*(char *)((longlong)puVar13 + uVar33) == '\"') break;
          puVar13 = puVar35;
          if (0xf < uVar34) {
            puVar13 = (undefined8 *)*puVar35;
          }
          if (*(char *)((longlong)puVar13 + uVar33) == '\'') break;
          uVar33 = uVar33 + 1;
          uVar14 = puVar35[2];
        } while (uVar33 < uVar14);
      }
      goto LAB_1e5dce487dd;
    }
    FUN_1e5dcc2a090(&local_1d0,local_1f0);
    if (puVar35[2] != 0) {
      uVar14 = puVar35[3];
      uVar33 = uVar26;
      do {
        puVar13 = puVar35;
        if (0xf < uVar14) {
          puVar13 = (undefined8 *)*puVar35;
        }
        if (*(char *)((longlong)puVar13 + uVar33) == ']') {
          uVar25 = uVar26;
          uVar23 = 0;
          uVar34 = uVar33;
          while ((uVar34 = uVar34 + 1, uVar34 < (ulonglong)puVar35[2] &&
                 (uVar23 = (uint)uVar25, (int)uVar23 < (int)(uint)uVar30))) {
            puVar13 = puVar35;
            if (0xf < uVar14) {
              puVar13 = (undefined8 *)*puVar35;
            }
            if (*(char *)((longlong)puVar13 + uVar34) != '=') goto LAB_1e5dce486e4;
            uVar23 = uVar23 + 1;
            uVar25 = (ulonglong)uVar23;
          }
          if ((uVar23 == (uint)uVar30) && (uVar34 < (ulonglong)puVar35[2])) {
            puVar13 = puVar35;
            if (0xf < uVar14) {
              puVar13 = (undefined8 *)*puVar35;
            }
            if (*(char *)((longlong)puVar13 + uVar34) == ']') {
              bVar2 = false;
              bVar6 = false;
              break;
            }
          }
        }
LAB_1e5dce486e4:
        uVar33 = uVar33 + 1;
      } while (uVar33 < (ulonglong)puVar35[2]);
    }
LAB_1e5dce486f9:
    if (0xf < local_1d8) {
      FUN_1e5dcc11830(local_1f0,local_1f0[0]);
    }
    goto LAB_1e5dce499f4;
  }
LAB_1e5dce49a09:
  if (local_1d0 != lStack_1c8) {
    do {
      if (*(longlong *)(lStack_1c8 + -0x10) != 0) break;
      FUN_1e5dcc10ce0(lStack_1c8 + -0x20);
      lVar31 = lStack_1c8 + -0x20;
      lVar17 = lStack_1c8 + -0x20;
      lStack_1c8 = lVar31;
    } while (local_1d0 != lVar17);
  }
  FUN_1e5dce45a10(param_1,&local_1d0);
  FUN_1e5dcc2a450(&local_1d0);
  FUN_1e5dcc2a450(&local_188);
  return param_1;
  while( true ) {
    uVar30 = (ulonglong)((int)uVar30 + 1);
    uVar33 = uVar33 + 1;
    if (uVar14 <= uVar33) break;
LAB_1e5dce48882:
    puVar13 = puVar35;
    if (0xf < uVar34) {
      puVar13 = (undefined8 *)*puVar35;
    }
    if (*(char *)((longlong)puVar13 + uVar33) != '=') {
      if (uVar33 < uVar14) {
        puVar13 = puVar35;
        if (0xf < (ulonglong)puVar35[3]) {
          puVar13 = (undefined8 *)*puVar35;
        }
        if ((*(char *)((longlong)puVar13 + uVar33) == '[') &&
           (cVar7 = FUN_1e5dce456d0(puVar35,uVar33 + 1), cVar7 == '\0')) goto LAB_1e5dce489e1;
      }
      break;
    }
  }
LAB_1e5dce487dd:
  FUN_1e5dcc16ef0(&local_210,puVar35[2],0x20);
  uVar30 = puVar35[2];
  uVar14 = uVar26;
  if (uVar30 != 0) {
LAB_1e5dce48801:
    puVar13 = puVar35;
    if (0xf < (ulonglong)puVar35[3]) {
      puVar13 = (undefined8 *)*puVar35;
    }
    bVar1 = *(byte *)((longlong)puVar13 + uVar26);
    if (uVar26 + 1 < uVar30) {
      puVar13 = puVar35;
      if (0xf < (ulonglong)puVar35[3]) {
        puVar13 = (undefined8 *)*puVar35;
      }
      cVar7 = *(char *)((longlong)puVar13 + uVar26 + 1);
    }
    else {
      cVar7 = '\0';
    }
    iVar8 = (int)uVar14;
    uVar33 = uVar26;
    if (iVar8 == 0) {
      if (bVar1 == 0x2d) {
        if (cVar7 == '-') {
          uVar33 = uVar26 + 2;
          if (uVar33 < uVar30) {
            uVar30 = puVar35[3];
            puVar13 = puVar35;
            if (0xf < uVar30) {
              puVar13 = (undefined8 *)*puVar35;
            }
            if ((*(char *)((longlong)puVar13 + uVar26 + 2) == '[') &&
               (uVar33 < (ulonglong)puVar35[2])) {
              puVar13 = puVar35;
              if (0xf < uVar30) {
                puVar13 = (undefined8 *)*puVar35;
              }
              if (*(char *)((longlong)puVar13 + uVar33) == '[') {
                for (uVar33 = uVar26 + 3; uVar33 < (ulonglong)puVar35[2]; uVar33 = uVar33 + 1) {
                  puVar13 = puVar35;
                  if (0xf < uVar30) {
                    puVar13 = (undefined8 *)*puVar35;
                  }
                  if (*(char *)((longlong)puVar13 + uVar33) != '=') {
                    puVar13 = puVar35;
                    if (0xf < (ulonglong)puVar35[3]) {
                      puVar13 = (undefined8 *)*puVar35;
                    }
                    if (*(char *)(uVar33 + (longlong)puVar13) == '[') goto joined_r0x01e5dce48add;
                    break;
                  }
                }
              }
            }
          }
          uVar14 = 3;
          uVar33 = uVar26;
        }
        else {
LAB_1e5dce48b6f:
          pbVar20 = &local_210;
          if (0xf < local_1f8) {
            pbVar20 = (byte *)CONCAT71(uStack_20f,local_210);
          }
          pbVar20[uVar26] = bVar1;
          uVar33 = uVar26;
        }
      }
      else if (bVar1 == 0x27) {
        uVar14 = 1;
      }
      else {
        if (bVar1 != 0x22) {
          if ((bVar1 == 0x5b) && (uVar30 = puVar35[2], uVar26 < uVar30)) {
            puVar13 = puVar35;
            if (0xf < (ulonglong)puVar35[3]) {
              puVar13 = (undefined8 *)*puVar35;
            }
            if (*(char *)(uVar26 + (longlong)puVar13) == '[') {
              do {
                uVar33 = uVar33 + 1;
                if (uVar30 <= uVar33) goto LAB_1e5dce48b6f;
                puVar13 = puVar35;
                if (0xf < (ulonglong)puVar35[3]) {
                  puVar13 = (undefined8 *)*puVar35;
                }
              } while (*(char *)((longlong)puVar13 + uVar33) == '=');
              if (uVar33 < uVar30) {
                puVar13 = puVar35;
                if (0xf < (ulonglong)puVar35[3]) {
                  puVar13 = (undefined8 *)*puVar35;
                }
                if (*(char *)((longlong)puVar13 + uVar33) == '[') {
                  for (; uVar26 <= uVar33; uVar26 = uVar26 + 1) {
                    pbVar20 = &local_210;
                    if (0xf < local_1f8) {
                      pbVar20 = (byte *)CONCAT71(uStack_20f,local_210);
                    }
                    pbVar20[uVar26] = 0x20;
                  }
                  goto LAB_1e5dce48c01;
                }
              }
            }
          }
          goto LAB_1e5dce48b6f;
        }
        uVar14 = 2;
      }
    }
    else if (iVar8 - 1U < 2) {
      bVar18 = 0x22;
      if (iVar8 == 1) {
        bVar18 = 0x27;
      }
      if ((bVar1 == 0x5c) && (uVar26 + 1 < uVar30)) {
        uVar33 = uVar26 + 1;
      }
      else if (bVar1 == bVar18) {
        uVar14 = 0;
      }
    }
    goto LAB_1e5dce48c01;
  }
LAB_1e5dce48c11:
  uVar30 = local_200;
  pbVar20 = (byte *)CONCAT71(uStack_20f,local_210);
  pbVar29 = &local_210;
  if (0xf < local_1f8) {
    pbVar29 = pbVar20;
  }
  if (local_200 != 0) {
    pbVar21 = pbVar29 + local_200;
    FUN_1e5dd16b110(local_148,0,0x100);
    uVar26 = local_1f8;
    pbVar19 = &DAT_1e5dd273ab0;
    do {
      local_148[*pbVar19] = '\x01';
      pbVar19 = pbVar19 + 1;
    } while (pbVar19 != &DAT_1e5dd273ab2);
    pbVar19 = pbVar29;
    if (pbVar29 < pbVar21) {
LAB_1e5dce48c80:
      if (local_148[*pbVar19] != '\0') goto code_r0x01e5dce48c8e;
      uVar14 = (longlong)pbVar19 - (longlong)pbVar29;
      if (uVar14 == 0xffffffffffffffff) goto LAB_1e5dce48c96;
      pbVar29 = &local_210;
      if (0xf < local_1f8) {
        pbVar29 = pbVar20;
      }
      if (uVar30 == 0) goto LAB_1e5dce48ebb;
      lVar31 = -1;
      if (uVar30 - 1 != -1) {
        lVar31 = uVar30 - 1;
      }
      FUN_1e5dd16b110(local_148,0,0x100);
      pbVar20 = &DAT_1e5dd273ab0;
      do {
        local_148[*pbVar20] = '\x01';
        pbVar20 = pbVar20 + 1;
      } while (pbVar20 != &DAT_1e5dd273ab2);
      pbVar20 = (byte *)CONCAT71(uStack_20f,local_210);
      pbVar21 = pbVar29 + lVar31;
      cVar7 = local_148[*pbVar21];
      while (cVar7 != '\0') {
        if (pbVar21 == pbVar29) goto LAB_1e5dce48ebb;
        pbVar21 = pbVar21 + -1;
        cVar7 = local_148[*pbVar21];
      }
      lVar31 = (longlong)pbVar21 - (longlong)pbVar29;
LAB_1e5dce48f38:
      local_238 = (char *******)0x0;
      uStack_230 = 0;
      local_228 = 0;
      local_220 = 0;
      if (uVar30 < uVar14) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      uVar33 = (lVar31 - uVar14) + 1;
      if (uVar30 - uVar14 < uVar33) {
        uVar33 = uVar30 - uVar14;
      }
      pbVar29 = &local_210;
      if (0xf < uVar26) {
        pbVar29 = pbVar20;
      }
      if (0x7fffffffffffffff < uVar33) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar33 < 0x10) {
        local_220 = 0xf;
        local_228 = uVar33;
        FUN_1e5dd16b4d0(&local_238,pbVar29 + uVar14,uVar33);
        *(undefined1 *)((longlong)&local_238 + uVar33) = 0;
      }
      else {
        uVar30 = uVar33 | 0xf;
        if (uVar30 < 0x8000000000000000) {
          if (uVar30 < 0x16) {
            uVar30 = 0x16;
          }
        }
        else {
          uVar30 = 0x7fffffffffffffff;
        }
        pppppppcVar22 = (char *******)FUN_1e5dcc108e0(uVar30 + 1);
        local_238 = pppppppcVar22;
        local_228 = uVar33;
        local_220 = uVar30;
        FUN_1e5dd16b4d0(pppppppcVar22,pbVar29 + uVar14,uVar33);
        *(char *)((longlong)pppppppcVar22 + uVar33) = '\0';
      }
      goto LAB_1e5dce48cb3;
    }
  }
LAB_1e5dce48c96:
  uStack_230 = 0;
  local_228 = 0;
  local_220 = 0xf;
  local_238 = (char *******)0x0;
LAB_1e5dce48cb3:
  uVar26 = local_220;
  uVar30 = local_228;
  pppppppcVar22 = local_238;
  if (5 < local_228) {
    pppppppcVar32 = (char *******)&local_238;
    if (0xf < local_220) {
      pppppppcVar32 = local_238;
    }
    iVar8 = memcmp(pppppppcVar32,&DAT_1e5dd273ad8,6);
    if (iVar8 != 0) goto LAB_1e5dce48d34;
    if (uVar30 != 6) {
      pppppppcVar32 = (char *******)&local_238;
      if (0xf < uVar26) {
        pppppppcVar32 = pppppppcVar22;
      }
      bVar1 = *(byte *)((longlong)pppppppcVar32 + 6);
      iVar8 = isalnum((uint)bVar1);
      uVar30 = local_228;
      pppppppcVar22 = local_238;
      uVar26 = local_220;
      if ((iVar8 != 0) || (bVar1 == 0x5f)) goto LAB_1e5dce48d34;
    }
    goto LAB_1e5dce48e86;
  }
LAB_1e5dce48d34:
  if (3 < uVar30) {
    pppppppcVar32 = (char *******)&local_238;
    if (0xf < uVar26) {
      pppppppcVar32 = pppppppcVar22;
    }
    iVar8 = memcmp(pppppppcVar32,&DAT_1e5dd273ad0,4);
    if (iVar8 != 0) goto LAB_1e5dce48da9;
    if (uVar30 != 4) {
      pppppppcVar32 = (char *******)&local_238;
      if (0xf < uVar26) {
        pppppppcVar32 = pppppppcVar22;
      }
      cVar7 = FUN_1e5dce454e0(*(char *)((longlong)pppppppcVar32 + 4));
      uVar30 = local_228;
      pppppppcVar22 = local_238;
      uVar26 = local_220;
      if (cVar7 != '\0') goto LAB_1e5dce48da9;
    }
    goto LAB_1e5dce48e86;
  }
LAB_1e5dce48da9:
  if (2 < uVar30) {
    pppppppcVar32 = (char *******)&local_238;
    if (0xf < uVar26) {
      pppppppcVar32 = pppppppcVar22;
    }
    iVar8 = memcmp(pppppppcVar32,&DAT_1e5dd261c88,3);
    if (iVar8 != 0) goto LAB_1e5dce48e1a;
    if (uVar30 != 3) {
      pppppppcVar32 = (char *******)&local_238;
      if (0xf < uVar26) {
        pppppppcVar32 = pppppppcVar22;
      }
      cVar7 = FUN_1e5dce454e0(*(char *)((longlong)pppppppcVar32 + 3));
      uVar30 = local_228;
      pppppppcVar22 = local_238;
      uVar26 = local_220;
      if (cVar7 != '\0') goto LAB_1e5dce48e1a;
    }
    goto LAB_1e5dce48e86;
  }
LAB_1e5dce48e1a:
  iVar8 = local_res18;
  if (4 < uVar30) {
    pppppppcVar32 = (char *******)&local_238;
    if (0xf < uVar26) {
      pppppppcVar32 = pppppppcVar22;
    }
    iVar9 = FUN_1e5dcc2e500(pppppppcVar32,5,"until");
    if (iVar9 == 0) {
      if (uVar30 != 5) {
        pppppppcVar32 = (char *******)&local_238;
        if (0xf < uVar26) {
          pppppppcVar32 = pppppppcVar22;
        }
        cVar7 = FUN_1e5dce454e0(*(char *)((longlong)pppppppcVar32 + 5));
        uVar30 = local_228;
        pppppppcVar22 = local_238;
        uVar26 = local_220;
        if (cVar7 != '\0') goto LAB_1e5dce49037;
      }
LAB_1e5dce48e86:
      iVar8 = 0;
      if (0 < local_res18 + -1) {
        iVar8 = local_res18 + -1;
      }
    }
  }
LAB_1e5dce49037:
  uVar14 = 0;
  if (uVar30 != 0) {
    do {
      pppppppcVar32 = (char *******)&local_238;
      if (0xf < uVar26) {
        pppppppcVar32 = pppppppcVar22;
      }
      if (*(char *)((longlong)pppppppcVar32 + uVar14) != ' ') {
        if (uVar14 < uVar30) {
          while( true ) {
            pppppppcVar32 = (char *******)&local_238;
            if (0xf < uVar26) {
              pppppppcVar32 = pppppppcVar22;
            }
            if (*(char *)((longlong)pppppppcVar32 + uVar14) != '}') break;
            iVar9 = iVar8 + -1;
            iVar8 = 0;
            if (0 < iVar9) {
              iVar8 = iVar9;
            }
            do {
              uVar14 = uVar14 + 1;
              if (uVar30 <= uVar14) goto LAB_1e5dce490ab;
              pppppppcVar32 = (char *******)&local_238;
              if (0xf < uVar26) {
                pppppppcVar32 = pppppppcVar22;
              }
            } while (*(char *)((longlong)pppppppcVar32 + uVar14) == ' ');
          }
        }
        break;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar30);
  }
LAB_1e5dce490ab:
  if (iVar8 < 1) {
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0xf;
    local_1b8 = 0;
  }
  else {
    FUN_1e5dcc16ef0(&local_1b8,(longlong)iVar8,9);
  }
  pppppppuVar27 = local_1f0;
  if (0xf < local_1d8) {
    pppppppuVar27 = local_1f0[0];
  }
  puVar15 = (undefined4 *)FUN_1e5dcc2a7f0(&local_1b8,pppppppuVar27);
  local_170 = *puVar15;
  uStack_16c = puVar15[1];
  uStack_168 = puVar15[2];
  uStack_164 = puVar15[3];
  local_160 = puVar15[4];
  uStack_15c = puVar15[5];
  uStack_158 = puVar15[6];
  uStack_154 = puVar15[7];
  *(undefined1 *)puVar15 = 0;
  *(undefined8 *)(puVar15 + 4) = 0;
  *(undefined8 *)(puVar15 + 6) = 0xf;
  FUN_1e5dcc384d0(&local_1d0,&local_170);
  if (0xf < CONCAT44(uStack_154,uStack_158)) {
    if ((0xfff < CONCAT44(uStack_154,uStack_158) + 1) &&
       (0x1f < (CONCAT44(uStack_16c,local_170) - *(longlong *)(CONCAT44(uStack_16c,local_170) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_1a0) {
    if ((0xfff < uStack_1a0 + 1) && (0x1f < (local_1b8 - *(longlong *)(local_1b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  iVar9 = 0;
  uVar30 = 0;
  while( true ) {
    pppppppcVar22 = (char *******)&local_238;
    if (0xf < local_220) {
      pppppppcVar22 = local_238;
    }
    if ((((local_228 < 4) || (local_228 - 4 < uVar30)) ||
        (pcVar28 = (char *)((longlong)pppppppcVar22 + local_228),
        pcVar16 = (char *)thunk_FUN_1e5dd09f340
                                    ((char *)((longlong)pppppppcVar22 + uVar30),pcVar28,
                                     &DAT_1e5dd273b20), pcVar16 == pcVar28)) ||
       (lVar31 = (longlong)pcVar16 - (longlong)pppppppcVar22, lVar31 == -1)) break;
    if (lVar31 == 0) {
LAB_1e5dce4922f:
      bVar2 = true;
    }
    else {
      pppppppcVar22 = (char *******)&local_238;
      if (0xf < local_220) {
        pppppppcVar22 = local_238;
      }
      bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + -1);
      iVar10 = isalnum((uint)bVar1);
      if ((iVar10 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce4922f;
      bVar2 = false;
    }
    if (lVar31 + 4U < local_228) {
      pppppppcVar22 = (char *******)&local_238;
      if (0xf < local_220) {
        pppppppcVar22 = local_238;
      }
      bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + 4U);
      iVar10 = isalnum((uint)bVar1);
      if ((iVar10 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce4926a;
      bVar3 = false;
    }
    else {
LAB_1e5dce4926a:
      bVar3 = true;
    }
    if ((bVar2) && (bVar3)) {
      iVar9 = iVar9 + 1;
    }
    uVar30 = lVar31 + 4;
  }
  iVar10 = 0;
  uVar30 = 0;
  while( true ) {
    pppppppcVar22 = (char *******)&local_238;
    if (0xf < local_220) {
      pppppppcVar22 = local_238;
    }
    if (((local_228 < 2) || (local_228 - 2 < uVar30)) ||
       ((pcVar28 = (char *)((longlong)pppppppcVar22 + local_228),
        pcVar16 = (char *)thunk_FUN_1e5dd09f340
                                    ((char *)((longlong)pppppppcVar22 + uVar30),pcVar28,
                                     &DAT_1e5dd273aec), pcVar16 == pcVar28 ||
        (lVar31 = (longlong)pcVar16 - (longlong)pppppppcVar22, lVar31 == -1)))) break;
    if (lVar31 == 0) {
LAB_1e5dce4932a:
      bVar2 = true;
    }
    else {
      pppppppcVar22 = (char *******)&local_238;
      if (0xf < local_220) {
        pppppppcVar22 = local_238;
      }
      bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + -1);
      iVar11 = isalnum((uint)bVar1);
      if ((iVar11 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce4932a;
      bVar2 = false;
    }
    if (lVar31 + 2U < local_228) {
      pppppppcVar22 = (char *******)&local_238;
      if (0xf < local_220) {
        pppppppcVar22 = local_238;
      }
      bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + 2U);
      iVar11 = isalnum((uint)bVar1);
      if ((iVar11 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce49365;
      bVar3 = false;
    }
    else {
LAB_1e5dce49365:
      bVar3 = true;
    }
    if ((bVar2) && (bVar3)) {
      iVar10 = iVar10 + 1;
    }
    uVar30 = lVar31 + 2;
  }
  iVar11 = 0;
  uVar30 = 0;
  while( true ) {
    pppppppcVar22 = (char *******)&local_238;
    if (0xf < local_220) {
      pppppppcVar22 = local_238;
    }
    if (((local_228 < 8) || (local_228 - 8 < uVar30)) ||
       ((pcVar28 = (char *)((longlong)pppppppcVar22 + local_228),
        pcVar16 = (char *)thunk_FUN_1e5dd09f340
                                    ((char *)((longlong)pppppppcVar22 + uVar30),pcVar28,"function"),
        pcVar16 == pcVar28 || (lVar31 = (longlong)pcVar16 - (longlong)pppppppcVar22, lVar31 == -1)))
       ) break;
    if (lVar31 == 0) {
LAB_1e5dce4942a:
      bVar2 = true;
    }
    else {
      pppppppcVar22 = (char *******)&local_238;
      if (0xf < local_220) {
        pppppppcVar22 = local_238;
      }
      bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + -1);
      iVar12 = isalnum((uint)bVar1);
      if ((iVar12 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce4942a;
      bVar2 = false;
    }
    if (lVar31 + 8U < local_228) {
      pppppppcVar22 = (char *******)&local_238;
      if (0xf < local_220) {
        pppppppcVar22 = local_238;
      }
      bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + 8U);
      iVar12 = isalnum((uint)bVar1);
      if ((iVar12 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce49465;
      bVar3 = false;
    }
    else {
LAB_1e5dce49465:
      bVar3 = true;
    }
    if ((bVar2) && (bVar3)) {
      iVar11 = iVar11 + 1;
    }
    uVar30 = lVar31 + 8;
  }
  uVar26 = local_220;
  uVar30 = local_228;
  iVar11 = iVar9 + iVar10 + iVar11;
  if (local_228 < 3) {
LAB_1e5dce4950c:
    iVar9 = 0;
    uVar14 = 0;
    uVar33 = uVar30;
    while( true ) {
      pppppppcVar22 = (char *******)&local_238;
      if (0xf < uVar26) {
        pppppppcVar22 = local_238;
      }
      uVar30 = uVar33;
      if ((((uVar33 < 3) || (uVar33 - 3 < uVar14)) ||
          (pcVar16 = (char *)thunk_FUN_1e5dd09f340
                                       ((char *)((longlong)pppppppcVar22 + uVar14),
                                        (char *)((longlong)pppppppcVar22 + uVar33),&DAT_1e5dd261c88)
          , uVar30 = local_228, uVar26 = local_220,
          pcVar16 == (char *)((longlong)pppppppcVar22 + uVar33))) ||
         (lVar31 = (longlong)pcVar16 - (longlong)pppppppcVar22, lVar31 == -1)) break;
      if (lVar31 == 0) {
LAB_1e5dce4959b:
        bVar2 = true;
      }
      else {
        pppppppcVar22 = (char *******)&local_238;
        if (0xf < local_220) {
          pppppppcVar22 = local_238;
        }
        bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + -1);
        iVar10 = isalnum((uint)bVar1);
        if ((iVar10 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce4959b;
        bVar2 = false;
      }
      if (lVar31 + 3U < local_228) {
        pppppppcVar22 = (char *******)&local_238;
        if (0xf < local_220) {
          pppppppcVar22 = local_238;
        }
        bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + 3U);
        iVar10 = isalnum((uint)bVar1);
        if ((iVar10 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce495d6;
        bVar3 = false;
      }
      else {
LAB_1e5dce495d6:
        bVar3 = true;
      }
      if ((bVar2) && (bVar3)) {
        iVar9 = iVar9 + 1;
      }
      uVar14 = lVar31 + 3;
      uVar33 = local_228;
      uVar26 = local_220;
    }
    iVar11 = iVar11 - iVar9;
  }
  else {
    pppppppcVar22 = (char *******)&local_238;
    if (0xf < local_220) {
      pppppppcVar22 = local_238;
    }
    iVar9 = memcmp(pppppppcVar22,&DAT_1e5dd261c88,3);
    if ((iVar9 != 0) ||
       ((uVar30 != 3 &&
        (cVar7 = FUN_1e5dce454e0(), uVar30 = local_228, uVar26 = local_220, cVar7 != '\0'))))
    goto LAB_1e5dce4950c;
  }
  if (uVar30 < 5) {
LAB_1e5dce4967d:
    iVar9 = 0;
    uVar14 = 0;
    uVar33 = uVar30;
    while( true ) {
      pppppppcVar22 = (char *******)&local_238;
      if (0xf < uVar26) {
        pppppppcVar22 = local_238;
      }
      uVar30 = uVar33;
      if ((((uVar33 < 5) || (uVar33 - 5 < uVar14)) ||
          (pcVar16 = (char *)thunk_FUN_1e5dd09f340
                                       ((char *)((longlong)pppppppcVar22 + uVar14),
                                        (char *)((longlong)pppppppcVar22 + uVar33),"until"),
          uVar30 = local_228, uVar26 = local_220,
          pcVar16 == (char *)((longlong)pppppppcVar22 + uVar33))) ||
         (lVar31 = (longlong)pcVar16 - (longlong)pppppppcVar22, lVar31 == -1)) break;
      if (lVar31 == 0) {
LAB_1e5dce4971a:
        bVar2 = true;
      }
      else {
        pppppppcVar22 = (char *******)&local_238;
        if (0xf < local_220) {
          pppppppcVar22 = local_238;
        }
        bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + -1);
        iVar10 = isalnum((uint)bVar1);
        if ((iVar10 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce4971a;
        bVar2 = false;
      }
      if (lVar31 + 5U < local_228) {
        pppppppcVar22 = (char *******)&local_238;
        if (0xf < local_220) {
          pppppppcVar22 = local_238;
        }
        bVar1 = *(byte *)((longlong)pppppppcVar22 + lVar31 + 5U);
        iVar10 = isalnum((uint)bVar1);
        if ((iVar10 == 0) && (bVar1 != 0x5f)) goto LAB_1e5dce49755;
        bVar3 = false;
      }
      else {
LAB_1e5dce49755:
        bVar3 = true;
      }
      if ((bVar2) && (bVar3)) {
        iVar9 = iVar9 + 1;
      }
      uVar14 = lVar31 + 5;
      uVar33 = local_228;
      uVar26 = local_220;
    }
    iVar11 = iVar11 - iVar9;
  }
  else {
    pppppppcVar22 = (char *******)&local_238;
    if (0xf < uVar26) {
      pppppppcVar22 = local_238;
    }
    iVar9 = memcmp(pppppppcVar22,"until",5);
    if ((iVar9 != 0) ||
       ((uVar30 != 5 &&
        (cVar7 = FUN_1e5dce454e0(), uVar30 = local_228, uVar26 = local_220, cVar7 != '\0'))))
    goto LAB_1e5dce4967d;
  }
  pppppppcVar22 = local_238;
  if (5 < uVar30) {
    pppppppcVar32 = (char *******)&local_238;
    if (0xf < uVar26) {
      pppppppcVar32 = local_238;
    }
    iVar9 = memcmp(pppppppcVar32,"repeat",6);
    if (iVar9 == 0) {
      if (uVar30 != 6) {
        pppppppcVar32 = (char *******)&local_238;
        if (0xf < uVar26) {
          pppppppcVar32 = pppppppcVar22;
        }
        cVar7 = FUN_1e5dce454e0(*(char *)((longlong)pppppppcVar32 + 6));
        uVar30 = local_228;
        uVar26 = local_220;
        if (cVar7 != '\0') goto LAB_1e5dce497f7;
      }
      iVar11 = iVar11 + 1;
    }
  }
LAB_1e5dce497f7:
  pppppppcVar22 = local_238;
  if (3 < uVar30) {
    pppppppcVar32 = (char *******)&local_238;
    if (0xf < uVar26) {
      pppppppcVar32 = local_238;
    }
    iVar9 = memcmp(pppppppcVar32,&DAT_1e5dd273ad0,4);
    if (iVar9 == 0) {
      if (uVar30 != 4) {
        pppppppcVar32 = (char *******)&local_238;
        if (0xf < uVar26) {
          pppppppcVar32 = pppppppcVar22;
        }
        cVar7 = FUN_1e5dce454e0(*(char *)((longlong)pppppppcVar32 + 4));
        uVar30 = local_228;
        uVar26 = local_220;
        if (cVar7 != '\0') goto LAB_1e5dce498e4;
      }
      pppppppcVar22 = local_238;
      if (5 < uVar30) {
        pppppppcVar32 = (char *******)&local_238;
        if (0xf < uVar26) {
          pppppppcVar32 = local_238;
        }
        iVar9 = memcmp(pppppppcVar32,&DAT_1e5dd273ad8,6);
        if (iVar9 == 0) {
          if (uVar30 != 6) {
            pppppppcVar32 = (char *******)&local_238;
            if (0xf < uVar26) {
              pppppppcVar32 = pppppppcVar22;
            }
            cVar7 = FUN_1e5dce454e0(*(char *)((longlong)pppppppcVar32 + 6));
            uVar30 = local_228;
            uVar26 = local_220;
            if (cVar7 != '\0') goto LAB_1e5dce498e1;
          }
          goto LAB_1e5dce498e4;
        }
      }
LAB_1e5dce498e1:
      iVar11 = iVar11 + 1;
    }
  }
LAB_1e5dce498e4:
  pppppppcVar22 = (char *******)&local_238;
  if (0xf < uVar26) {
    pppppppcVar22 = local_238;
  }
  pppppppcVar32 = (char *******)((longlong)pppppppcVar22 + uVar30);
  iVar9 = 0;
  for (; pppppppcVar22 != pppppppcVar32; pppppppcVar22 = (char *******)((longlong)pppppppcVar22 + 1)
      ) {
    if (*(char *)pppppppcVar22 == '{') {
      iVar9 = iVar9 + 1;
    }
    else if (*(char *)pppppppcVar22 == '}') {
      iVar9 = iVar9 + -1;
    }
  }
  iVar8 = iVar9 + iVar11 + iVar8;
  local_res18 = 0;
  if (0 < iVar8) {
    local_res18 = iVar8;
  }
  if (0xf < uVar26) {
    FUN_1e5dcc11830(&local_238,local_238);
  }
  local_228 = 0;
  local_220 = 0xf;
  local_238 = (char *******)((ulonglong)local_238 & 0xffffffffffffff00);
  if (0xf < local_1f8) {
    if ((0xfff < local_1f8 + 1) &&
       (0x1f < (CONCAT71(uStack_20f,local_210) - *(longlong *)(CONCAT71(uStack_20f,local_210) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_200 = 0;
  local_1f8 = 0xf;
  local_210 = 0;
  if (0xf < local_1d8) {
    FUN_1e5dcc11830(local_1f0,local_1f0[0]);
  }
  uVar30 = (ulonglong)local_218;
  bVar2 = bVar6;
LAB_1e5dce499f4:
  puVar35 = puVar35 + 4;
  if (puVar35 == local_190) goto LAB_1e5dce49a09;
  goto LAB_1e5dce48651;
joined_r0x01e5dce48914:
  uVar34 = uVar33 + 1;
  uVar23 = (uint)uVar30;
  if (uVar14 <= uVar34) goto LAB_1e5dce48937;
  puVar13 = puVar35;
  if (0xf < (ulonglong)puVar35[3]) {
    puVar13 = (undefined8 *)*puVar35;
  }
  if (*(char *)((longlong)puVar13 + uVar34) != '=') goto LAB_1e5dce48937;
  uVar30 = (ulonglong)(uVar23 + 1);
  uVar33 = uVar34;
  goto joined_r0x01e5dce48914;
LAB_1e5dce48937:
  if (uVar34 < uVar14) {
    puVar13 = puVar35;
    if (0xf < (ulonglong)puVar35[3]) {
      puVar13 = (undefined8 *)*puVar35;
    }
    if (*(char *)((longlong)puVar13 + uVar34) == '[') {
      uVar34 = uVar33 + 2;
      if (uVar34 < uVar14) {
        uVar25 = puVar35[3];
        uVar33 = uVar33 + 3;
        do {
          puVar13 = puVar35;
          if (0xf < uVar25) {
            puVar13 = (undefined8 *)*puVar35;
          }
          uVar4 = uVar33;
          uVar5 = uVar26;
          uVar24 = 0;
          if (*(char *)((longlong)puVar13 + uVar34) == ']') {
            while ((uVar4 < uVar14 && (uVar24 = (uint)uVar5, (int)uVar24 < (int)uVar23))) {
              puVar13 = puVar35;
              if (0xf < uVar25) {
                puVar13 = (undefined8 *)*puVar35;
              }
              if (*(char *)((longlong)puVar13 + uVar4) != '=') goto LAB_1e5dce489d3;
              uVar4 = uVar4 + 1;
              uVar5 = (ulonglong)(uVar24 + 1);
              uVar24 = uVar24 + 1;
            }
            if ((uVar24 == uVar23) && (uVar4 < uVar14)) {
              puVar13 = puVar35;
              if (0xf < uVar25) {
                puVar13 = (undefined8 *)*puVar35;
              }
              if (*(char *)((longlong)puVar13 + uVar4) == ']') goto LAB_1e5dce487dd;
            }
          }
LAB_1e5dce489d3:
          uVar34 = uVar34 + 1;
          uVar33 = uVar33 + 1;
        } while (uVar34 < uVar14);
      }
LAB_1e5dce489e1:
      local_218 = (uint)uVar30;
      FUN_1e5dcc2a090(&local_1d0,local_1f0);
      bVar2 = true;
      bVar6 = true;
      if (0xf < local_1d8) {
        if ((0xfff < local_1d8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1f0[0] + (-8 - (longlong)local_1f0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      goto LAB_1e5dce499f4;
    }
  }
  goto LAB_1e5dce487dd;
joined_r0x01e5dce48add:
  for (; uVar26 <= uVar33; uVar26 = uVar26 + 1) {
    pbVar20 = &local_210;
    if (0xf < local_1f8) {
      pbVar20 = (byte *)CONCAT71(uStack_20f,local_210);
    }
    pbVar20[uVar26] = 0x20;
  }
LAB_1e5dce48c01:
  uVar26 = uVar33 + 1;
  uVar30 = puVar35[2];
  if (uVar30 <= uVar26) goto LAB_1e5dce48c11;
  goto LAB_1e5dce48801;
code_r0x01e5dce48c8e:
  pbVar19 = pbVar19 + 1;
  if (pbVar21 <= pbVar19) goto LAB_1e5dce48c96;
  goto LAB_1e5dce48c80;
LAB_1e5dce48ebb:
  lVar31 = -1;
  goto LAB_1e5dce48f38;
}

