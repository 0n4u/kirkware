/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055cb0
 * RVA: 0x455CB0
 * Ghidra symbol: FUN_1e5dd055cb0
 * Signature: undefined FUN_1e5dd055cb0(void)
 */

undefined8 FUN_1e5dd055cb0(void)

{
  undefined4 *puVar1;
  
  if (DAT_1e5dd3e4134 == 0) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 1;
    return 0xffffffff;
  }
  DAT_1e5dd3e4134 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1e5dd3e4138);
  return 0;
}

