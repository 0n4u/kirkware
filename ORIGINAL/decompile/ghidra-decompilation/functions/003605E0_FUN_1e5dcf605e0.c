/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf605e0
 * RVA: 0x3605E0
 * Ghidra symbol: FUN_1e5dcf605e0
 * Signature: undefined FUN_1e5dcf605e0(void)
 */

undefined8 * FUN_1e5dcf605e0(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = FUN_1e5dcf604c0();
  puVar2 = (undefined8 *)(lVar1 + 0x28);
  if (0xf < *(ulonglong *)(lVar1 + 0x40)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  return puVar2;
}

