/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf74540
 * RVA: 0x374540
 * Ghidra symbol: FUN_1e5dcf74540
 * Signature: undefined FUN_1e5dcf74540(void)
 */

void FUN_1e5dcf74540(undefined8 param_1)

{
  undefined *puVar1;
  undefined **ppuVar2;
  
  puVar1 = &DAT_1e5dd194768;
  ppuVar2 = &PTR_DAT_1e5dd192630;
  do {
    FUN_1e5dcf74ee0(param_1,puVar1);
    puVar1 = ppuVar2[1];
    ppuVar2 = ppuVar2 + 1;
  } while (puVar1 != (undefined *)0x0);
  return;
}

