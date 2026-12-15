/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc90f90
 * RVA: 0x90F90
 * Ghidra symbol: FUN_1e5dcc90f90
 * Signature: undefined FUN_1e5dcc90f90(void)
 */

void FUN_1e5dcc90f90(void)

{
  ulonglong uVar1;
  DWORD DVar2;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  longlong *plVar8;
  undefined4 *puVar9;
  undefined8 *****pppppuVar10;
  ulonglong uVar11;
  undefined8 ******ppppppuVar12;
  LPSTR pCVar13;
  ulonglong uVar14;
  LPSTR pCVar15;
  LPSTR lpReturnedString;
  char *pcVar16;
  char *pcVar17;
  LPSTR pCVar18;
  longlong lVar19;
  LPSTR lpReturnedString_00;
  char *pcVar20;
  uint uVar21;
  undefined8 *****pppppuVar22;
  undefined4 uVar23;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar24;
  uint local_res18;
  undefined4 uStackX_1c;
  undefined4 local_res20 [2];
  undefined8 ****local_3d8;
  undefined8 ****ppppuStack_3d0;
  ulonglong local_3c8;
  ulonglong uStack_3c0;
  ulonglong local_3b8 [8];
  char *local_378;
  char *local_370;
  LPSTR local_368;
  LPSTR pCStack_360;
  LPSTR local_358;
  ulonglong uStack_350;
  uint local_348;
  LPSTR local_340;
  LPSTR local_338;
  char *local_330;
  char *local_328;
  char *local_320;
  char *local_318;
  undefined8 *****local_310;
  undefined8 uStack_308;
  ulonglong local_300;
  ulonglong local_2f8;
  undefined8 *****local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  ulonglong uStack_2d8;
  undefined8 *****local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  ulonglong local_2b8;
  LPSTR local_2b0;
  LPSTR pCStack_2a8;
  LPSTR local_2a0;
  LPSTR local_298;
  LPSTR pCStack_290;
  LPSTR local_288;
  undefined8 ****local_280 [2];
  LPSTR local_270;
  char *pcStack_268;
  char *local_260;
  char *local_258;
  char *pcStack_250;
  char *local_248;
  char *local_240;
  char *pcStack_238;
  char *local_230;
  LPSTR local_228;
  LPSTR pCStack_220;
  LPSTR local_218;
  LPSTR local_210 [2];
  LPSTR local_200 [2];
  longlong local_1f0 [4];
  undefined1 local_1d0 [24];
  undefined1 local_1b8 [8];
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [40];
  CHAR local_178;
  char acStack_177 [319];
  
  local_res18 = 0;
  FUN_1e5dd16b110(&local_178,0,0x104);
  local_3d8 = (undefined8 ****)0x0;
  ppppuStack_3d0 = (undefined8 ****)0x0;
  local_3c8 = 0;
  uStack_3c0 = 0;
  local_3d8 = (undefined8 ****)FUN_1e5dcc108e0(0x20);
  local_3c8 = 0x18;
  uStack_3c0 = 0x1f;
  *local_3d8 = (undefined8 ***)0x65726365732f3a43;
  local_3d8[1] = (undefined8 ***)0x6563697672657374;
  local_3d8[2] = (undefined8 ***)0x736769666e6f632f;
  *(char *)(local_3d8 + 3) = '\0';
  FUN_1e5dcc8e360(&local_178,"%s/%s");
  if (0xf < uStack_3c0) {
    if ((0xfff < uStack_3c0 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_3d8 + (-8 - (longlong)local_3d8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_3b8[2] = 8;
  local_3b8[3] = 0xf;
  local_3b8[0] = 0x3337333738323135;
  local_3b8[1] = 0;
  local_3d8 = (undefined8 *****)0x0;
  ppppuStack_3d0 = (undefined8 *****)0x0;
  local_3c8 = 0;
  uStack_3c0 = 0;
  lVar6 = -1;
  do {
    pcVar20 = acStack_177 + lVar6;
    lVar6 = lVar6 + 1;
  } while (*pcVar20 != '\0');
  FUN_1e5dcc0ca90(&local_3d8,&local_178);
  FUN_1e5dcc8ecc0(&local_3d8);
  local_298 = (LPSTR)0x0;
  pCStack_290 = (LPSTR)0x0;
  local_288 = (LPSTR)0x0;
  lVar6 = FUN_1e5dd09bee4();
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  pCVar13 = (LPSTR)(lVar6 + 0x27U & 0xffffffffffffffe0);
  *(longlong *)(pCVar13 + -8) = lVar6;
  pCVar15 = pCVar13 + 0x10000;
  local_298 = pCVar13;
  local_288 = pCVar15;
  FUN_1e5dd16b110(pCVar13);
  local_2b0 = (LPSTR)0x0;
  pCStack_2a8 = (LPSTR)0x0;
  local_2a0 = (LPSTR)0x0;
  pCStack_290 = pCVar15;
  lVar6 = FUN_1e5dd09bee4();
  if (lVar6 != 0) {
    lpReturnedString = (LPSTR)(lVar6 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)(lpReturnedString + -8) = lVar6;
    pCVar18 = lpReturnedString + 0x10000;
    local_2b0 = lpReturnedString;
    local_2a0 = pCVar18;
    FUN_1e5dd16b110(lpReturnedString);
    local_270 = (LPSTR)0x0;
    pcStack_268 = (char *)0x0;
    local_260 = (char *)0x0;
    pCStack_2a8 = pCVar18;
    lVar6 = FUN_1e5dd09bee4();
    if (lVar6 == 0) {
LAB_1e5dcc923ff:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    lpReturnedString_00 = (LPSTR)(lVar6 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)(lpReturnedString_00 + -8) = lVar6;
    local_370 = lpReturnedString_00 + 0x10000;
    local_318 = lpReturnedString_00;
    local_270 = lpReturnedString_00;
    local_260 = local_370;
    FUN_1e5dd16b110(lpReturnedString_00);
    pcStack_268 = local_370;
    local_258 = (char *)0x0;
    pcStack_250 = (char *)0x0;
    local_248 = (char *)0x0;
    lVar6 = FUN_1e5dd09bee4();
    if (lVar6 == 0) {
LAB_1e5dcc923ea:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    local_328 = (char *)(lVar6 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)(local_328 + -8) = lVar6;
    local_320 = local_328 + 0x10000;
    local_258 = local_328;
    local_248 = local_320;
    FUN_1e5dd16b110();
    pcStack_250 = local_320;
    local_240 = (char *)0x0;
    pcStack_238 = (char *)0x0;
    local_230 = (char *)0x0;
    lVar6 = FUN_1e5dd09bee4();
    if (lVar6 == 0) {
LAB_1e5dcc923d2:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    local_378 = (char *)(lVar6 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)(local_378 + -8) = lVar6;
    local_330 = local_378 + 0x10000;
    local_240 = local_378;
    local_230 = local_330;
    FUN_1e5dd16b110();
    pcStack_238 = local_330;
    local_228 = (LPSTR)0x0;
    pCStack_220 = (LPSTR)0x0;
    local_218 = (LPSTR)0x0;
    lVar6 = FUN_1e5dd09bee4();
    if (lVar6 == 0) {
LAB_1e5dcc923ba:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    local_340 = (LPSTR)(lVar6 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)(local_340 + -8) = lVar6;
    local_338 = local_340 + 0x10000;
    local_228 = local_340;
    local_218 = local_338;
    FUN_1e5dd16b110(local_340,0,0x10000);
    pCStack_220 = local_338;
    GetPrivateProfileSectionA("b",pCVar13,(int)pCVar15 - (int)pCVar13,&local_178);
    GetPrivateProfileSectionA("i",lpReturnedString,(int)pCVar18 - (int)lpReturnedString,&local_178);
    GetPrivateProfileSectionA
              ("f",lpReturnedString_00,(int)local_370 - (int)lpReturnedString_00,&local_178);
    pcVar17 = local_328;
    DVar2 = GetPrivateProfileSectionA("c",local_328,(int)local_320 - (int)local_328,&local_178);
    pcVar20 = local_378;
    DVar3 = GetPrivateProfileSectionA("m",local_378,(int)local_330 - (int)local_378,&local_178);
    DVar4 = GetPrivateProfileSectionA("s",local_340,(int)local_338 - (int)local_340,&local_178);
    FUN_1e5dcc92420(extraout_XMM0_Qa,&local_298);
    FUN_1e5dcc92650();
    pcVar16 = local_318;
    if (local_318 != local_370) {
      for (; pcVar17 = local_328, pcVar20 = local_378, *pcVar16 != '\0';
          pcVar16 = pcVar16 + lVar19 + 2) {
        lVar6 = FUN_1e5dd0bdd7c(pcVar16);
        if (lVar6 != 0) {
          local_3b8[0] = 0;
          local_3b8[1] = 0;
          local_3b8[2] = 0;
          local_3b8[3] = 0;
          FUN_1e5dcc0ca90(local_3b8,pcVar16,lVar6 - (longlong)pcVar16);
          local_2f0 = (undefined8 ******)0x0;
          uStack_2e8 = 0;
          local_2e0 = 0;
          uStack_2d8 = 0;
          lVar19 = -1;
          do {
            lVar19 = lVar19 + 1;
          } while (*(char *)(lVar6 + 1 + lVar19) != '\0');
          FUN_1e5dcc0ca90(&local_2f0);
          piVar7 = (int *)FUN_1e5dd0c5c70();
          ppppppuVar12 = &local_2f0;
          if (0xf < uStack_2d8) {
            ppppppuVar12 = (undefined8 ******)local_2f0;
          }
          *piVar7 = 0;
          uVar23 = FUN_1e5dd0cafdc(ppppppuVar12,&local_res18);
          if (ppppppuVar12 == (undefined8 ******)CONCAT44(uStackX_1c,local_res18)) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09d61c("invalid stof argument");
          }
          if (*piVar7 == 0x22) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd09d664("stof argument out of range");
          }
          plVar8 = (longlong *)FUN_1e5dccd2260(&DAT_1e5dd76caf0,local_280,local_3b8);
          *(undefined4 *)(*plVar8 + 0x30) = uVar23;
          if (0xf < uStack_2d8) {
            FUN_1e5dcc11830(&local_2f0);
          }
          local_2e0 = 0;
          uStack_2d8 = 0xf;
          local_2f0 = (undefined8 *****)((ulonglong)local_2f0 & 0xffffffffffffff00);
          if (0xf < local_3b8[3]) {
            FUN_1e5dcc11830(local_3b8);
          }
        }
        lVar6 = -1;
        do {
          lVar19 = lVar6;
          lVar6 = lVar19 + 1;
        } while (pcVar16[lVar6] != '\0');
      }
    }
    if (DVar2 - 1 < 0xffff) {
      for (; pcVar20 = local_378, *pcVar17 != '\0'; pcVar17 = pcVar17 + lVar19 + 2) {
        lVar6 = FUN_1e5dd0bdd7c(pcVar17);
        if (lVar6 != 0) {
          local_368 = (LPSTR)0x0;
          pCStack_360 = (LPSTR)0x0;
          local_358 = (LPSTR)0x0;
          uStack_350 = 0;
          FUN_1e5dcc0ca90(&local_368,pcVar17,lVar6 - (longlong)pcVar17);
          local_310 = (undefined8 ******)0x0;
          uStack_308 = 0;
          local_300 = 0;
          local_2f8 = 0;
          lVar19 = -1;
          do {
            lVar19 = lVar19 + 1;
          } while (*(char *)(lVar6 + 1 + lVar19) != '\0');
          FUN_1e5dcc0ca90(&local_310);
          uVar1 = local_2f8;
          uVar11 = local_300;
          pppppuVar10 = local_310;
          local_3d8 = (undefined8 ****)0x0;
          ppppuStack_3d0 = (undefined8 *****)0x0;
          local_3c8 = 0;
          uStack_3c0 = 0;
          ppppppuVar12 = &local_310;
          if (0xf < local_2f8) {
            ppppppuVar12 = (undefined8 ******)local_310;
          }
          if (0x7fffffffffffffff < local_300) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (local_300 < 0x10) {
            local_3c8 = local_300;
            uStack_3c0 = 0xf;
            local_3d8 = *ppppppuVar12;
            ppppuStack_3d0 = ppppppuVar12[1];
          }
          else {
            uVar14 = local_300 | 0xf;
            if (uVar14 < 0x8000000000000000) {
              if (uVar14 < 0x16) {
                uVar14 = 0x16;
              }
            }
            else {
              uVar14 = 0x7fffffffffffffff;
            }
            local_3d8 = (undefined8 ****)FUN_1e5dcc108e0(uVar14 + 1);
            local_3c8 = uVar11;
            uStack_3c0 = uVar14;
            FUN_1e5dd16b4d0(local_3d8,ppppppuVar12,uVar11 + 1);
          }
          puVar9 = (undefined4 *)FUN_1e5dcc8f6c0(&local_3d8);
          uVar23 = *puVar9;
          plVar8 = (longlong *)FUN_1e5dccd2020(&DAT_1e5dd3ce860,local_280,&local_368);
          *(undefined4 *)(*plVar8 + 0x30) = uVar23;
          uVar23 = puVar9[1];
          plVar8 = (longlong *)FUN_1e5dccd2020(&DAT_1e5dd3ce860,local_200,&local_368);
          *(undefined4 *)(*plVar8 + 0x34) = uVar23;
          uVar23 = puVar9[2];
          plVar8 = (longlong *)FUN_1e5dccd2020(&DAT_1e5dd3ce860,local_210,&local_368);
          *(undefined4 *)(*plVar8 + 0x38) = uVar23;
          uVar23 = puVar9[3];
          plVar8 = (longlong *)FUN_1e5dccd2020(&DAT_1e5dd3ce860,local_1d0);
          *(undefined4 *)(*plVar8 + 0x3c) = uVar23;
          thunk_FUN_1e5dcd2e250();
          if (0xf < uVar1) {
            ppppppuVar12 = (undefined8 ******)pppppuVar10;
            if ((0xfff < uVar1 + 1) &&
               (ppppppuVar12 = (undefined8 ******)pppppuVar10[-1],
               0x1f < (ulonglong)((longlong)pppppuVar10 + (-8 - (longlong)ppppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(ppppppuVar12);
          }
          if (0xf < uStack_350) {
            if ((0xfff < uStack_350 + 1) &&
               ((LPSTR)0x1f < local_368 + (-8 - *(longlong *)(local_368 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        lVar6 = -1;
        do {
          lVar19 = lVar6;
          lVar6 = lVar19 + 1;
        } while (pcVar17[lVar6] != '\0');
      }
    }
    uVar21 = 2;
    if (DVar3 - 1 < 0xffff) {
      for (; *pcVar20 != '\0'; pcVar20 = pcVar20 + lVar19 + 2) {
        lVar6 = FUN_1e5dd0bdd7c(pcVar20);
        if (lVar6 != 0) {
          local_3b8[4] = 0;
          local_3b8[5] = 0;
          local_3b8[6] = 0;
          local_3b8[7] = 0;
          FUN_1e5dcc0ca90(local_3b8 + 4,pcVar20,lVar6 - (longlong)pcVar20);
          local_3b8[0] = 0;
          local_3b8[1] = 0;
          local_3b8[2] = 0;
          local_3b8[3] = 0;
          lVar19 = -1;
          do {
            lVar19 = lVar19 + 1;
          } while (*(char *)(lVar6 + 1 + lVar19) != '\0');
          uVar24 = FUN_1e5dcc0ca90(local_3b8);
          FUN_1e5dcc92870(uVar24,&local_3d8,local_3b8);
          FUN_1e5dcc0efc0(local_1b8);
          local_280[0] = ppppuStack_3d0;
          pppppuVar10 = (undefined8 *****)ppppuStack_3d0;
          for (pppppuVar22 = (undefined8 *****)local_3d8; pppppuVar22 != pppppuVar10;
              pppppuVar22 = pppppuVar22 + 4) {
            if (pppppuVar22[2] != (undefined8 ****)0x0) {
              pppppuVar10 = pppppuVar22;
              if ((undefined8 ****)0xf < pppppuVar22[3]) {
                pppppuVar10 = (undefined8 *****)*pppppuVar22;
              }
              uVar24 = FUN_1e5dd0cd020(pppppuVar10);
              lVar6 = FUN_1e5dd0ccff0(uVar24,&DAT_1e5dd263b60);
              local_368 = (LPSTR)0x0;
              pCStack_360 = (LPSTR)0x0;
              local_358 = (LPSTR)0x0;
              local_res18 = uVar21 | 1;
              local_348 = local_res18;
              while (lVar6 != 0) {
                local_1f0[0] = 0;
                local_1f0[1] = 0;
                local_1f0[2] = 0;
                local_1f0[3] = 0;
                lVar19 = -1;
                do {
                  lVar19 = lVar19 + 1;
                } while (*(char *)(lVar6 + lVar19) != '\0');
                FUN_1e5dcc0ca90(local_1f0,lVar6);
                FUN_1e5dcc384d0(&local_368,local_1f0);
                if (0xf < (ulonglong)local_1f0[3]) {
                  if ((0xfff < local_1f0[3] + 1U) &&
                     (0x1f < (local_1f0[0] - *(longlong *)(local_1f0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_1e5dcd2e250();
                }
                lVar6 = FUN_1e5dd0ccff0(0,&DAT_1e5dd263b60);
              }
              thunk_FUN_1e5dd0e06e0(uVar24);
              pCVar13 = local_368;
              pCVar15 = local_368 + 0x20;
              piVar7 = (int *)FUN_1e5dd0c5c70();
              if (0xf < *(ulonglong *)(pCVar13 + 0x38)) {
                pCVar15 = *(LPSTR *)pCVar15;
              }
              *piVar7 = 0;
              iVar5 = FUN_1e5dd0c6a98(pCVar15,local_210,10);
              pCVar13 = local_368;
              if (pCVar15 == local_210[0]) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd09d61c("invalid stoi argument");
              }
              if (*piVar7 == 0x22) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd09d664("stoi argument out of range");
              }
              piVar7 = (int *)FUN_1e5dd0c5c70();
              if (0xf < *(ulonglong *)(pCVar13 + 0x18)) {
                pCVar13 = *(LPSTR *)pCVar13;
              }
              *piVar7 = 0;
              uVar23 = FUN_1e5dd0c6a98(pCVar13,local_200,10);
              if (pCVar13 == local_200[0]) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd09d61c("invalid stoi argument");
              }
              if (*piVar7 == 0x22) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd09d664("stoi argument out of range");
              }
              local_res20[0] = uVar23;
              plVar8 = (longlong *)FUN_1e5dccd1df0(local_1b8,local_1d0,local_res20);
              *(bool *)(*plVar8 + 0x14) = iVar5 != 0;
              uVar21 = local_348 & 0xfffffffe;
              FUN_1e5dcc2a450(&local_368);
              pppppuVar10 = (undefined8 *****)local_280[0];
            }
          }
          plVar8 = (longlong *)FUN_1e5dccd1ba0(&DAT_1e5dd3ce940,&local_310);
          FUN_1e5dccd2a90(*plVar8 + 0x30,local_1b8);
          FUN_1e5dcc0e9c0(local_1a0);
          FUN_1e5dcc0ec70(local_1b0);
          FUN_1e5dcc2a450(&local_3d8);
          if (0xf < local_3b8[3]) {
            if ((0xfff < local_3b8[3] + 1) &&
               (0x1f < (local_3b8[0] - *(longlong *)(local_3b8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_3b8[2] = 0;
          local_3b8[3] = 0xf;
          local_3b8[0] = local_3b8[0] & 0xffffffffffffff00;
          if (0xf < local_3b8[7]) {
            if ((0xfff < local_3b8[7] + 1) &&
               (0x1f < (local_3b8[4] - *(longlong *)(local_3b8[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        lVar6 = -1;
        do {
          lVar19 = lVar6;
          lVar6 = lVar19 + 1;
        } while (pcVar20[lVar6] != '\0');
      }
    }
    pcVar20 = local_340;
    if (DVar4 - 1 < 0xffff) {
      for (; *pcVar20 != '\0'; pcVar20 = pcVar20 + lVar19 + 2) {
        lVar6 = FUN_1e5dd0bdd7c(pcVar20);
        if (lVar6 != 0) {
          local_3b8[4] = 0;
          local_3b8[5] = 0;
          local_3b8[6] = 0;
          local_3b8[7] = 0;
          FUN_1e5dcc0ca90(local_3b8 + 4,pcVar20,lVar6 - (longlong)pcVar20);
          local_2d0 = (undefined8 ******)0x0;
          uStack_2c8 = 0;
          local_2c0 = 0;
          local_2b8 = 0;
          lVar19 = -1;
          do {
            lVar19 = lVar19 + 1;
          } while (*(char *)(lVar6 + 1 + lVar19) != '\0');
          FUN_1e5dcc0ca90(&local_2d0);
          plVar8 = (longlong *)FUN_1e5dccd16c0(&DAT_1e5dd76e260,&local_310);
          if ((undefined8 ******)(*plVar8 + 0x30) != &local_2d0) {
            ppppppuVar12 = &local_2d0;
            if (0xf < local_2b8) {
              ppppppuVar12 = (undefined8 ******)local_2d0;
            }
            FUN_1e5dcc2a700((undefined8 ******)(*plVar8 + 0x30),ppppppuVar12);
          }
          if (0xf < local_2b8) {
            if ((0xfff < local_2b8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_2d0 + (-8 - (longlong)local_2d0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (0xf < local_3b8[7]) {
            if ((0xfff < local_3b8[7] + 1) &&
               (0x1f < (local_3b8[4] - *(longlong *)(local_3b8[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        lVar6 = -1;
        do {
          lVar19 = lVar6;
          lVar6 = lVar19 + 1;
        } while (pcVar20[lVar6] != '\0');
      }
    }
    FUN_1e5dcc29bf0(&DAT_1e5dd76cb80);
    local_368 = (LPSTR)0x0;
    pCStack_360 = (LPSTR)0x0;
    local_358 = (LPSTR)0x0;
    lVar6 = FUN_1e5dd09bee4();
    if (lVar6 == 0) {
LAB_1e5dcc923a2:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    pCVar18 = (LPSTR)(lVar6 + 0x27U & 0xffffffffffffffe0);
    *(longlong *)(pCVar18 + -8) = lVar6;
    pCVar15 = pCVar18 + 0x10000;
    local_368 = pCVar18;
    local_358 = pCVar15;
    FUN_1e5dd16b110(pCVar18,0,0x10000);
    pCStack_360 = pCVar15;
    GetPrivateProfileSectionA("excluded_entities",pCVar18,(int)pCVar15 - (int)pCVar18,&local_178);
    for (pCVar13 = pCVar18; *pCVar13 != '\0'; pCVar13 = pCVar13 + lVar19 + 2) {
      lVar6 = FUN_1e5dd0bdd7c(pCVar13,0x3d);
      if (lVar6 != 0) {
        local_3b8[4] = 0;
        local_3b8[5] = 0;
        local_3b8[6] = 0;
        local_3b8[7] = 0;
        FUN_1e5dcc0ca90(local_3b8 + 4,pCVar13,lVar6 - (longlong)pCVar13);
        FUN_1e5dcc2a200(&DAT_1e5dd76cb80,&local_310);
        if (0xf < local_3b8[7]) {
          if ((0xfff < local_3b8[7] + 1) &&
             (0x1f < (local_3b8[4] - *(longlong *)(local_3b8[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      lVar6 = -1;
      do {
        lVar19 = lVar6;
        lVar6 = lVar19 + 1;
      } while (pCVar13[lVar6] != '\0');
    }
    local_3b8[2] = 8;
    local_3b8[3] = 0xf;
    local_3b8[0] = 0x3337333738323135;
    local_3b8[1] = 0;
    local_3b8[4] = 0;
    local_3b8[5] = 0;
    local_3b8[6] = 0;
    local_3b8[7] = 0;
    lVar6 = -1;
    do {
      pcVar20 = acStack_177 + lVar6;
      lVar6 = lVar6 + 1;
    } while (*pcVar20 != '\0');
    FUN_1e5dcc0ca90(local_3b8 + 4,&local_178);
    FUN_1e5dcc8ecc0();
    if (pCVar18 != (LPSTR)0x0) {
      pCVar13 = pCVar18;
      if ((0xfff < (ulonglong)((longlong)pCVar15 - (longlong)pCVar18)) &&
         (pCVar13 = *(LPSTR *)(pCVar18 + -8), (LPSTR)0x1f < pCVar18 + (-8 - (longlong)pCVar13)))
      goto LAB_1e5dcc923a2;
      thunk_FUN_1e5dcd2e250(pCVar13);
    }
    if (local_340 != (char *)0x0) {
      if ((0xfff < (ulonglong)((longlong)local_338 - (longlong)local_340)) &&
         ((char *)0x1f < local_340 + (-8 - *(longlong *)(local_340 + -8)))) goto LAB_1e5dcc923ba;
      thunk_FUN_1e5dcd2e250();
    }
    if (local_378 != (char *)0x0) {
      pcVar20 = local_378;
      if ((0xfff < (ulonglong)((longlong)local_330 - (longlong)local_378)) &&
         (pcVar20 = *(char **)(local_378 + -8), (char *)0x1f < local_378 + (-8 - (longlong)pcVar20))
         ) goto LAB_1e5dcc923d2;
      thunk_FUN_1e5dcd2e250(pcVar20);
    }
    if (local_328 != (char *)0x0) {
      uVar11 = (longlong)local_320 - (longlong)local_328;
      pcVar20 = local_328;
      if (0xfff < uVar11) {
        uVar11 = uVar11 + 0x27;
        pcVar20 = *(char **)(local_328 + -8);
        if ((char *)0x1f < local_328 + (-8 - (longlong)pcVar20)) goto LAB_1e5dcc923ea;
      }
      thunk_FUN_1e5dcd2e250(pcVar20,uVar11);
    }
    if (local_318 != (char *)0x0) {
      if ((0xfff < (ulonglong)((longlong)local_370 - (longlong)local_318)) &&
         ((char *)0x1f < local_318 + (-8 - *(longlong *)(local_318 + -8)))) goto LAB_1e5dcc923ff;
      thunk_FUN_1e5dcd2e250();
    }
    if (local_2b0 != (LPSTR)0x0) {
      if ((0xfff < (ulonglong)((longlong)local_2a0 - (longlong)local_2b0)) &&
         ((LPSTR)0x1f < local_2b0 + (-8 - *(longlong *)(local_2b0 + -8)))) goto LAB_1e5dcc92246;
      thunk_FUN_1e5dcd2e250();
    }
    if (local_298 != (LPSTR)0x0) {
      if ((0xfff < (ulonglong)((longlong)local_288 - (longlong)local_298)) &&
         ((LPSTR)0x1f < local_298 + (-8 - *(longlong *)(local_298 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    return;
  }
LAB_1e5dcc92246:
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}

