/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd8db0
 * RVA: 0xD8DB0
 * Ghidra symbol: FUN_1e5dccd8db0
 * Signature: undefined FUN_1e5dccd8db0(void)
 */

void FUN_1e5dccd8db0(longlong param_1)

{
  undefined8 *puVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  for (puVar1 = *(undefined8 **)(param_1 + 0x60); puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)puVar1[2]) {
    if ((undefined1 *)*puVar1 != &DAT_ffffffffffffffff) {
      CloseHandle((undefined1 *)*puVar1);
      *puVar1 = 0xffffffffffffffff;
      *(undefined4 *)(puVar1 + 1) = 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dccd8e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x38));
  return;
}

