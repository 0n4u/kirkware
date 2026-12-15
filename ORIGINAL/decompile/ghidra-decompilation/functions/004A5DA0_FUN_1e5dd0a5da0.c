/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a5da0
 * RVA: 0x4A5DA0
 * Ghidra symbol: FUN_1e5dd0a5da0
 * Signature: undefined FUN_1e5dd0a5da0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_1e5dd0a5da0(LPCWSTR param_1,DWORD param_2,byte *param_3,int param_4,byte *param_5,
                   int param_6,UINT param_7)

{
  int *piVar1;
  longlong lVar2;
  DWORD dwCmpFlags;
  byte *lpMultiByteStr;
  LPCWSTR lpLocaleName;
  undefined1 *puVar3;
  BOOL BVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  BYTE *pBVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  LPCWSTR lpString1;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  undefined1 auStackY_c8 [32];
  DWORD local_78 [2];
  byte *local_70;
  LPCWSTR local_68;
  _cpinfo local_60;
  ulonglong local_48;
  
  puVar13 = auStackY_c8;
  puVar14 = auStackY_c8;
  puVar15 = auStackY_c8;
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)local_78;
  local_70 = param_5;
  local_78[0] = param_2;
  local_68 = param_1;
  if (param_4 < 1) {
    puVar3 = auStackY_c8;
    if (-2 < param_4) goto LAB_1e5dd0a5dfd;
    goto LAB_1e5dd0a60fc;
  }
  sVar8 = __strncnt((char *)param_3,(longlong)param_4);
  param_4 = (int)sVar8;
LAB_1e5dd0a5dfd:
  if (param_6 < 1) {
    puVar3 = auStackY_c8;
    if (param_6 < -1) goto LAB_1e5dd0a60fc;
  }
  else {
    sVar8 = __strncnt((char *)param_5,(longlong)param_6);
    param_6 = (int)sVar8;
  }
  if ((param_4 == 0) || (param_6 == 0)) {
    if (param_4 == param_6) {
LAB_1e5dd0a6119:
      iVar5 = 2;
      puVar15 = auStackY_c8;
      goto LAB_1e5dd0a60fe;
    }
    if (param_6 < 2) {
      if (param_4 < 2) {
        BVar4 = GetCPInfo(param_7,&local_60);
        puVar3 = auStackY_c8;
        if (BVar4 == 0) goto LAB_1e5dd0a60fc;
        if (param_4 < 1) {
          if (param_6 < 1) goto LAB_1e5dd0a5ecf;
          if (1 < local_60.MaxCharSize) {
            pBVar9 = local_60.LeadByte;
            while ((local_60.LeadByte[0] != 0 && (pBVar9[1] != 0))) {
              if ((*pBVar9 <= *param_5) && (*param_5 <= pBVar9[1])) goto LAB_1e5dd0a6119;
              pBVar9 = pBVar9 + 2;
              local_60.LeadByte[0] = *pBVar9;
            }
          }
          goto LAB_1e5dd0a5ec5;
        }
        if (1 < local_60.MaxCharSize) {
          pBVar9 = local_60.LeadByte;
          while ((local_60.LeadByte[0] != 0 && (pBVar9[1] != 0))) {
            if ((*pBVar9 <= *param_3) && (*param_3 <= pBVar9[1])) goto LAB_1e5dd0a6119;
            pBVar9 = pBVar9 + 2;
            local_60.LeadByte[0] = *pBVar9;
          }
        }
      }
      iVar5 = 3;
      puVar15 = auStackY_c8;
    }
    else {
LAB_1e5dd0a5ec5:
      iVar5 = 1;
    }
    goto LAB_1e5dd0a60fe;
  }
