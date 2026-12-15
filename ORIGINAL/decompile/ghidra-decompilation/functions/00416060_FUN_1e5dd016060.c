/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd016060
 * RVA: 0x416060
 * Ghidra symbol: FUN_1e5dd016060
 * Signature: undefined FUN_1e5dd016060(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd016060(DWORD param_1,DWORD param_2,DWORD param_3,int param_4,int param_5)

{
  char cVar1;
  BOOL BVar2;
  FARPROC pFVar3;
  HMODULE hModule;
  undefined8 uVar4;
  DWORDLONG DVar5;
  INT_PTR IVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  DWORD dwTypeMask;
  bool bVar9;
  undefined1 auStack_1a8 [32];
  undefined4 local_188;
  _OSVERSIONINFOEXW local_178;
  FARPROC local_58;
  
  pFVar3 = (FARPROC)(DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1a8);
  dwTypeMask = 0x33;
  local_58 = pFVar3;
  if (DAT_1e5dd2f7618 != '\0') {
    hModule = GetModuleHandleA("ntdll");
    pFVar3 = GetProcAddress(hModule,"RtlVerifyVersionInfo");
    DAT_1e5dd2f7618 = '\0';
    DAT_1e5dd3e4118 = pFVar3;
  }
  if (param_5 == 0) {
    uVar7 = 4;
    uVar8 = 5;
  }
  else if (param_5 == 1) {
    uVar7 = 5;
    uVar8 = 5;
  }
  else if (param_5 == 2) {
    uVar7 = 1;
    uVar8 = 3;
  }
  else if (param_5 == 3) {
    uVar7 = 3;
    uVar8 = 3;
  }
  else {
    if (param_5 != 4) {
      return (ulonglong)pFVar3 & 0xffffffffffffff00;
    }
    uVar7 = 2;
    uVar8 = 3;
  }
  FUN_1e5dd16b110(&local_178.dwPlatformId,0,0x10c);
  local_178.dwOSVersionInfoSize = 0x11c;
  if (param_4 == 1) {
    local_178.dwPlatformId = 1;
  }
  else if (param_4 == 2) {
    local_178.dwPlatformId = 2;
  }
  local_178.dwMajorVersion = param_1;
  local_178.dwMinorVersion = param_2;
  local_178.dwBuildNumber = param_3;
  uVar4 = VerSetConditionMask(0,2,uVar7);
  uVar4 = VerSetConditionMask(uVar4,1,uVar7);
  uVar4 = VerSetConditionMask(uVar4,0x20,uVar8);
  DVar5 = VerSetConditionMask(uVar4,0x10,uVar8);
  if (param_4 != 0) {
    DVar5 = VerSetConditionMask(DVar5,8,1);
    dwTypeMask = 0x3b;
  }
  if (DAT_1e5dd3e4118 == (FARPROC)0x0) {
    BVar2 = VerifyVersionInfoW(&local_178,dwTypeMask,DVar5);
    bVar9 = BVar2 != 0;
  }
  else {
    IVar6 = (*DAT_1e5dd3e4118)();
    bVar9 = (int)IVar6 == 0;
  }
  if ((bVar9 == false) || (param_3 == 0)) goto LAB_1e5dd01626d;
  if (param_5 != 2) {
    if ((param_5 - 1U & 0xfffffffd) != 0) goto LAB_1e5dd01626d;
    local_188 = 2;
    cVar1 = FUN_1e5dd016060(param_1,param_2,0,param_4);
    if (cVar1 == '\0') goto LAB_1e5dd01626d;
  }
  DVar5 = VerSetConditionMask(0,4,uVar7);
  if (DAT_1e5dd3e4118 == (FARPROC)0x0) {
    BVar2 = VerifyVersionInfoW(&local_178,4,DVar5);
    bVar9 = BVar2 != 0;
  }
  else {
    IVar6 = (*DAT_1e5dd3e4118)();
    bVar9 = (int)IVar6 == 0;
  }
LAB_1e5dd01626d:
  return (ulonglong)bVar9;
}

