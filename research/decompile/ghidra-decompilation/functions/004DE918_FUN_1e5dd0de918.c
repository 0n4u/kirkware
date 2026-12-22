/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0de918
 * RVA: 0x4DE918
 * Ghidra symbol: FUN_1e5dd0de918
 * Signature: undefined FUN_1e5dd0de918(void)
 */

undefined1 * FUN_1e5dd0de918(void)

{
  DWORD dwErrCode;
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x0;
  if (DAT_1e5dd3e5c8c == '\0') {
    dwErrCode = GetLastError();
    puVar1 = puVar2;
    if (DAT_1e5dd2f9280 != 0xffffffff) {
      puVar1 = FlsGetValue(DAT_1e5dd2f9280);
    }
    if ((puVar1 != &DAT_ffffffffffffffff) && (puVar2 = puVar1, puVar1 == (undefined1 *)0x0)) {
      puVar2 = (undefined1 *)FUN_1e5dd0de748();
    }
    SetLastError(dwErrCode);
  }
  else {
    puVar1 = puVar2;
    if (DAT_1e5dd2f9280 != 0xffffffff) {
      puVar1 = (undefined1 *)FUN_1e5dd0e292c();
    }
    if ((puVar1 != &DAT_ffffffffffffffff) && (puVar2 = puVar1, puVar1 == (undefined1 *)0x0)) {
      puVar2 = (undefined1 *)FUN_1e5dd0de748();
    }
  }
  return puVar2;
}

