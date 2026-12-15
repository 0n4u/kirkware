/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09fc38
 * RVA: 0x49FC38
 * Ghidra symbol: FUN_1e5dd09fc38
 * Signature: undefined FUN_1e5dd09fc38(void)
 */

void FUN_1e5dd09fc38(void)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  LOCK();
  iVar2 = DAT_1e5dd2f8bf0 + -1;
  UNLOCK();
  iVar1 = DAT_1e5dd2f8bf0 + -1;
  DAT_1e5dd2f8bf0 = iVar2;
  if (iVar1 < 0) {
    lpCriticalSection = (LPCRITICAL_SECTION)&DAT_1e5dd3e47c0;
    do {
      DeleteCriticalSection(lpCriticalSection);
      lpCriticalSection = lpCriticalSection + 1;
    } while (lpCriticalSection != (LPCRITICAL_SECTION)&DAT_1e5dd3e4900);
  }
  return;
}

