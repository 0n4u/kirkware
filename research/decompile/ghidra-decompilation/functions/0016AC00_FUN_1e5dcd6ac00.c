/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6ac00
 * RVA: 0x16AC00
 * Ghidra symbol: FUN_1e5dcd6ac00
 * Signature: undefined FUN_1e5dcd6ac00(void)
 */

void FUN_1e5dcd6ac00(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  if (((DAT_1e5dd76b568 != 0) && (*(longlong *)(DAT_1e5dd76b568 + 0x50) == 0)) &&
     ((undefined8 *)(DAT_1e5dd76b568 + 0x40) != param_1)) {
    puVar1 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar1 = (undefined8 *)*param_1;
    }
    FUN_1e5dcc2a700((undefined8 *)(DAT_1e5dd76b568 + 0x40),puVar1,param_1[2]);
  }
  FUN_1e5dcc10ce0(param_1);
  return;
}

