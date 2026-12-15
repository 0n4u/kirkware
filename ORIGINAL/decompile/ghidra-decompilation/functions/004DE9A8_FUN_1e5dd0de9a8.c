/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0de9a8
 * RVA: 0x4DE9A8
 * Ghidra symbol: FUN_1e5dd0de9a8
 * Signature: undefined FUN_1e5dd0de9a8(void)
 */

undefined1 * FUN_1e5dd0de9a8(undefined8 param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)0x0;
  puVar1 = puVar2;
  if (DAT_1e5dd2f9280 != 0xffffffff) {
    puVar1 = FlsGetValue(DAT_1e5dd2f9280);
  }
  if ((puVar1 != &DAT_ffffffffffffffff) &&
     ((puVar1 != (undefined1 *)0x0 ||
      (puVar1 = (undefined1 *)FUN_1e5dd0de748(), puVar1 != (undefined1 *)0x0)))) {
    puVar2 = puVar1 + param_2 * 0x3c8;
  }
  return puVar2;
}

