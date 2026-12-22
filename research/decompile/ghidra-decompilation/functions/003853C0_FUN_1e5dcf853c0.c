/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf853c0
 * RVA: 0x3853C0
 * Ghidra symbol: FUN_1e5dcf853c0
 * Signature: undefined FUN_1e5dcf853c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf853c0(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  undefined1 (*pauVar17) [16];
  undefined8 uVar18;
  int iVar19;
  char *pcVar20;
  uint *puVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  ulonglong uVar27;
  undefined8 *puVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  uint uVar31;
  uint uVar32;
  longlong lVar33;
  ulonglong uVar34;
  int *piVar35;
  uint uVar36;
  uint uVar37;
  undefined8 *puVar38;
  int iVar39;
  undefined1 auStack_2e8 [32];
  char local_2c8;
  ushort local_2c6;
  int local_2c4;
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  int local_2b4;
  uint local_2b0;
  uint local_2ac;
  uint local_2a8;
  uint local_2a4;
  uint local_2a0;
  uint local_29c;
  uint local_298;
  uint local_294;
  uint local_290;
  int *local_288;
  uint local_280;
  uint local_27c;
  uint local_278;
  longlong local_270;
  undefined8 *local_268;
  uint local_260;
  uint local_25c;
  longlong local_258;
  undefined8 *local_250;
  longlong local_248;
  char *local_240;
  uint *local_238;
  undefined1 local_228 [2] [16];
  undefined8 local_208;
  int local_1e8 [52];
  int local_118 [52];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2e8;
  local_238 = (uint *)*param_1;
  puVar38 = param_1 + 0x48;
  piVar23 = (int *)(&DAT_1e5dd193f00 + (longlong)(int)local_238[3] * 8);
  iVar10 = *piVar23;
  local_25c = *(uint *)(param_1 + 7) / 0xe;
  local_250 = puVar38;
  local_268 = param_1;
  local_248 = param_2;
joined_r0x01e5dcf8544d:
  if (iVar10 == 0x159b) {
    uVar30 = 0;
    uVar29 = 1;
    uVar31 = *(uint *)(puVar38 + 0x1b);
    if (uVar31 == 0) {
      lVar33 = param_1[6];
      lVar3 = *(longlong *)(lVar33 + 0x10);
      if (*(int *)(lVar33 + 8) != 0) {
        do {
          if ((*(ushort *)(lVar3 + uVar30 * 2) & 0x3fff) == *local_238) {
            *(undefined2 *)(lVar3 + uVar30 * 2) = 0x42;
          }
          uVar31 = (int)uVar30 + 1;
          uVar30 = (ulonglong)uVar31;
        } while (uVar31 < *(uint *)(lVar33 + 8));
      }
      uVar18 = 1;
    }
    else {
      pauVar17 = local_228;
      uVar27 = (ulonglong)uVar31;
      lVar33 = (longlong)puVar38 + 0xdc;
      do {
        *(longlong *)*pauVar17 = lVar33;
        pauVar17 = (undefined1 (*) [16])(*pauVar17 + 8);
        lVar33 = lVar33 + 0x24;
        uVar27 = uVar27 - 1;
      } while (uVar27 != 0);
      if (1 < uVar31) {
        do {
          iVar10 = (int)uVar29;
          puVar28 = (undefined8 *)(local_228[0] + uVar29 * 8);
          do {
            uVar15 = (int)uVar29 - 1;
            uVar29 = (ulonglong)uVar15;
            piVar22 = *(int **)(local_228[0] + (ulonglong)uVar15 * 8);
            piVar23 = piVar22;
            if ((*(byte *)(piVar22 + 8) & 6) == 0) {
              piVar23 = piVar22 + 3;
            }
            piVar2 = (int *)*puVar28;
            piVar35 = piVar2;
            if ((*(byte *)(piVar2 + 8) & 6) == 0) {
              piVar35 = piVar2 + 3;
            }
            if (*piVar23 <= *piVar35) break;
            *puVar28 = piVar22;
            puVar28 = puVar28 + -1;
            *(int **)(local_228[0] + (ulonglong)uVar15 * 8) = piVar2;
          } while (uVar15 != 0);
          uVar15 = iVar10 + 1;
          uVar29 = (ulonglong)uVar15;
        } while (uVar15 < uVar31);
      }
      if (uVar31 != 1) {
        do {
          piVar23 = *(int **)(local_228[0] + uVar30 * 8);
          if ((*(byte *)(piVar23 + 8) & 6) != 0) {
            piVar23 = piVar23 + 3;
          }
          uVar31 = (int)uVar30 + 1;
          uVar30 = (ulonglong)uVar31;
          piVar22 = *(int **)(local_228[0] + uVar30 * 8);
          if ((*(byte *)(piVar22 + 8) & 6) != 0) {
            piVar22 = piVar22 + 3;
          }
          if (*piVar22 < *piVar23) {
            *piVar23 = *piVar22;
          }
        } while (uVar31 < *(int *)(puVar38 + 0x1b) - 1U);
      }
      uVar18 = 0;
    }
    return uVar18;
  }
  uVar27 = 0;
  pcVar20 = &DAT_1e5dd192960 + iVar10;
  local_2a0 = 0;
  local_278 = 0;
  local_290 = 0;
  local_29c = 0;
  cVar8 = *pcVar20;
  uVar30 = uVar27;
  uVar29 = uVar27;
  local_288 = piVar23;
  if (cVar8 != '\0') {
LAB_1e5dcf854a0:
    local_2c8 = '\0';
    while (cVar8 == ' ') {
      pcVar20 = pcVar20 + 1;
      cVar8 = *pcVar20;
    }
    local_240 = (char *)FUN_1e5dcf870b0(pcVar20,param_1,&local_2c4,&local_27c);
    uVar34 = uVar29;
    if (local_27c != 0) {
      local_2a4 = 0;
      iVar10 = -0x80000000;
      if ((*(byte *)(piVar23 + 1) & 1) == 0) {
        iVar10 = 0x7fffffff;
      }
      cVar8 = '\0';
      iVar9 = local_2c4;
      iVar39 = iVar10;
      if (local_27c != 0) {
LAB_1e5dcf85510:
        local_2b4 = iVar39;
        lVar33 = local_248;
        uVar31 = local_2a4;
        uVar29 = 0;
        local_2c6 = local_2c6 & 0xff00;
        iVar39 = iVar10;
        if (iVar9 != 0) {
          iVar10 = FUN_1e5dcf767a0(local_248,iVar9,1);
          lVar33 = *(longlong *)(lVar33 + 0x78);
          local_208 = *(undefined8 *)(lVar33 + 0xb8);
          local_228[0] = *(undefined1 (*) [16])(lVar33 + 0x98);
          lVar3 = *(longlong *)(lVar33 + 0xa8);
          auVar7 = local_228[0];
          iVar9 = local_2c4;
          local_228[0] = auVar7;
          if ((iVar10 != 0) || (local_228[0]._2_2_ < 3)) goto LAB_1e5dcf85b89;
          uVar24 = 0xffffffff;
          uVar15 = 0xffffffff;
          local_2c0 = 0xffffffff;
          uVar36 = 0xffffffff;
          cVar8 = '\0';
          iVar10 = 0;
          piVar23 = local_288;
          if ((local_228[0]._0_4_ & 0xffff) != 0) {
            uVar34 = uVar29;
            uVar31 = uVar36;
            do {
              uVar32 = uVar31 + 1;
              uVar31 = (uint)*(ushort *)(*(longlong *)(lVar33 + 0xb0) + uVar29 * 2);
              if ((int)uVar32 < (int)uVar31) {
                puVar21 = (uint *)(local_228[0]._8_8_ + 4 + (longlong)(int)uVar32 * 8);
                uVar24 = uVar32;
                if ((*(byte *)(local_288 + 1) & 3) == 0) {
                  do {
                    if (((int)uVar15 < 0) || (uVar13 = *puVar21, (int)uVar13 < (int)uVar34)) {
                      uVar13 = *puVar21;
                      uVar34 = (ulonglong)uVar13;
                      uVar15 = uVar24;
                      if ((int)uVar13 <= (int)uVar27) {
                        uVar27 = (ulonglong)uVar13;
                      }
                    }
                    else if ((int)uVar30 <= (int)uVar13) {
                      uVar30 = (ulonglong)uVar13;
                    }
                    uVar24 = uVar24 + 1;
                    puVar21 = puVar21 + 2;
                  } while ((int)uVar24 <= (int)uVar31);
                }
                else {
                  do {
                    if (((int)uVar15 < 0) || (uVar13 = *puVar21, (int)uVar34 < (int)uVar13)) {
                      uVar13 = *puVar21;
                      uVar34 = (ulonglong)uVar13;
                      uVar15 = uVar24;
                      if ((int)uVar30 <= (int)uVar13) {
                        uVar30 = (ulonglong)uVar13;
                      }
                    }
                    else if ((int)uVar13 <= (int)uVar27) {
                      uVar27 = (ulonglong)uVar13;
                    }
                    uVar24 = uVar24 + 1;
                    puVar21 = puVar21 + 2;
                  } while ((int)uVar24 <= (int)uVar31);
                }
                local_290 = (uint)uVar30;
                local_29c = (uint)uVar27;
                uVar24 = local_2c0;
                if ((int)uVar36 < (int)uVar15) {
                  uVar36 = uVar31;
                  local_2c0 = uVar32;
                  uVar24 = uVar32;
                }
              }
              iVar10 = (int)uVar34;
              uVar29 = uVar29 + 1;
            } while ((longlong)uVar29 < (longlong)((ulonglong)local_228[0]._0_4_ & 0xffff));
            cVar8 = (char)local_2c6;
            iVar39 = local_2b4;
            uVar31 = local_2a4;
            local_2b0 = uVar36;
            if ((int)uVar15 < 0) goto LAB_1e5dcf85b3b;
            lVar33 = (longlong)(int)uVar15;
            local_258 = (longlong)(int)uVar36;
            iVar26 = *(int *)(local_228[0]._8_8_ + lVar33 * 8);
            local_2bc = 0xffffffff;
            local_2b8 = local_2bc;
            local_2a8 = uVar15;
            uVar32 = local_2bc;
            uVar13 = local_2bc;
            if ((*(byte *)(lVar33 + lVar3) & 3) == 1) {
              local_2bc = uVar15;
              local_2b8 = uVar15;
              uVar32 = uVar15;
              uVar13 = uVar15;
            }
            do {
              lVar16 = local_258;
              uVar37 = uVar36;
              if ((int)uVar24 < (int)local_2a8) {
                lVar16 = lVar33 + -1;
                uVar37 = local_2a8 - 1;
              }
              iVar14 = *(int *)(local_228[0]._8_8_ + 4 + lVar16 * 8);
              iVar11 = iVar14 - iVar10;
              if (iVar11 < 0) {
                iVar11 = iVar10 - iVar14;
              }
              if (5 < iVar11) {
                iVar14 = *(int *)(local_228[0]._8_8_ + lVar16 * 8);
                iVar25 = iVar14 - iVar26;
                if (iVar25 < 0) {
                  iVar25 = iVar26 - iVar14;
                }
                uVar32 = local_2bc;
                if (iVar25 <= iVar11 * 0x14) break;
              }
              if (((*(byte *)(lVar16 + lVar3) & 3) == 1) &&
                 (local_2bc = uVar37, local_2b8 = uVar13, uVar32 = uVar37, (int)uVar13 < 0)) {
                local_2b8 = uVar37;
                uVar13 = uVar37;
              }
              lVar33 = lVar16;
              local_2a8 = uVar37;
              uVar24 = local_2c0;
            } while (uVar37 != uVar15);
            lVar33 = (longlong)(int)uVar15;
            local_2bc = uVar32;
            local_294 = uVar15;
            do {
              lVar16 = (longlong)(int)local_2c0;
              local_298 = local_2c0;
              if (lVar33 < local_258) {
                lVar16 = lVar33 + 1;
                local_298 = local_294 + 1;
              }
              iVar14 = *(int *)(local_228[0]._8_8_ + 4 + lVar16 * 8);
              iVar11 = iVar14 - iVar10;
              if (iVar11 < 0) {
                iVar11 = iVar10 - iVar14;
              }
              if (5 < iVar11) {
                iVar14 = *(int *)(local_228[0]._8_8_ + lVar16 * 8);
                iVar25 = iVar14 - iVar26;
                if (iVar25 < 0) {
                  iVar25 = iVar26 - iVar14;
                }
                if (iVar25 <= iVar11 * 0x14) break;
              }
              if (((*(byte *)(lVar16 + lVar3) & 3) == 1) &&
                 (local_2b8 = local_298, (int)local_2bc < 0)) {
                local_2bc = local_298;
              }
              lVar33 = lVar16;
              local_294 = local_298;
            } while (local_298 != uVar15);
            uVar30 = (ulonglong)local_290;
            local_2c6 = *(ushort *)(local_288 + 1);
            uVar24 = local_2bc;
            uVar13 = local_2b8;
            uVar37 = local_2a8;
            uVar32 = local_294;
            local_270 = lVar3;
            if ((local_2c6 & 0x10) == 0) goto LAB_1e5dcf859de;
            local_260 = *(uint *)(local_268 + 7) / 0x19;
            iVar14 = *(int *)(local_228[0]._8_8_ + (longlong)(int)local_294 * 8);
            iVar11 = *(int *)(local_228[0]._8_8_ + (longlong)(int)local_2a8 * 8);
            iVar25 = iVar14 - iVar11;
            iVar14 = iVar11 - iVar14;
            if (-1 < iVar25) {
              iVar14 = iVar25;
            }
            if (((int)local_260 <= iVar14) ||
               ((int)(uVar36 - local_2c0) < (int)((local_294 - local_2a8) + 2)))
            goto LAB_1e5dcf859de;
            uVar12 = 0;
            local_2ac = 0;
            lVar33 = (longlong)(int)uVar15;
            uVar5 = uVar15;
            do {
              lVar16 = local_258;
              uVar4 = uVar36;
              if ((int)local_2c0 < lVar33) {
                lVar16 = lVar33 + -1;
                uVar4 = uVar5 - 1;
              }
              iVar14 = *(int *)(local_228[0]._8_8_ + lVar16 * 8);
            } while ((iVar14 == iVar26) && (lVar33 = lVar16, uVar5 = uVar4, lVar16 != (int)uVar15));
            if (uVar4 != uVar15) {
              lVar16 = (longlong)(int)local_294;
              bVar6 = false;
              lVar33 = lVar16;
              uVar15 = local_294;
              local_280 = local_294;
              do {
                if (!bVar6) {
                  bVar6 = true;
                  lVar33 = lVar16;
                  uVar12 = 0xffffffff;
                  local_2ac = 0xffffffff;
                  local_280 = uVar15;
                  if ((*(byte *)(lVar16 + lVar3) & 3) == 1) {
                    uVar12 = uVar15;
                    local_2ac = uVar15;
                  }
                }
                if (lVar16 < local_258) {
                  lVar16 = lVar16 + 1;
                  uVar15 = uVar15 + 1;
                }
                else {
                  lVar16 = (longlong)(int)local_2c0;
                  uVar15 = local_2c0;
                }
                iVar11 = *(int *)(local_228[0]._8_8_ + 4 + lVar33 * 8);
                iVar25 = iVar10 - iVar11;
                if (iVar25 < 0) {
                  iVar25 = iVar11 - iVar10;
                }
                if ((int)(*(uint *)(local_268 + 7) >> 2) < iVar25) {
                  bVar6 = false;
                }
                else {
                  iVar25 = *(int *)(local_228[0]._8_8_ + 4 + lVar16 * 8) - iVar11;
                  iVar11 = iVar11 - *(int *)(local_228[0]._8_8_ + 4 + lVar16 * 8);
                  if (-1 < iVar25) {
                    iVar11 = iVar25;
                  }
                  if (5 < iVar11) {
                    iVar25 = *(int *)(local_228[0]._8_8_ + lVar16 * 8);
                    iVar1 = *(int *)(local_228[0]._8_8_ + lVar33 * 8);
                    iVar19 = iVar25 - iVar1;
                    iVar25 = iVar1 - iVar25;
                    if (-1 < iVar19) {
                      iVar25 = iVar19;
                    }
                    if (iVar25 <= iVar11 * 0x14) {
                      bVar6 = false;
                      goto LAB_1e5dcf859b0;
                    }
                  }
                  if (((*(byte *)(lVar16 + lVar3) & 3) == 1) &&
                     (local_2ac = uVar15, (int)uVar12 < 0)) {
                    uVar12 = uVar15;
                  }
                  iVar25 = *(int *)(local_228[0]._8_8_ + lVar33 * 8);
                  iVar1 = *(int *)(local_228[0]._8_8_ + lVar16 * 8);
                  if (iVar25 < iVar1 == iVar14 < iVar26) {
                    iVar19 = iVar25 - iVar1;
                    if (-1 < iVar1 - iVar25) {
                      iVar19 = iVar1 - iVar25;
                    }
                    if ((int)local_260 <= iVar19) {
                      piVar22 = (int *)(local_228[0]._8_8_ + (longlong)(int)local_280 * 8);
                      iVar10 = piVar22[1];
                      piVar35 = (int *)(local_228[0]._8_8_ + (longlong)(int)local_298 * 8);
                      goto LAB_1e5dcf85a41;
                    }
                  }
                }
LAB_1e5dcf859b0:
              } while (uVar15 != local_2a8);
              goto LAB_1e5dcf859de;
            }
            goto LAB_1e5dcf85b74;
          }
          goto LAB_1e5dcf85b3b;
        }
        goto LAB_1e5dcf85b89;
      }
      goto LAB_1e5dcf85baf;
    }
    goto LAB_1e5dcf85be2;
  }
  goto LAB_1e5dcf85ddb;
  while( true ) {
    if (((*(byte *)(lVar16 + lVar3) & 3) == 1) && ((int)uVar12 < 0)) {
      uVar12 = uVar15;
    }
    uVar32 = uVar15;
    local_2ac = uVar15;
    if (uVar15 == local_2a8) break;
LAB_1e5dcf85a41:
    if (lVar16 < local_258) {
      lVar16 = lVar16 + 1;
      uVar15 = uVar15 + 1;
    }
    else {
      lVar16 = (longlong)(int)local_2c0;
      uVar15 = local_2c0;
    }
    iVar26 = *(int *)(local_228[0]._8_8_ + 4 + lVar16 * 8);
    iVar14 = iVar26 - iVar10;
    if (iVar14 < 0) {
      iVar14 = iVar10 - iVar26;
    }
    if (5 < iVar14) {
      iVar26 = *piVar22;
      iVar14 = *piVar35 - iVar26;
      iVar26 = iVar26 - *piVar35;
      if (-1 < iVar14) {
        iVar26 = iVar14;
      }
      if (iVar26 <= iVar11 * 0x14) {
        uVar32 = uVar36;
        if ((int)local_2c0 < (int)uVar15) {
          uVar32 = uVar15 - 1;
        }
        break;
      }
    }
  }
  iVar10 = *(int *)(local_228[0]._8_8_ + 4 + (longlong)(int)local_280 * 8);
  uVar24 = uVar12;
  uVar13 = local_2ac;
  uVar37 = local_280;
LAB_1e5dcf859de:
  uVar27 = (ulonglong)local_29c;
  if (((int)uVar24 < 0) || ((int)uVar13 < 0)) {
LAB_1e5dcf85b03:
    if (((*(byte *)((int)uVar37 + lVar3) & 3) == 1) && ((*(byte *)(lVar3 + (int)uVar32) & 3) == 1))
    {
      cVar8 = '\0';
      goto LAB_1e5dcf85b3b;
    }
    cVar8 = '\x01';
    if ((local_2c6 & 4) == 0) goto LAB_1e5dcf85b3b;
LAB_1e5dcf85b74:
    uVar27 = (ulonglong)local_29c;
  }
  else {
    iVar26 = *(int *)(local_228[0]._8_8_ + (longlong)(int)uVar13 * 8);
    iVar14 = *(int *)(local_228[0]._8_8_ + (longlong)(int)uVar24 * 8);
    iVar11 = iVar26 - iVar14;
    iVar26 = iVar14 - iVar26;
    if (-1 < iVar11) {
      iVar26 = iVar11;
    }
    if (iVar26 <= (int)local_25c) goto LAB_1e5dcf85b03;
    cVar8 = '\0';
LAB_1e5dcf85b3b:
    iVar26 = iVar10;
    if ((*(byte *)(local_288 + 1) & 1) == 0) {
      if (iVar10 < iVar39) goto LAB_1e5dcf85b8f;
    }
    else if (iVar39 < iVar10) goto LAB_1e5dcf85b8f;
  }
LAB_1e5dcf85b89:
  iVar10 = iVar39;
  cVar8 = local_2c8;
  iVar26 = local_2b4;
LAB_1e5dcf85b8f:
  local_2b4 = iVar26;
  local_2c8 = cVar8;
  local_2a4 = uVar31 + 1;
  iVar39 = local_2b4;
  if (local_27c <= local_2a4) goto code_r0x01e5dcf85ba2;
  goto LAB_1e5dcf85510;
code_r0x01e5dcf85ba2:
  uVar29 = (ulonglong)local_278;
  cVar8 = local_2c8;
LAB_1e5dcf85baf:
  uVar34 = uVar29;
  if (iVar10 + 0x7fffffffU < 0xfffffffe) {
    if (cVar8 == '\0') {
      local_118[local_2a0] = iVar10;
      local_2a0 = local_2a0 + 1;
    }
    else {
      local_278 = (int)uVar29 + 1;
      uVar34 = (ulonglong)local_278;
      local_1e8[uVar29] = iVar10;
    }
  }
LAB_1e5dcf85be2:
  uVar31 = 0;
  cVar8 = *local_240;
  pcVar20 = local_240;
  param_1 = local_268;
  uVar29 = uVar34;
  if (cVar8 == '\0') goto code_r0x01e5dcf85bf5;
  goto LAB_1e5dcf854a0;
code_r0x01e5dcf85bf5:
  uVar15 = (uint)uVar34;
  puVar38 = local_250;
  if ((local_2a0 != 0) || (uVar15 != 0)) {
    uVar36 = 1;
    if (1 < uVar15) {
      do {
        if (uVar36 != 0) {
          piVar22 = local_1e8 + uVar36;
          uVar24 = uVar36;
          do {
            iVar10 = *piVar22;
            uVar24 = uVar24 - 1;
            if (local_1e8[uVar24] <= iVar10) break;
            *piVar22 = local_1e8[uVar24];
            piVar22 = piVar22 + -1;
            local_1e8[uVar24] = iVar10;
          } while (uVar24 != 0);
        }
        uVar36 = uVar36 + 1;
      } while (uVar36 < uVar15);
    }
    uVar36 = 1;
    if (1 < local_2a0) {
      do {
        if (uVar36 != 0) {
          piVar22 = local_118 + uVar36;
          uVar24 = uVar36;
          do {
            iVar10 = *piVar22;
            uVar24 = uVar24 - 1;
            if (local_118[uVar24] <= iVar10) break;
            *piVar22 = local_118[uVar24];
            piVar22 = piVar22 + -1;
            local_118[uVar24] = iVar10;
          } while (uVar24 != 0);
        }
        uVar36 = uVar36 + 1;
      } while (uVar36 < local_2a0);
    }
    uVar36 = *(uint *)(local_250 + 0x1b);
    *(uint *)(local_250 + 0x1b) = uVar36 + 1;
    piVar22 = (int *)((longlong)local_250 + (ulonglong)uVar36 * 0x24 + 0xdc);
    if (local_2a0 == 0) {
      iVar10 = local_1e8[uVar34 >> 1];
      piVar22[3] = iVar10;
      *piVar22 = iVar10;
    }
    else {
      iVar10 = local_118[local_2a0 >> 1];
      if (uVar15 == 0) {
        piVar22[3] = iVar10;
        *piVar22 = iVar10;
      }
      else {
        *piVar22 = iVar10;
        piVar22[3] = local_1e8[uVar34 >> 1];
      }
    }
    iVar10 = *piVar22;
    iVar9 = piVar22[3];
    if ((iVar9 != iVar10) && (iVar10 < iVar9 != ((*(byte *)(piVar23 + 1) & 3) != 0))) {
      iVar10 = (iVar9 + iVar10) / 2;
      piVar22[3] = iVar10;
      *piVar22 = iVar10;
    }
    piVar22[6] = (int)uVar30;
    piVar22[7] = (int)uVar27;
    piVar22[8] = 0;
    if ((*(byte *)(piVar23 + 1) & 1) != 0) {
      piVar22[8] = 2;
      uVar31 = 2;
    }
    if ((*(byte *)(piVar23 + 1) & 2) != 0) {
      uVar31 = uVar31 | 4;
      piVar22[8] = uVar31;
    }
    if ((*(byte *)(piVar23 + 1) & 4) != 0) {
      uVar31 = uVar31 | 8;
      piVar22[8] = uVar31;
    }
    if ((*(byte *)(piVar23 + 1) & 8) != 0) {
      piVar22[8] = uVar31 | 0x10;
    }
  }
LAB_1e5dcf85ddb:
  iVar10 = piVar23[2];
  piVar23 = piVar23 + 2;
  goto joined_r0x01e5dcf8544d;
}

