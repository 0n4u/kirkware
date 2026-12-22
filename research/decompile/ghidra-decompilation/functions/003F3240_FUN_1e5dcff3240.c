/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff3240
 * RVA: 0x3F3240
 * Ghidra symbol: FUN_1e5dcff3240
 * Signature: undefined FUN_1e5dcff3240(void)
 */

undefined1 FUN_1e5dcff3240(undefined8 param_1,longlong param_2,undefined1 param_3)

{
  undefined1 uVar1;
  
  if (*(longlong *)(param_2 + 0x48) != 0) {
    FUN_1e5dd014580();
  }
  FUN_1e5dd0348d0(param_2);
  FUN_1e5dd033e50(param_2);
  uVar1 = 1;
  if (*(char *)(param_2 + 0x7e1) == '\0') {
    uVar1 = param_3;
  }
  return uVar1;
}

