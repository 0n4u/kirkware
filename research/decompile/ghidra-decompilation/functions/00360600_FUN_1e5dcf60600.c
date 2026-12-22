/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf60600
 * RVA: 0x360600
 * Ghidra symbol: FUN_1e5dcf60600
 * Signature: undefined FUN_1e5dcf60600(void)
 */

undefined8 * FUN_1e5dcf60600(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = FUN_1e5dcf604c0();
  puVar2 = (undefined8 *)(lVar1 + 8);
  if (0xf < *(ulonglong *)(lVar1 + 0x20)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  return puVar2;
}

