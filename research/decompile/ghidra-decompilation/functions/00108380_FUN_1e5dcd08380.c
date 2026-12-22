/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08380
 * RVA: 0x108380
 * Ghidra symbol: FUN_1e5dcd08380
 * Signature: undefined FUN_1e5dcd08380(void)
 */

void FUN_1e5dcd08380(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  plVar1 = param_1 + 1;
  if ((undefined1 *)*plVar1 != &DAT_ffffffffffffffff) {
    CloseHandle((undefined1 *)*plVar1);
    *plVar1 = -1;
    *(undefined4 *)(param_1 + 2) = 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x38));
  if (*(longlong **)(lVar2 + 0x60) == plVar1) {
    *(longlong *)(lVar2 + 0x60) = param_1[3];
  }
  if (param_1[4] != 0) {
    *(longlong *)(param_1[4] + 0x10) = param_1[3];
  }
  if (param_1[3] != 0) {
    *(longlong *)(param_1[3] + 0x18) = param_1[4];
  }
  param_1[3] = 0;
  param_1[4] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar2 + 0x38));
  if (param_1[9] != 0) {
    (**(code **)param_1[8])();
  }
  return;
}

