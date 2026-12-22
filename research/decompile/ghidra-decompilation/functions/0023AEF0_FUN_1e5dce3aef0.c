/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3aef0
 * RVA: 0x23AEF0
 * Ghidra symbol: FUN_1e5dce3aef0
 * Signature: undefined FUN_1e5dce3aef0(void)
 */

void FUN_1e5dce3aef0(longlong param_1)

{
  undefined *puVar1;
  
  FUN_1e5dce08800(&DAT_1e5dd2700d0,"Navigate");
  puVar1 = &DAT_1e5dd26ce10;
  if (*(char *)(param_1 + 0x10) != '\0') {
    puVar1 = &DAT_1e5dd26ce14;
  }
  FUN_1e5dce08800("    Active: %s",puVar1);
  FUN_1e5dce08800("    Scroll: { x=%g y=%g }",(double)*(float *)(param_1 + 0x28),
                  (double)*(float *)(param_1 + 0x2c));
  FUN_1e5dce08800("    Zoom: %g",(double)*(float *)(param_1 + 0x14));
  FUN_1e5dce08800("    Visible Rect: { l=%g t=%g, r=%g b=%g w=%g h=%g }",
                  (double)*(float *)(param_1 + 0x18),(double)*(float *)(param_1 + 0x1c),
                  (double)*(float *)(param_1 + 0x20),(double)*(float *)(param_1 + 0x24),
                  (double)(*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x18)),
                  (double)(*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x1c)));
  return;
}

