/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1f820
 * RVA: 0x11F820
 * Ghidra symbol: FUN_1e5dcd1f820
 * Signature: undefined FUN_1e5dcd1f820(void)
 */

undefined8 * FUN_1e5dcd1f820(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x80);
  *puVar1 = &PTR_FUN_1e5dd267918;
  FUN_1e5dcd21620(puVar1 + 1,param_1 + 8);
  return puVar1;
}

