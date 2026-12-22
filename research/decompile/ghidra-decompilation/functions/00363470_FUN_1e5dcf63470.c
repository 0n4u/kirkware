/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf63470
 * RVA: 0x363470
 * Ghidra symbol: FUN_1e5dcf63470
 * Signature: undefined FUN_1e5dcf63470(void)
 */

void FUN_1e5dcf63470(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    puVar2 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar2 = (undefined8 *)*param_1;
    }
    for (; lVar1 != 0; lVar1 = lVar1 + -1) {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined8 *)((longlong)puVar2 + 1);
    }
    param_1[2] = 0;
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined1 *)param_1 = 0;
  }
  return;
}