LAB_1e5dd0a5ecf:
  iVar5 = MultiByteToWideChar(param_7,9,(LPCSTR)param_3,param_4,(LPWSTR)0x0,0);
  puVar3 = auStackY_c8;
  if ((iVar5 != 0) &&
     (uVar12 = (longlong)iVar5 * 2 + 0x10,
     uVar12 = -(ulonglong)((ulonglong)((longlong)iVar5 * 2) < uVar12) & uVar12, puVar3 = auStackY_c8
     , uVar12 != 0)) {
    if (uVar12 < 0x401) {
      uVar10 = uVar12 + 0xf;
      if (uVar10 <= uVar12) {
        uVar10 = 0xffffffffffffff0;
      }
      lVar2 = -(uVar10 & 0xfffffffffffffff0);
      puVar13 = auStackY_c8 + lVar2;
      puVar11 = (undefined4 *)((longlong)local_78 + lVar2);
      puVar3 = auStackY_c8 + lVar2;
      if (puVar11 == (undefined4 *)0x0) goto LAB_1e5dd0a60fc;
      *puVar11 = 0xcccc;
LAB_1e5dd0a5f67:
      lpString1 = (LPCWSTR)(puVar11 + 4);
      puVar14 = puVar13;
    }
    else {
      puVar11 = (undefined4 *)_malloc_base();
      lpString1 = (LPCWSTR)0x0;
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = 0xdddd;
        goto LAB_1e5dd0a5f67;
      }
    }
    puVar3 = puVar14;
    if (lpString1 != (LPCWSTR)0x0) {
      *(int *)(puVar14 + 0x28) = iVar5;
      *(LPCWSTR *)(puVar14 + 0x20) = lpString1;
      *(undefined8 *)(puVar14 + -8) = 0x1e5dd0a5f95;
      iVar6 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,param_4,*(LPWSTR *)(puVar14 + 0x20),
                                  *(int *)(puVar14 + 0x28));
      puVar15 = puVar14;
      if (iVar6 == 0) {
LAB_1e5dd0a60eb:
        iVar5 = *(int *)(lpString1 + -8);
      }
      else {
        *(undefined4 *)(puVar14 + 0x28) = 0;
        *(undefined8 *)(puVar14 + 0x20) = 0;
        *(undefined8 *)(puVar14 + -8) = 0x1e5dd0a5fc5;
        iVar6 = MultiByteToWideChar(param_7,9,(LPCSTR)param_5,param_6,*(LPWSTR *)(puVar14 + 0x20),
                                    *(int *)(puVar14 + 0x28));
        if ((iVar6 == 0) ||
           (uVar12 = (longlong)iVar6 * 2 + 0x10,
           uVar12 = -(ulonglong)((ulonglong)((longlong)iVar6 * 2) < uVar12) & uVar12, uVar12 == 0))
        goto LAB_1e5dd0a60eb;
        if (uVar12 < 0x401) {
          uVar10 = uVar12 + 0xf;
          if (uVar10 <= uVar12) {
            uVar10 = 0xffffffffffffff0;
          }
          *(undefined8 *)(puVar14 + -8) = 0x1e5dd0a600e;
          lVar2 = -(uVar10 & 0xfffffffffffffff0);
          puVar15 = puVar14 + lVar2;
          puVar11 = (undefined4 *)(puVar14 + lVar2 + 0x50);
          if (puVar11 == (undefined4 *)0x0) goto LAB_1e5dd0a60eb;
          *puVar11 = 0xcccc;
          puVar14 = puVar14 + lVar2;
LAB_1e5dd0a603d:
          puVar16 = puVar11 + 4;
          puVar15 = puVar14;
        }
        else {
          *(undefined8 *)(puVar14 + -8) = 0x1e5dd0a602f;
          puVar11 = (undefined4 *)_malloc_base(uVar12);
          puVar16 = (undefined4 *)0x0;
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = 0xdddd;
            goto LAB_1e5dd0a603d;
          }
        }
        lpMultiByteStr = local_70;
        if (puVar16 == (undefined4 *)0x0) goto LAB_1e5dd0a60eb;
        piVar1 = puVar16 + -4;
        *(int *)(puVar15 + 0x28) = iVar6;
        *(undefined4 **)(puVar15 + 0x20) = puVar16;
        *(undefined8 *)(puVar15 + -8) = 0x1e5dd0a6070;
        iVar7 = MultiByteToWideChar(param_7,1,(LPCSTR)lpMultiByteStr,param_6,
                                    *(LPWSTR *)(puVar15 + 0x20),*(int *)(puVar15 + 0x28));
        lpLocaleName = local_68;
        dwCmpFlags = local_78[0];
        if (iVar7 != 0) {
          *(undefined8 *)(puVar15 + 0x40) = 0;
          *(undefined8 *)(puVar15 + 0x38) = 0;
          *(undefined8 *)(puVar15 + 0x30) = 0;
          *(int *)(puVar15 + 0x28) = iVar6;
          *(undefined4 **)(puVar15 + 0x20) = puVar16;
          *(undefined8 *)(puVar15 + -8) = 0x1e5dd0a60c6;
          iVar5 = CompareStringEx(lpLocaleName,dwCmpFlags,lpString1,iVar5,
                                  *(LPCWSTR *)(puVar15 + 0x20),*(int *)(puVar15 + 0x28),
                                  *(LPNLSVERSIONINFO *)(puVar15 + 0x30),*(LPVOID *)(puVar15 + 0x38),
                                  *(LPARAM *)(puVar15 + 0x40));
          if (*piVar1 == 0xdddd) {
            *(undefined8 *)(puVar15 + -8) = 0x1e5dd0a60da;
            thunk_FUN_1e5dd0e06e0(piVar1);
          }
          if (*(int *)(lpString1 + -8) == 0xdddd) {
            *(undefined8 *)(puVar15 + -8) = 0x1e5dd0a60e7;
            thunk_FUN_1e5dd0e06e0();
          }
          goto LAB_1e5dd0a60fe;
        }
        if (*piVar1 == 0xdddd) {
          *(undefined8 *)(puVar15 + -8) = 0x1e5dd0a6086;
          thunk_FUN_1e5dd0e06e0(piVar1);
        }
        iVar5 = *(int *)(lpString1 + -8);
      }
      puVar3 = puVar15;
      if (iVar5 == 0xdddd) {
        *(undefined8 *)(puVar15 + -8) = 0x1e5dd0a60fc;
        thunk_FUN_1e5dd0e06e0();
      }
    }
  }
LAB_1e5dd0a60fc:
  puVar15 = puVar3;
  iVar5 = 0;
LAB_1e5dd0a60fe:
  *(undefined8 *)(puVar15 + -8) = 0x1e5dd0a610a;
  return iVar5;
}

