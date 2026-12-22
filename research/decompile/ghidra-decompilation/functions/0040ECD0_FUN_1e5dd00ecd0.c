/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00ecd0
 * RVA: 0x40ECD0
 * Ghidra symbol: FUN_1e5dd00ecd0
 * Signature: undefined FUN_1e5dd00ecd0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1e5dd00ecd0(longlong param_1,longlong param_2)

{
  byte bVar1;
  BYTE *pBVar2;
  undefined8 *puVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  BOOL BVar7;
  DWORD DVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  wchar_t *_Str1;
  undefined2 *puVar13;
  wchar_t *pvPara;
  FILE *_File;
  char *pcVar14;
  LPCWSTR lpWideCharStr;
  size_t sVar15;
  undefined8 uVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  size_t sVar20;
  FILE *pFVar21;
  ulonglong uVar22;
  uint uVar23;
  undefined4 uVar24;
  longlong *plVar25;
  ulonglong uVar26;
  wchar_t *pwVar27;
  undefined8 *puVar28;
  ulonglong uVar29;
  wchar_t *pwVar30;
  ulonglong uVar31;
  bool bVar32;
  undefined1 auStackY_2a8 [32];
  PCCERT_CONTEXT local_250;
  BYTE *local_248;
  uint local_23c;
  undefined8 *local_238;
  size_t local_230;
  FILE *local_228;
  longlong *local_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 local_1ec;
  undefined8 uStack_1e8;
  ulonglong uStack_1e0;
  undefined8 *local_1d8;
  ulonglong uStack_1d0;
  longlong local_1c8;
  DWORD local_1c0 [2];
  undefined8 *local_1b8;
  CRYPT_DATA_BLOB local_1b0;
  undefined4 local_1a0 [2];
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  uint local_160;
  undefined4 local_15c;
  undefined4 *local_158;
  undefined8 local_150;
  int local_148 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_2a8;
  lVar12 = *(longlong *)(param_1 + 0x10);
  lVar10 = FUN_1e5dcfec4e0();
  local_1c8 = lVar10;
  lVar11 = FUN_1e5dcfec4c0(param_1,param_2);
  _File = (FILE *)0x0;
  local_250 = (PCCERT_CONTEXT)0x0;
  uVar17 = 0;
  local_220 = *(longlong **)(lVar12 + 0x40);
  if (*(char *)(lVar10 + 0x69) == '\0') {
    uVar5 = 0x1808;
  }
  else {
    cVar4 = *(char *)((longlong)local_220 + 0x6c);
    if (*(char *)(lVar11 + 0xb4) == '\0') {
      if (*(char *)(lVar11 + 0xb6) == '\0') {
        uVar5 = 0x208;
        if (cVar4 == '\0') {
          uVar5 = 0x220;
        }
      }
      else {
        uVar5 = 0x1a08;
        if (cVar4 == '\0') {
          uVar5 = 0x1a20;
        }
      }
    }
    else {
      uVar5 = 0x1808;
      if (cVar4 == '\0') {
        uVar5 = 0x1820;
      }
    }
  }
  uVar23 = uVar5 | 4;
  if (*(char *)(lVar10 + 0x6a) != '\0') {
    uVar23 = uVar5;
  }
  uVar5 = uVar23 | 0x10;
  if (*(char *)(lVar11 + 0xb8) != '\0') {
    uVar5 = uVar23;
  }
  local_23c = uVar5;
  FUN_1e5dcfe9190(param_2);
  switch(*(undefined1 *)(lVar10 + 0x68)) {
  case 0:
  case 1:
  case 4:
  case 5:
  case 6:
  case 7:
    lVar12 = FUN_1e5dcfec4e0(param_1);
    uVar23 = *(uint *)(lVar12 + 100);
    bVar1 = *(byte *)(lVar12 + 0x68);
    if ((uVar23 & 0xfffeffff) == 0) {
      cVar4 = FUN_1e5dd016060(10,0,0x4f7c,2);
      uVar23 = 0x60000;
      if (cVar4 != '\0') {
        uVar23 = 0x70000;
      }
    }
    pFVar21 = _File;
    for (uVar19 = (uint)bVar1; (int)uVar19 <= (int)uVar23 >> 0x10; uVar19 = uVar19 + 1) {
      uVar17 = (uint)pFVar21;
      if (uVar19 == 4) {
        pFVar21 = (FILE *)(ulonglong)(uVar17 | 0x80);
      }
      else if (uVar19 == 5) {
        pFVar21 = (FILE *)(ulonglong)(uVar17 | 0x200);
      }
      else if (uVar19 == 6) {
        pFVar21 = (FILE *)(ulonglong)(uVar17 | 0x800);
      }
      else if (uVar19 == 7) {
        cVar4 = FUN_1e5dd016060(10,0,0x4f7c,2);
        if (cVar4 == '\0') {
          pcVar18 = "schannel: TLS 1.3 not supported on Windows prior to 11";
          goto LAB_1e5dd00f8da;
        }
        pFVar21 = (FILE *)(ulonglong)(uVar17 | 0x2000);
      }
      uVar17 = (uint)pFVar21;
    }
    if ((*(longlong *)(param_2 + 0x538) == 0) && (*(longlong *)(param_2 + 0x560) == 0)) {
LAB_1e5dd00f258:
      lVar12 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
      plVar25 = local_220;
      *local_220 = lVar12;
      if (lVar12 != 0) {
        *(undefined4 *)(lVar12 + 0x28) = 1;
        *(FILE **)(*local_220 + 0x20) = _File;
        if ((*(longlong *)(lVar10 + 0x20) == 0) &&
           (cVar4 = FUN_1e5dd016060(10,0,0x4563,2), cVar4 != '\0')) {
          uStack_1e0 = 1;
          uStack_214 = 0;
          local_178 = 0;
          local_158 = local_1a0;
          local_160 = ~uVar17;
          local_1d8 = &local_170;
          uStack_208 = (PCCERT_CONTEXT *)0x0;
          uStack_200 = 0;
          uStack_1fc = 0;
          uStack_1f8 = 0;
          uStack_1f4 = 0;
          iStack_1f0 = 0;
          local_1ec = 0;
          uStack_1e8 = (int *)((ulonglong)(uVar5 | 0x400000) << 0x20);
          local_170 = 0;
          local_168 = 0;
          local_150 = 0;
          local_1a0[0] = 0;
          local_198 = 0;
          uStack_190 = 0;
          local_15c = 0;
          local_188 = 0;
          uStack_180 = 0;
          local_218 = 5;
          if (local_250 != (PCCERT_CONTEXT)0x0) {
            uStack_208 = &local_250;
          }
          uStack_210 = (PCCERT_CONTEXT *)(ulonglong)(local_250 != (PCCERT_CONTEXT)0x0);
        }
        else {
          pcVar18 = *(char **)(lVar10 + 0x20);
          uStack_214 = 0;
          uStack_210._0_4_ = 0;
          uStack_210._4_4_ = 0;
          local_218 = 4;
          uStack_1e8._0_4_ = 0;
          uStack_1e8._4_4_ = 0;
          uStack_1e8 = (int *)0x0;
          uStack_1e0 = (ulonglong)uVar17;
          local_1d8 = (undefined8 *)0x0;
          uStack_1d0 = (ulonglong)uVar5;
          uStack_208._0_4_ = 0;
          uStack_208._4_4_ = 0;
          uStack_200 = 0;
          uStack_1fc = 0;
          uStack_1f8 = 0;
          uStack_1f4 = 0;
          iStack_1f0 = 0;
          local_1ec = 0;
          if (pcVar18 == (char *)0x0) {
            uStack_1d0 = (ulonglong)(uVar5 | 0x400000);
          }
          else {
            if (uVar17 >> 0xd != 0) {
              FUN_1e5dcfe9190(param_2,
                              "schannel: WARNING: This version of Schannel negotiates a less-secure TLS version than TLS 1.3 because the user set an algorithm cipher list."
                             );
            }
            uVar29 = 0;
            uVar31 = uVar29;
            uVar26 = uVar29;
            do {
              iVar6 = (int)uVar26;
              if ((*pcVar18 == '\0') || (0x2e < (longlong)uVar31)) break;
              iVar9 = FUN_1e5dd0c6a98(pcVar18,0,0);
              if (iVar9 == 0) {
                lVar12 = FUN_1e5dd0bdd7c(pcVar18,0x3a);
                if (lVar12 == 0) {
                  sVar20 = 0xffffffffffffffff;
                  do {
                    sVar20 = sVar20 + 1;
                  } while (pcVar18[sVar20] != '\0');
                }
                else {
                  sVar20 = lVar12 - (longlong)pcVar18;
                }
                pcVar14 = "CALG_MD2";
                uVar22 = uVar29;
                do {
                  sVar15 = 0xffffffffffffffff;
                  do {
                    sVar15 = sVar15 + 1;
                  } while (pcVar14[sVar15] != '\0');
                  if ((sVar20 == sVar15) && (iVar9 = strncmp(pcVar14,pcVar18,sVar20), iVar9 == 0)) {
                    iVar9 = (&DAT_1e5dd1b32d8)[uVar22 * 4];
                    if (iVar9 != 0) goto LAB_1e5dd00f773;
                    break;
                  }
                  uVar22 = uVar22 + 1;
                  pcVar14 = (&PTR_DAT_1e5dd1b32d0)[uVar22 * 2];
                } while (pcVar14 != (char *)0x0);
                iVar6 = strncmp(pcVar18,"USE_STRONG_CRYPTO",0x11);
                if ((iVar6 != 0) &&
                   (iVar6 = strncmp(pcVar18,"SCH_USE_STRONG_CRYPTO",0x15), iVar6 != 0)) {
                  FUN_1e5dcfe90a0(param_2,"schannel: Failed setting algorithm cipher list");
                  return 0x3b;
                }
                uStack_1d0 = uStack_1d0 | 0x400000;
              }
              else {
LAB_1e5dd00f773:
                uVar26 = (ulonglong)(iVar6 + 1);
                local_148[uVar31] = iVar9;
                uVar31 = uVar31 + 1;
              }
              iVar6 = (int)uVar26;
              lVar12 = FUN_1e5dd0bdd7c(pcVar18);
              pcVar18 = (char *)(lVar12 + 1);
              if (lVar12 == 0) {
                pcVar18 = (char *)0x0;
              }
            } while (pcVar18 != (char *)0x0);
            uStack_1e8 = local_148;
            iStack_1f0 = iVar6;
          }
          plVar25 = local_220;
          if (local_250 != (PCCERT_CONTEXT)0x0) {
            uStack_210 = &local_250;
            uStack_214 = 1;
          }
        }
        iVar6 = (**(code **)(DAT_1e5dd3e4128 + 0x18))
                          (0,L"Microsoft Unified Security Protocol Provider",2);
        if (local_250 != (PCCERT_CONTEXT)0x0) {
          CertFreeCertificateContext(local_250);
        }
        if (iVar6 == 0) {
          return 0;
        }
        uVar16 = FUN_1e5dd011f70(iVar6,local_148,0x100);
        FUN_1e5dcfe90a0(param_2,"schannel: AcquireCredentialsHandle failed: %s",uVar16);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar25);
        *plVar25 = 0;
        switch(iVar6) {
        case -0x7ff6fd00:
          goto switchD_1e5dd00f890_caseD_80090300;
        default:
          goto switchD_1e5dd00f890_caseD_80090301;
        }
      }
      FUN_1e5dcfe90a0(param_2,"schannel: unable to allocate memory");
      if (local_250 != (PCCERT_CONTEXT)0x0) {
        CertFreeCertificateContext(local_250);
      }
      if (_File != (FILE *)0x0) {
        CertCloseStore(_File,0);
      }
    }
    else {
      pvPara = (wchar_t *)0x0;
      local_228 = (FILE *)0x0;
      local_248 = (BYTE *)0x0;
      local_230 = 0;
      local_238 = *(undefined8 **)(param_2 + 0x560);
      pwVar27 = pvPara;
      pwVar30 = pvPara;
      if (local_238 != (undefined8 *)0x0) {
        local_248 = (BYTE *)*local_238;
        local_230 = local_238[1];
        _Str1 = pvPara;
LAB_1e5dd00f0bc:
        puVar3 = local_238;
        if ((*(longlong *)(param_2 + 0x5a8) != 0) &&
           (iVar6 = FUN_1e5dcfe83b0(*(longlong *)(param_2 + 0x5a8),&DAT_1e5dd1b3c6c), iVar6 == 0)) {
          pcVar18 = "(memory blob)";
          if (puVar3 == (undefined8 *)0x0) {
            pcVar18 = *(char **)(param_2 + 0x538);
          }
          FUN_1e5dcfe90a0(param_2,"schannel: certificate format compatibility error  for %s",pcVar18
                         );
          goto LAB_1e5dd00f193;
        }
        puVar28 = local_238;
        if ((_File == (FILE *)0x0) && (puVar3 == (undefined8 *)0x0)) goto LAB_1e5dd00f123;
        pcVar18 = "(memory blob)";
        lVar12 = 0;
        if (local_238 == (undefined8 *)0x0) {
          pcVar18 = *(char **)(param_2 + 0x538);
        }
        if (_Str1 != (wchar_t *)0x0) {
          thunk_FUN_1e5dd0e06e0();
        }
        uVar31 = local_230;
        if (_File != (FILE *)0x0) {
          uVar31 = 0;
          iVar6 = FUN_1e5dd0ccf50(_File,0,2);
          bVar32 = iVar6 == 0;
          if (iVar6 == 0) {
            uVar5 = FUN_1e5dd0cf8ac(_File);
            uVar31 = (ulonglong)uVar5;
            if (-1 < (int)uVar5) goto LAB_1e5dd00f353;
            bVar32 = false;
            uVar31 = local_230;
          }
          else {
LAB_1e5dd00f353:
            if (iVar6 == 0) {
              iVar6 = FUN_1e5dd0ccf50(_File,0,0);
              bVar32 = iVar6 == 0;
              if (iVar6 == 0) {
                local_248 = (BYTE *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(uVar31 + 1);
              }
            }
          }
          pBVar2 = local_248;
          if ((local_248 == (BYTE *)0x0) ||
             (sVar20 = fread(local_248,uVar31,1,_File), (int)sVar20 != 1)) {
            FUN_1e5dd0cbca8(_File);
LAB_1e5dd00f38b:
            FUN_1e5dcfe90a0(param_2,"schannel: Failed to read cert file %s",
                            *(undefined8 *)(param_2 + 0x538));
            (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pBVar2);
            return 0x3a;
          }
          FUN_1e5dd0cbca8(_File);
          puVar28 = local_238;
          if (!bVar32) goto LAB_1e5dd00f38b;
        }
        pBVar2 = local_248;
        uVar26 = 0;
        local_1b0.pbData = local_248;
        local_1b0.cbData = (DWORD)uVar31;
        if (*(longlong *)(param_2 + 0x5c8) != 0) {
          lVar12 = -1;
          do {
            lVar12 = lVar12 + 1;
          } while (*(char *)(*(longlong *)(param_2 + 0x5c8) + lVar12) != '\0');
        }
        lpWideCharStr = (LPCWSTR)(*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar12 * 2 + 2);
        if (lpWideCharStr != (LPCWSTR)0x0) {
          iVar6 = (int)lVar12;
          if (lVar12 == 0) {
LAB_1e5dd00f43c:
            if (iVar6 < (int)uVar26) goto LAB_1e5dd00f44e;
            lpWideCharStr[uVar26] = L'\0';
          }
          else {
            uVar5 = MultiByteToWideChar(0xfde9,8,*(LPCSTR *)(param_2 + 0x5c8),iVar6,lpWideCharStr,
                                        iVar6 + 1);
            uVar26 = (ulonglong)uVar5;
            if (-1 < (int)uVar5) goto LAB_1e5dd00f43c;
LAB_1e5dd00f44e:
            *lpWideCharStr = L'\0';
          }
          cVar4 = FUN_1e5dd016060(6,0,0,2);
          if (cVar4 == '\0') {
            DVar8 = 0;
          }
          else {
            DVar8 = 0x8000;
          }
          local_228 = PFXImportCertStore(&local_1b0,lpWideCharStr,DVar8);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lpWideCharStr);
        }
        if (puVar28 == (undefined8 *)0x0) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pBVar2);
        }
        _File = local_228;
        if (local_228 == (FILE *)0x0) {
          DVar8 = GetLastError();
          if (DVar8 != 0x56) {
            FUN_1e5dcfe90a0(param_2,"schannel: Failed to import cert file %s, last error is 0x%lx",
                            pcVar18,DVar8);
            return 0x3a;
          }
          FUN_1e5dcfe90a0(param_2,"schannel: Failed to import cert file %s, password is bad",pcVar18
                         );
          return 0x3a;
        }
        local_250 = CertFindCertificateInStore
                              (local_228,0x10001,0,0,(void *)0x0,(PCCERT_CONTEXT)0x0);
        lVar10 = local_1c8;
        uVar5 = local_23c;
        if (local_250 == (PCCERT_CONTEXT)0x0) {
          DVar8 = GetLastError();
          FUN_1e5dcfe90a0(param_2,
                          "schannel: Failed to get certificate from file %s, last error is 0x%lx",
                          pcVar18,DVar8);
LAB_1e5dd00f53f:
          CertCloseStore(_File,0);
          return 0x3a;
        }
        goto LAB_1e5dd00f258;
      }
      _Str1 = (wchar_t *)FUN_1e5dcfe7d20();
      if (_Str1 != (wchar_t *)0x0) {
        lVar12 = FUN_1e5dd0be248(_Str1,0x5c);
        if (lVar12 == 0) {
LAB_1e5dd00f085:
          uVar24 = 0x3a;
LAB_1e5dd00f08a:
          if ((**(char **)(param_2 + 0x538) == '\0') ||
             (_File = (FILE *)FUN_1e5dcfe7e80(*(char **)(param_2 + 0x538),&DAT_1e5dd266818),
             _File == (FILE *)0x0)) {
            FUN_1e5dcfe90a0(param_2,"schannel: Failed to get certificate location or file for %s",
                            *(undefined8 *)(param_2 + 0x538));
            thunk_FUN_1e5dd0e06e0(_Str1);
            return uVar24;
          }
          goto LAB_1e5dd00f0bc;
        }
        sVar20 = lVar12 - (longlong)_Str1 >> 1;
        iVar6 = wcsncmp(_Str1,L"CurrentUser",sVar20);
        pwVar27 = (wchar_t *)0x0;
        if (iVar6 == 0) {
          pwVar30 = (wchar_t *)0x10000;
        }
        else {
          iVar6 = wcsncmp(_Str1,L"LocalMachine",sVar20);
          if (iVar6 == 0) {
            pwVar30 = (wchar_t *)0x20000;
          }
          else {
            iVar6 = wcsncmp(_Str1,L"CurrentService",sVar20);
            if (iVar6 == 0) {
              pwVar30 = (wchar_t *)0x40000;
            }
            else {
              iVar6 = wcsncmp(_Str1,L"Services",sVar20);
              if (iVar6 == 0) {
                pwVar30 = (wchar_t *)0x50000;
              }
              else {
                iVar6 = wcsncmp(_Str1,L"Users",sVar20);
                if (iVar6 == 0) {
                  pwVar30 = (wchar_t *)0x60000;
                }
                else {
                  iVar6 = wcsncmp(_Str1,L"CurrentUserGroupPolicy",sVar20);
                  if (iVar6 == 0) {
                    pwVar30 = (wchar_t *)0x70000;
                  }
                  else {
                    iVar6 = wcsncmp(_Str1,L"LocalMachineGroupPolicy",sVar20);
                    if (iVar6 == 0) {
                      pwVar30 = (wchar_t *)0x80000;
                    }
                    else {
                      iVar6 = wcsncmp(_Str1,L"LocalMachineEnterprise",sVar20);
                      pwVar30 = (wchar_t *)0x0;
                      if (iVar6 != 0) goto LAB_1e5dd00f085;
                      pwVar30 = (wchar_t *)0x90000;
                    }
                  }
                }
              }
            }
          }
        }
        puVar13 = (undefined2 *)FUN_1e5dd0be248(lVar12 + 2,0x5c);
        if (puVar13 == (undefined2 *)0x0) goto LAB_1e5dd00f085;
        pwVar27 = puVar13 + 1;
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (pwVar27[lVar10] != L'\0');
        if (lVar10 != 0x28) goto LAB_1e5dd00f085;
        *puVar13 = 0;
        pvPara = (wchar_t *)(*(code *)PTR_FUN_1e5dd2f6dc0)(lVar12 + 2);
        *puVar13 = 0x5c;
        if (pvPara == (wchar_t *)0x0) {
          uVar24 = 0x1b;
          goto LAB_1e5dd00f08a;
        }
LAB_1e5dd00f123:
        _File = CertOpenStore(&DAT_0000000a,0,0,(uint)pwVar30 | 0x4000,pvPara);
        if (_File == (FILE *)0x0) {
          pcVar14 = (char *)FUN_1e5dcfe7dd0();
          GetLastError();
          pcVar18 = "(unknown)";
          if (pcVar14 != (char *)0x0) {
            pcVar18 = pcVar14;
          }
          FUN_1e5dcfe90a0(param_2,"schannel: Failed to open cert store %lx %s, last error is 0x%lx",
                          pwVar30,pcVar18);
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pvPara);
          if (pcVar14 != (char *)0x0) {
            thunk_FUN_1e5dd0e06e0(pcVar14);
          }
LAB_1e5dd00f193:
          if (_Str1 == (wchar_t *)0x0) {
            return 0x3a;
          }
          thunk_FUN_1e5dd0e06e0(_Str1);
          return 0x3a;
        }
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pvPara);
        local_1c0[0] = 0x14;
        local_1b8 = &local_170;
        BVar7 = CryptStringToBinaryW
                          (pwVar27,0x28,4,(BYTE *)&local_170,local_1c0,(DWORD *)0x0,(DWORD *)0x0);
        if (BVar7 == 0) {
          if (_Str1 != (wchar_t *)0x0) {
            thunk_FUN_1e5dd0e06e0(_Str1);
          }
          goto LAB_1e5dd00f53f;
        }
        local_250 = CertFindCertificateInStore
                              (_File,0x10001,0,0x10000,local_1c0,(PCCERT_CONTEXT)0x0);
        if (_Str1 != (wchar_t *)0x0) {
          thunk_FUN_1e5dd0e06e0(_Str1);
        }
        lVar10 = local_1c8;
        uVar5 = local_23c;
        if (local_250 == (PCCERT_CONTEXT)0x0) goto LAB_1e5dd00f53f;
        goto LAB_1e5dd00f258;
      }
    }
switchD_1e5dd00f890_caseD_80090300:
    uVar24 = 0x1b;
    break;
  case 2:
  case 3:
    FUN_1e5dcfe90a0(param_2,"SSL versions not supported");
    return 4;
  default:
    pcVar18 = "Unrecognized parameter passed via CURLOPT_SSLVERSION";
LAB_1e5dd00f8da:
    FUN_1e5dcfe90a0(param_2,pcVar18);
switchD_1e5dd00f890_caseD_80090301:
    uVar24 = 0x23;
  }
  return uVar24;
}

