/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055c70
 * RVA: 0x455C70
 * Ghidra symbol: FUN_1e5dd055c70
 * Signature: undefined FUN_1e5dd055c70(void)
 */

undefined8 FUN_1e5dd055c70(void)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd055c00();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1e5dd3e4138);
  DAT_1e5dd3e4134 = 1;
  return 0;
}

