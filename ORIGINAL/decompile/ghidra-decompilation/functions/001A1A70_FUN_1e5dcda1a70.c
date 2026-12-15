/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda1a70
 * RVA: 0x1A1A70
 * Ghidra symbol: FUN_1e5dcda1a70
 * Signature: undefined FUN_1e5dcda1a70(void)
 */

void FUN_1e5dcda1a70(undefined1 *param_1)

{
  undefined1 *puVar1;
  longlong lVar2;
  
  DAT_1e5dd7693ea = 1;
  lVar2 = -1;
  puVar1 = &DAT_1e5dd243c45;
  if (param_1 != (undefined1 *)0x0) {
    puVar1 = param_1;
  }
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_1e5dcc2a700(&DAT_1e5dd2fa968);
  return;
}

