/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3d080
 * RVA: 0x23D080
 * Ghidra symbol: FUN_1e5dce3d080
 * Signature: undefined FUN_1e5dce3d080(void)
 */

void FUN_1e5dce3d080(longlong param_1)

{
  undefined *puVar1;
  
  FUN_1e5dce08800(&DAT_1e5dd2700d0,"Select");
  puVar1 = &DAT_1e5dd26ce10;
  if (*(char *)(param_1 + 0x10) != '\0') {
    puVar1 = &DAT_1e5dd26ce14;
  }
  FUN_1e5dce08800("    Active: %s",puVar1);
  return;
}

