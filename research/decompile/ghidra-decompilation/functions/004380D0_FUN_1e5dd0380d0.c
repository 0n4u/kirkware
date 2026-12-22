/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0380d0
 * RVA: 0x4380D0
 * Ghidra symbol: FUN_1e5dd0380d0
 * Signature: undefined FUN_1e5dd0380d0(void)
 */

undefined8 FUN_1e5dd0380d0(void)

{
  char cVar1;
  FARPROC pFVar2;
  wchar_t *pwVar3;
  undefined8 uVar4;
  
  if (DAT_1e5dd3e4120 != (HMODULE)0x0) {
    return 0;
  }
  cVar1 = FUN_1e5dd016060(4,0,0,2,2);
  pwVar3 = L"security.dll";
  if (cVar1 == '\0') {
    pwVar3 = L"secur32.dll";
  }
  DAT_1e5dd3e4120 = (HMODULE)FUN_1e5dd006200(pwVar3);
  if (DAT_1e5dd3e4120 != (HMODULE)0x0) {
    pFVar2 = GetProcAddress(DAT_1e5dd3e4120,"InitSecurityInterfaceW");
    if (pFVar2 != (FARPROC)0x0) {
      DAT_1e5dd3e4128 = (*pFVar2)();
      uVar4 = 0;
      if (DAT_1e5dd3e4128 == 0) {
        uVar4 = 2;
      }
      return uVar4;
    }
  }
  return 2;
}

