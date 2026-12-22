/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03a110
 * RVA: 0x43A110
 * Ghidra symbol: FUN_1e5dd03a110
 * Signature: undefined FUN_1e5dd03a110(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1e5dd03a110(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  DWORD DVar1;
  BOOL BVar2;
  LPCWSTR lpFileName;
  undefined8 uVar3;
  undefined1 *hFile;
  longlong lVar4;
  undefined4 uVar5;
  LARGE_INTEGER LVar6;
  LARGE_INTEGER LVar7;
  undefined1 auStackY_1a8 [32];
  DWORD local_168 [2];
  LARGE_INTEGER local_160;
  undefined8 local_158;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_1a8;
  lVar4 = 0;
  LVar6.QuadPart = 0;
  local_158 = param_1;
  lpFileName = (LPCWSTR)FUN_1e5dcfe7d20(param_2);
  if (lpFileName == (LPCWSTR)0x0) {
    DVar1 = GetLastError();
    uVar3 = FUN_1e5dd012820(DVar1,local_148,0x100);
    FUN_1e5dcfe90a0(param_3,"schannel: invalid path name for CA file \'%s\': %s",param_2,uVar3);
    uVar5 = 0x4d;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(0);
  }
  else {
    hFile = CreateFileW(lpFileName,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hFile == &DAT_ffffffffffffffff) {
      DVar1 = GetLastError();
      uVar3 = FUN_1e5dd012820(DVar1,local_148,0x100);
      FUN_1e5dcfe90a0(param_3,"schannel: failed to open CA file \'%s\': %s",param_2,uVar3);
      lVar4 = 0;
      uVar5 = 0x4d;
    }
    else {
      BVar2 = GetFileSizeEx(hFile,&local_160);
      if (BVar2 == 0) {
        DVar1 = GetLastError();
        uVar3 = FUN_1e5dd012820(DVar1,local_148,0x100);
        FUN_1e5dcfe90a0(param_3,"schannel: failed to determine size of CA file \'%s\': %s",param_2,
                        uVar3);
        uVar5 = 0x4d;
      }
      else if (local_160.QuadPart < 0x100001) {
        lVar4 = (*(code *)PTR__malloc_base_1e5dd2f6d98)(local_160.QuadPart + 1);
        if (lVar4 == 0) {
          uVar5 = 0x1b;
        }
        else {
          LVar7 = local_160;
          if (local_160.QuadPart != 0) {
            do {
              local_168[0] = 0;
              BVar2 = ReadFile(hFile,(LPVOID)(LVar6.QuadPart + lVar4),
                               LVar7.s.LowPart - LVar6.s.LowPart,local_168,(LPOVERLAPPED)0x0);
              if (BVar2 == 0) {
                DVar1 = GetLastError();
                uVar3 = FUN_1e5dd012820(DVar1,local_148,0x100);
                FUN_1e5dcfe90a0(param_3,"schannel: failed to read from CA file \'%s\': %s",param_2,
                                uVar3);
                uVar5 = 0x4d;
                goto LAB_1e5dd03a326;
              }
              local_160 = LVar6;
              if (local_168[0] != 0) {
                LVar6._0_4_ = LVar6.s.LowPart + local_168[0];
                LVar6.s.HighPart = 0;
                local_160 = LVar7;
              }
              LVar7 = local_160;
            } while ((ulonglong)LVar6 < (ulonglong)local_160);
          }
          *(undefined1 *)(local_160.QuadPart + lVar4) = 0;
          uVar5 = FUN_1e5dd039e90(local_158,lVar4,local_160.QuadPart,param_2);
        }
      }
      else {
        FUN_1e5dcfe90a0(param_3,"schannel: CA file exceeds max size of %u bytes",0x100000);
        uVar5 = 0x4d;
      }
LAB_1e5dd03a326:
      CloseHandle(hFile);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
    thunk_FUN_1e5dd0e06e0(lpFileName);
  }
  return uVar5;
}

