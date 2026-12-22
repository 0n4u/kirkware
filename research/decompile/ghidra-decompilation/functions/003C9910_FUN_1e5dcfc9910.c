/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc9910
 * RVA: 0x3C9910
 * Ghidra symbol: FUN_1e5dcfc9910
 * Signature: undefined FUN_1e5dcfc9910(void)
 */

void FUN_1e5dcfc9910(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x4e0);
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  if (lVar1 != 0) {
    FUN_1e5dcf7aa80(*(undefined8 *)(param_1 + 0xa0),lVar1 + 0x18);
    FUN_1e5dcf7cd10(uVar2,lVar1);
  }
  return;
}

