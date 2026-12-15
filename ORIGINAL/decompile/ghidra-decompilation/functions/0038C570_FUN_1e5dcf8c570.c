/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c570
 * RVA: 0x38C570
 * Ghidra symbol: FUN_1e5dcf8c570
 * Signature: undefined FUN_1e5dcf8c570(void)
 */

void FUN_1e5dcf8c570(longlong param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(*(longlong *)(param_1 + 0x230) + (ulonglong)param_2 * 4);
  uVar2 = FUN_1e5dcf8a050();
  FUN_1e5dcf77760(uVar1,uVar2);
  return;
}

