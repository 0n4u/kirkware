/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce64e20
 * RVA: 0x264E20
 * Ghidra symbol: FUN_1e5dce64e20
 * Signature: undefined FUN_1e5dce64e20(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce64e20(LCID *param_1)

{
  longlong *plVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  char cVar6;
  undefined8 ****ppppuVar10;
  int iVar11;
  BOOL BVar12;
  int iVar13;
  HMODULE pHVar14;
  longlong lVar15;
  ulonglong uVar16;
  byte *pbVar17;
  LPCSTR lpLibFileName;
  HMODULE pHVar18;
  undefined4 *puVar19;
  ulonglong uVar20;
  longlong *plVar21;
  ulonglong uVar22;
  longlong lVar23;
  undefined1 *puVar24;
  undefined8 *****pppppuVar25;
  byte bVar26;
  bool bVar27;
  short sVar28;
  uint uVar29;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  undefined8 **local_res8;
  HMODULE local_res10;
  longlong *local_res18;
  undefined8 local_2c8;
  undefined8 ***pppuStack_2c0;
  ulonglong local_2b8;
  ulonglong local_2b0;
  CHAR local_2a8;
  undefined7 uStack_2a7;
  longlong local_298;
  ulonglong local_290;
  undefined8 ****local_288;
  undefined8 uStack_280;
  ulonglong local_278;
  ulonglong local_270;
  HMODULE local_268;
  longlong *plStack_260;
  undefined1 local_258 [32];
  CHAR local_238;
  char acStack_237 [255];
  CHAR local_138 [4];
  undefined4 local_134 [63];
  char cVar7;
  char cVar8;
  char cVar9;
  UINT uID;
  undefined4 uVar30;
  undefined6 uVar31;
  
  FUN_1e5dd16b110(param_1 + 1,0,0x100);
  local_268 = (HMODULE)0x0;
  plStack_260 = (longlong *)0x0;
  FUN_1e5dce67100(&local_2a8);
  if (local_298 == 0) {
    bVar26 = 1;
    do {
                    /* WARNING: Read-only address (ram,0x01e5dd283cd0) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd283db0) is written */
      for (pbVar17 = (byte *)FUN_1e5dce44960(bVar26); (pbVar17 != (byte *)0x0 && (*pbVar17 != 0));
          pbVar17 = pbVar17 + 1) {
        *(byte *)((ulonglong)*pbVar17 + 4 + (longlong)param_1) = bVar26;
      }
      bVar26 = bVar26 + 1;
      plVar21 = plStack_260;
    } while (bVar26 < 0x3c);
  }
  else {
    lpLibFileName = &local_2a8;
    if (0xf < local_290) {
      lpLibFileName = (LPCSTR)CONCAT71(uStack_2a7,local_2a8);
    }
    pHVar14 = LoadLibraryA(lpLibFileName);
    local_res8 = (undefined8 **)&DAT_1e5dce44e30;
    pppuStack_2c0 = &local_res8;
    local_2b8 = CONCAT71(local_2b8._1_7_,1);
    local_res10 = pHVar14;
    local_2c8 = pHVar14;
    local_res18 = (longlong *)FUN_1e5dd09bee4(0x20);
    *local_res18 = 0;
    local_res18[1] = 0;
    *(undefined4 *)(local_res18 + 1) = 1;
    *(undefined4 *)((longlong)local_res18 + 0xc) = 1;
    *local_res18 = (longlong)&PTR_FUN_1e5dd2730a8;
    local_res18[2] = (longlong)local_res8;
    local_res18[3] = (longlong)pHVar14;
    local_268 = pHVar14;
    plStack_260 = local_res18;
    if (pHVar14 == (HMODULE)0x0) {
      FUN_1e5dcc0ca20(&local_288,"Unable to open message catalog: ");
      FUN_1e5dcc5f980(local_258,&local_288);
      FUN_1e5dcc2e900(&local_2c8);
      thunk_FUN_1e5dcc10ce0(local_258);
      FUN_1e5dce64e10();
LAB_1e5dce65482:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uID = 1;
    do {
      lVar15 = FUN_1e5dce44960(uID);
      local_288 = (undefined8 *****)0x0;
      uStack_280 = 0;
      local_278 = 0;
      local_270 = 0;
      lVar23 = -1;
      do {
        lVar23 = lVar23 + 1;
      } while (*(char *)(lVar15 + lVar23) != '\0');
      FUN_1e5dcc0ca90(&local_288,lVar15);
      iVar11 = LoadStringA(pHVar14,uID,&local_238,0x100);
      uVar20 = local_278;
      ppppuVar10 = local_288;
      if (iVar11 == 0) {
        pppuStack_2c0 = (undefined8 ****)0x0;
        pppppuVar25 = &local_288;
        if (0xf < local_270) {
          pppppuVar25 = (undefined8 *****)local_288;
        }
        if (0x7fffffffffffffff < local_278) {
LAB_1e5dce6549b:
          pppuStack_2c0 = (undefined8 ***)0x0;
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_278 < 0x10) {
          local_2b8 = local_278;
          local_2b0 = 0xf;
          local_2c8 = (HMODULE)*pppppuVar25;
          pppuStack_2c0 = pppppuVar25[1];
          pHVar14 = (HMODULE)*pppppuVar25;
          uVar22 = 0xf;
        }
        else {
          uVar22 = local_278 | 0xf;
          if (uVar22 < 0x8000000000000000) {
            if (uVar22 < 0x16) {
              uVar22 = 0x16;
            }
          }
          else {
            uVar22 = 0x7fffffffffffffff;
          }
          pHVar14 = (HMODULE)FUN_1e5dcc108e0(uVar22 + 1);
          local_2b8 = uVar20;
          local_2c8 = pHVar14;
          local_2b0 = uVar22;
          FUN_1e5dd16b4d0(pHVar14,pppppuVar25);
        }
      }
      else {
        local_2c8 = (HMODULE)0x0;
        pppuStack_2c0 = (undefined8 ****)0x0;
        uVar20 = 0xffffffffffffffff;
        do {
          uVar22 = uVar20;
          uVar20 = uVar22 + 1;
        } while (acStack_237[uVar22] != '\0');
        if (0x7fffffffffffffff < uVar20) goto LAB_1e5dce6549b;
        if (uVar20 < 0x10) {
          local_2b0 = 0xf;
          local_2b8 = uVar20;
          FUN_1e5dd16b4d0(&local_2c8,&local_238);
          *(undefined1 *)((longlong)&local_2c8 + uVar22 + 1) = 0;
          uVar20 = local_2b8;
          pHVar14 = local_2c8;
          uVar22 = local_2b0;
        }
        else {
          uVar22 = uVar20 | 0xf;
          if (uVar22 < 0x8000000000000000) {
            if (uVar22 < 0x16) {
              uVar22 = 0x16;
            }
          }
          else {
            uVar22 = 0x7fffffffffffffff;
          }
          pHVar14 = (HMODULE)FUN_1e5dcc108e0(uVar22 + 1);
          local_2c8 = pHVar14;
          local_2b8 = uVar20;
          local_2b0 = uVar22;
          FUN_1e5dd16b4d0(pHVar14,&local_238);
          *(undefined1 *)((longlong)&pHVar14->unused + uVar20) = 0;
        }
      }
      if (0xf < local_270) {
        if ((0xfff < local_270 + 1) &&
           (0x1f < (ulonglong)((longlong)ppppuVar10 + (-8 - (longlong)ppppuVar10[-1]))))
        goto LAB_1e5dce65482;
        thunk_FUN_1e5dcd2e250();
      }
      uVar16 = 0;
      if (uVar20 != 0) {
        do {
          pHVar18 = (HMODULE)&local_2c8;
          if (0xf < uVar22) {
            pHVar18 = pHVar14;
          }
          *(char *)((ulonglong)*(byte *)((longlong)&pHVar18->unused + uVar16) + 4 +
                   (longlong)param_1) = (char)uID;
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar20);
      }
      if (0xf < uVar22) {
        pHVar18 = pHVar14;
        if ((0xfff < uVar22 + 1) &&
           (pHVar18 = *(HMODULE *)(pHVar14 + -2),
           0x1f < (ulonglong)((longlong)pHVar14 + (-8 - (longlong)pHVar18)))) goto LAB_1e5dce65482;
        thunk_FUN_1e5dcd2e250(pHVar18);
      }
      bVar26 = (char)uID + 1;
      uID = (UINT)bVar26;
      pHVar14 = local_res10;
      plVar21 = local_res18;
    } while (bVar26 < 0x3c);
  }
  bVar26 = 0x41;
  do {
    uVar20 = (ulonglong)bVar26;
    if (*(char *)(uVar20 + 4 + (longlong)param_1) == '\0') {
      local_res8 = (undefined8 **)CONCAT71(local_res8._1_7_,bVar26);
      BVar12 = GetStringTypeExA(*param_1,1,(LPCSTR)&local_res8,1,(LPWORD)&local_res10);
      if ((BVar12 == 0) || (((ulonglong)local_res10 & 2) == 0)) {
        local_res8 = (undefined8 **)CONCAT71(local_res8._1_7_,bVar26);
        BVar12 = GetStringTypeExA(*param_1,1,(LPCSTR)&local_res8,1,(LPWORD)&local_res18);
        if ((BVar12 != 0) && (((ulonglong)local_res18 & 1) != 0)) {
          *(undefined1 *)(uVar20 + 4 + (longlong)param_1) = 0x17;
        }
      }
      else {
        *(undefined1 *)(uVar20 + 4 + (longlong)param_1) = 0x16;
      }
    }
    bVar27 = bVar26 != 0xff;
    bVar26 = bVar26 + 1;
  } while (bVar27);
  puVar19 = local_134 + 1;
  iVar11 = 8;
  do {
    iVar13 = iVar11 + -8;
    iVar39 = (int)DAT_1e5dd283cd0;
    iVar40 = DAT_1e5dd283cd0._4_4_;
    iVar41 = DAT_1e5dd283cd0._8_4_;
    iVar42 = DAT_1e5dd283cd0._12_4_;
    uVar35 = (uint)DAT_1e5dd283db0;
    uVar29 = iVar13 + iVar39 & uVar35;
    uVar36 = DAT_1e5dd283db0._4_4_;
    uVar32 = iVar13 + iVar40 & uVar36;
    uVar37 = DAT_1e5dd283db0._8_4_;
    uVar33 = iVar13 + iVar41 & uVar37;
    uVar38 = DAT_1e5dd283db0._12_4_;
    uVar34 = iVar13 + iVar42 & uVar38;
    sVar3 = (short)uVar29;
    cVar6 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar29 - (0xff < sVar3);
    sVar3 = (short)(uVar29 >> 0x10);
    sVar28 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar29 >> 0x10) - (0xff < sVar3),cVar6)
    ;
    sVar3 = (short)uVar32;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar32 - (0xff < sVar3);
    sVar3 = (short)(uVar32 >> 0x10);
    uVar30 = CONCAT13((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar32 >> 0x10) - (0xff < sVar3),
                      CONCAT12(cVar7,sVar28));
    sVar3 = (short)uVar33;
    cVar8 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar33 - (0xff < sVar3);
    sVar3 = (short)(uVar33 >> 0x10);
    uVar31 = CONCAT15((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar33 >> 0x10) - (0xff < sVar3),
                      CONCAT14(cVar8,uVar30));
    sVar3 = (short)uVar34;
    cVar9 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar34 - (0xff < sVar3);
    sVar5 = (short)(uVar34 >> 0x10);
    sVar3 = (short)((uint)uVar30 >> 0x10);
    sVar4 = (short)((uint6)uVar31 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar5) * (sVar5 < 0x100) * (char)(uVar34 >> 0x10) - (0xff < sVar5)
                             ,CONCAT16(cVar9,uVar31)) >> 0x30);
    puVar19[-2] = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar9 - (0xff < sVar5),
                           CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                                    CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                             (0 < sVar28) * (sVar28 < 0x100) * cVar6 -
                                             (0xff < sVar28))));
    iVar13 = iVar11 + -4;
    uVar29 = iVar13 + iVar39 & uVar35;
    uVar32 = iVar13 + iVar40 & uVar36;
    uVar33 = iVar13 + iVar41 & uVar37;
    uVar34 = iVar13 + iVar42 & uVar38;
    sVar3 = (short)uVar29;
    cVar6 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar29 - (0xff < sVar3);
    sVar3 = (short)(uVar29 >> 0x10);
    sVar28 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar29 >> 0x10) - (0xff < sVar3),cVar6)
    ;
    sVar3 = (short)uVar32;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar32 - (0xff < sVar3);
    sVar3 = (short)(uVar32 >> 0x10);
    uVar30 = CONCAT13((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar32 >> 0x10) - (0xff < sVar3),
                      CONCAT12(cVar7,sVar28));
    sVar3 = (short)uVar33;
    cVar8 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar33 - (0xff < sVar3);
    sVar3 = (short)(uVar33 >> 0x10);
    uVar31 = CONCAT15((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar33 >> 0x10) - (0xff < sVar3),
                      CONCAT14(cVar8,uVar30));
    sVar3 = (short)uVar34;
    cVar9 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar34 - (0xff < sVar3);
    sVar5 = (short)(uVar34 >> 0x10);
    sVar3 = (short)((uint)uVar30 >> 0x10);
    sVar4 = (short)((uint6)uVar31 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar5) * (sVar5 < 0x100) * (char)(uVar34 >> 0x10) - (0xff < sVar5)
                             ,CONCAT16(cVar9,uVar31)) >> 0x30);
    puVar19[-1] = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar9 - (0xff < sVar5),
                           CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                                    CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                             (0 < sVar28) * (sVar28 < 0x100) * cVar6 -
                                             (0xff < sVar28))));
    uVar29 = iVar11 + iVar39 & uVar35;
    uVar32 = iVar11 + iVar40 & uVar36;
    uVar33 = iVar11 + iVar41 & uVar37;
    uVar34 = iVar11 + iVar42 & uVar38;
    sVar3 = (short)uVar29;
    cVar6 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar29 - (0xff < sVar3);
    sVar3 = (short)(uVar29 >> 0x10);
    sVar28 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar29 >> 0x10) - (0xff < sVar3),cVar6)
    ;
    sVar3 = (short)uVar32;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar32 - (0xff < sVar3);
    sVar3 = (short)(uVar32 >> 0x10);
    uVar30 = CONCAT13((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar32 >> 0x10) - (0xff < sVar3),
                      CONCAT12(cVar7,sVar28));
    sVar3 = (short)uVar33;
    cVar8 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar33 - (0xff < sVar3);
    sVar3 = (short)(uVar33 >> 0x10);
    uVar31 = CONCAT15((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar33 >> 0x10) - (0xff < sVar3),
                      CONCAT14(cVar8,uVar30));
    sVar3 = (short)uVar34;
    cVar9 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar34 - (0xff < sVar3);
    sVar5 = (short)(uVar34 >> 0x10);
    sVar3 = (short)((uint)uVar30 >> 0x10);
    sVar4 = (short)((uint6)uVar31 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar5) * (sVar5 < 0x100) * (char)(uVar34 >> 0x10) - (0xff < sVar5)
                             ,CONCAT16(cVar9,uVar31)) >> 0x30);
    *puVar19 = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar9 - (0xff < sVar5),
                        CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                                 CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                          (0 < sVar28) * (sVar28 < 0x100) * cVar6 - (0xff < sVar28))
                                ));
    iVar13 = iVar11 + 4;
    uVar35 = iVar13 + iVar39 & uVar35;
    uVar36 = iVar13 + iVar40 & uVar36;
    uVar37 = iVar13 + iVar41 & uVar37;
    uVar38 = iVar13 + iVar42 & uVar38;
    sVar3 = (short)uVar35;
    cVar6 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar35 - (0xff < sVar3);
    sVar3 = (short)(uVar35 >> 0x10);
    sVar28 = CONCAT11((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar35 >> 0x10) - (0xff < sVar3),cVar6)
    ;
    sVar3 = (short)uVar36;
    cVar7 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar36 - (0xff < sVar3);
    sVar3 = (short)(uVar36 >> 0x10);
    uVar30 = CONCAT13((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar36 >> 0x10) - (0xff < sVar3),
                      CONCAT12(cVar7,sVar28));
    sVar3 = (short)uVar37;
    cVar8 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar37 - (0xff < sVar3);
    sVar3 = (short)(uVar37 >> 0x10);
    uVar31 = CONCAT15((0 < sVar3) * (sVar3 < 0x100) * (char)(uVar37 >> 0x10) - (0xff < sVar3),
                      CONCAT14(cVar8,uVar30));
    sVar3 = (short)uVar38;
    cVar9 = (0 < sVar3) * (sVar3 < 0x100) * (char)uVar38 - (0xff < sVar3);
    sVar5 = (short)(uVar38 >> 0x10);
    sVar3 = (short)((uint)uVar30 >> 0x10);
    sVar4 = (short)((uint6)uVar31 >> 0x20);
    sVar5 = (short)(CONCAT17((0 < sVar5) * (sVar5 < 0x100) * (char)(uVar38 >> 0x10) - (0xff < sVar5)
                             ,CONCAT16(cVar9,uVar31)) >> 0x30);
    puVar19[1] = CONCAT13((0 < sVar5) * (sVar5 < 0x100) * cVar9 - (0xff < sVar5),
                          CONCAT12((0 < sVar4) * (sVar4 < 0x100) * cVar8 - (0xff < sVar4),
                                   CONCAT11((0 < sVar3) * (sVar3 < 0x100) * cVar7 - (0xff < sVar3),
                                            (0 < sVar28) * (sVar28 < 0x100) * cVar6 -
                                            (0xff < sVar28))));
    puVar19 = puVar19 + 4;
    iVar13 = iVar11 + 8;
    iVar11 = iVar11 + 0x10;
  } while (iVar13 < 0x100);
  iVar11 = LCMapStringA(*param_1,0x100,local_138,0x100,(LPSTR)(param_1 + 0x41),0x100);
  if (iVar11 < 0x100) {
    puVar24 = (undefined1 *)((longlong)iVar11 + 0x104 + (longlong)param_1);
    do {
      *puVar24 = (char)iVar11;
      iVar11 = iVar11 + 1;
      puVar24 = puVar24 + 1;
    } while (iVar11 < 0x100);
  }
  GetStringTypeExA(*param_1,1,local_138,0x100,(LPWORD)(param_1 + 0x81));
  if (0xf < local_290) {
    if ((0xfff < local_290 + 1) &&
       (0x1f < (CONCAT71(uStack_2a7,local_2a8) - *(longlong *)(CONCAT71(uStack_2a7,local_2a8) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_298 = 0;
  local_290 = 0xf;
  local_2a8 = '\0';
  if (plVar21 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar21 + 1;
    lVar15 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar15 == 1) {
      (**(code **)*plVar21)(plVar21);
      LOCK();
      piVar2 = (int *)((longlong)plVar21 + 0xc);
      iVar11 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar11 == 1) {
        (**(code **)(*plVar21 + 8))(plVar21);
      }
    }
  }
  return;
}

