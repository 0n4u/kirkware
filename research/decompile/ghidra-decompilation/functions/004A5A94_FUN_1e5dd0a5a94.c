/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a5a94
 * RVA: 0x4A5A94
 * Ghidra symbol: FUN_1e5dd0a5a94
 * Signature: undefined FUN_1e5dd0a5a94(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd0a5a94(LPCWSTR param_1,uint param_2,char *param_3,int param_4,undefined8 param_5,
                         int param_6,UINT param_7,int param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  LPCWSTR lpSrcStr;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  LPCWSTR lpWideCharStr;
  undefined1 auStackY_78 [32];
  ulonglong local_28 [2];
  
  puVar10 = auStackY_78;
  puVar11 = auStackY_78;
  local_28[0] = DAT_1e5dd2f8b80 ^ (ulonglong)local_28;
  iVar3 = param_4;
  if (0 < param_4) {
    sVar5 = __strncnt(param_3,(longlong)param_4);
    iVar2 = (int)sVar5;
    iVar3 = iVar2 + 1;
    if (param_4 <= iVar2) {
      iVar3 = iVar2;
    }
  }
  iVar2 = MultiByteToWideChar(param_7,(-(uint)(param_8 != 0) & 8) + 1,param_3,iVar3,(LPWSTR)0x0,0);
  puVar12 = auStackY_78;
  if ((iVar2 != 0) &&
     (uVar9 = (longlong)iVar2 * 2 + 0x10,
     uVar9 = -(ulonglong)((ulonglong)((longlong)iVar2 * 2) < uVar9) & uVar9, puVar12 = auStackY_78,
     uVar9 != 0)) {
    if (uVar9 < 0x401) {
      uVar6 = uVar9 + 0xf;
      if (uVar6 <= uVar9) {
        uVar6 = 0xffffffffffffff0;
      }
      lVar1 = -(uVar6 & 0xfffffffffffffff0);
      puVar10 = auStackY_78 + lVar1;
      puVar8 = (undefined4 *)((longlong)local_28 + lVar1);
      puVar12 = auStackY_78 + lVar1;
      if (puVar8 == (undefined4 *)0x0) goto LAB_1e5dd0a5bc2;
      *puVar8 = 0xcccc;
LAB_1e5dd0a5b84:
      lpSrcStr = (LPCWSTR)(puVar8 + 4);
      puVar11 = puVar10;
    }
    else {
      puVar8 = (undefined4 *)_malloc_base();
      lpSrcStr = (LPCWSTR)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0xdddd;
        goto LAB_1e5dd0a5b84;
      }
    }
    puVar12 = puVar11;
    if (lpSrcStr != (LPCWSTR)0x0) {
      *(int *)(puVar11 + 0x28) = iVar2;
      *(LPCWSTR *)(puVar11 + 0x20) = lpSrcStr;
      *(undefined8 *)(puVar11 + -8) = 0x1e5dd0a5bab;
      iVar3 = MultiByteToWideChar(param_7,1,param_3,iVar3,*(LPWSTR *)(puVar11 + 0x20),
                                  *(int *)(puVar11 + 0x28));
      if (iVar3 != 0) {
        *(undefined8 *)(puVar11 + 0x40) = 0;
        *(undefined8 *)(puVar11 + 0x38) = 0;
        *(undefined8 *)(puVar11 + 0x30) = 0;
        *(undefined4 *)(puVar11 + 0x28) = 0;
        *(undefined8 *)(puVar11 + 0x20) = 0;
        *(undefined8 *)(puVar11 + -8) = 0x1e5dd0a5c14;
        iVar3 = LCMapStringEx(param_1,param_2,lpSrcStr,iVar2,*(LPWSTR *)(puVar11 + 0x20),
                              *(int *)(puVar11 + 0x28),*(LPNLSVERSIONINFO *)(puVar11 + 0x30),
                              *(LPVOID *)(puVar11 + 0x38),*(LPARAM *)(puVar11 + 0x40));
        uVar9 = (ulonglong)iVar3;
        if (iVar3 != 0) {
          if ((param_2 & 0x400) == 0) {
            uVar6 = uVar9 * 2 + 0x10;
            uVar6 = -(ulonglong)(uVar9 * 2 < uVar6) & uVar6;
            if (uVar6 == 0) goto LAB_1e5dd0a5d85;
            if (uVar6 < 0x401) {
              uVar7 = uVar6 + 0xf;
              if (uVar7 <= uVar6) {
                uVar7 = 0xffffffffffffff0;
              }
              *(undefined8 *)(puVar11 + -8) = 0x1e5dd0a5ca6;
              lVar1 = -(uVar7 & 0xfffffffffffffff0);
              puVar12 = puVar11 + lVar1;
              puVar8 = (undefined4 *)(puVar11 + lVar1 + 0x50);
              if (puVar8 == (undefined4 *)0x0) goto LAB_1e5dd0a5d85;
              *puVar8 = 0xcccc;
              puVar11 = puVar11 + lVar1;
LAB_1e5dd0a5cd5:
              lpWideCharStr = (LPCWSTR)(puVar8 + 4);
              puVar12 = puVar11;
            }
            else {
              *(undefined8 *)(puVar11 + -8) = 0x1e5dd0a5cc7;
              puVar8 = (undefined4 *)_malloc_base(uVar6);
              lpWideCharStr = (LPCWSTR)0x0;
              if (puVar8 != (undefined4 *)0x0) {
                *puVar8 = 0xdddd;
                goto LAB_1e5dd0a5cd5;
              }
            }
            if (lpWideCharStr == (LPCWSTR)0x0) goto LAB_1e5dd0a5d85;
            *(undefined8 *)(puVar12 + 0x40) = 0;
            *(undefined8 *)(puVar12 + 0x38) = 0;
            *(undefined8 *)(puVar12 + 0x30) = 0;
            *(int *)(puVar12 + 0x28) = iVar3;
            *(LPCWSTR *)(puVar12 + 0x20) = lpWideCharStr;
            *(undefined8 *)(puVar12 + -8) = 0x1e5dd0a5d18;
            iVar2 = LCMapStringEx(param_1,param_2,lpSrcStr,iVar2,*(LPWSTR *)(puVar12 + 0x20),
                                  *(int *)(puVar12 + 0x28),*(LPNLSVERSIONINFO *)(puVar12 + 0x30),
                                  *(LPVOID *)(puVar12 + 0x38),*(LPARAM *)(puVar12 + 0x40));
            if (iVar2 != 0) {
              *(undefined8 *)(puVar12 + 0x38) = 0;
              *(undefined8 *)(puVar12 + 0x30) = 0;
              if (param_6 == 0) {
                *(undefined4 *)(puVar12 + 0x28) = 0;
                *(undefined8 *)(puVar12 + 0x20) = 0;
              }
              else {
                *(int *)(puVar12 + 0x28) = param_6;
                *(undefined8 *)(puVar12 + 0x20) = param_5;
              }
              *(undefined8 *)(puVar12 + -8) = 0x1e5dd0a5d72;
              uVar4 = WideCharToMultiByte(param_7,0,lpWideCharStr,iVar3,*(LPSTR *)(puVar12 + 0x20),
                                          *(int *)(puVar12 + 0x28),*(LPCSTR *)(puVar12 + 0x30),
                                          *(LPBOOL *)(puVar12 + 0x38));
              uVar9 = (ulonglong)uVar4;
              if (*(int *)(lpWideCharStr + -8) == 0xdddd) {
                *(undefined8 *)(puVar12 + -8) = 0x1e5dd0a5d85;
                thunk_FUN_1e5dd0e06e0();
              }
              goto LAB_1e5dd0a5d85;
            }
            if (*(int *)(lpWideCharStr + -8) == 0xdddd) {
              *(undefined8 *)(puVar12 + -8) = 0x1e5dd0a5d30;
              thunk_FUN_1e5dd0e06e0();
            }
            iVar3 = *(int *)(lpSrcStr + -8);
          }
          else {
            if ((param_6 != 0) && (iVar3 <= param_6)) {
              *(undefined8 *)(puVar11 + 0x40) = 0;
              *(undefined8 *)(puVar11 + 0x38) = 0;
              *(undefined8 *)(puVar11 + 0x30) = 0;
              *(int *)(puVar11 + 0x28) = param_6;
              *(undefined8 *)(puVar11 + 0x20) = param_5;
              *(undefined8 *)(puVar11 + -8) = 0x1e5dd0a5c67;
              LCMapStringEx(param_1,param_2,lpSrcStr,iVar2,*(LPWSTR *)(puVar11 + 0x20),
                            *(int *)(puVar11 + 0x28),*(LPNLSVERSIONINFO *)(puVar11 + 0x30),
                            *(LPVOID *)(puVar11 + 0x38),*(LPARAM *)(puVar11 + 0x40));
            }
LAB_1e5dd0a5d85:
            iVar3 = *(int *)(lpSrcStr + -8);
          }
          if (iVar3 == 0xdddd) {
            *(undefined8 *)(puVar12 + -8) = 0x1e5dd0a5d96;
            thunk_FUN_1e5dd0e06e0();
          }
          uVar9 = uVar9 & 0xffffffff;
          goto LAB_1e5dd0a5bc4;
        }
      }
      if (*(int *)(lpSrcStr + -8) == 0xdddd) {
        *(undefined8 *)(puVar11 + -8) = 0x1e5dd0a5bc2;
        thunk_FUN_1e5dd0e06e0();
      }
    }
  }
LAB_1e5dd0a5bc2:
  uVar9 = 0;
LAB_1e5dd0a5bc4:
  *(undefined8 *)(puVar12 + -8) = 0x1e5dd0a5bd0;
  return uVar9;
}

