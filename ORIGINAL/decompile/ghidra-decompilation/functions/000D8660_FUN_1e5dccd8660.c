/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8660
 * RVA: 0xD8660
 * Ghidra symbol: FUN_1e5dccd8660
 * Signature: undefined FUN_1e5dccd8660(void)
 */

void FUN_1e5dccd8660(longlong param_1,undefined8 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 local_28 [2];
  undefined8 uStack_20;
  LPCRITICAL_SECTION local_18;
  undefined1 local_10;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x30);
  local_18 = lpCriticalSection;
  EnterCriticalSection(lpCriticalSection);
  local_10 = 1;
  uStack_20 = FUN_1e5dccd6340();
  local_28[0] = 0x3e3;
  FUN_1e5dccd86e0(param_1,param_2,local_28);
                    /* WARNING: Could not recover jumptable at 0x01e5dccd86cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(lpCriticalSection);
  return;
}

