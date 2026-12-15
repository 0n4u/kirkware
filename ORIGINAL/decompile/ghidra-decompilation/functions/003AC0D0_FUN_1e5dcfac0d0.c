/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfac0d0
 * RVA: 0x3AC0D0
 * Ghidra symbol: FUN_1e5dcfac0d0
 * Signature: undefined FUN_1e5dcfac0d0(void)
 */

void FUN_1e5dcfac0d0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0xd8);
  uVar2 = *(undefined8 *)(param_1 + 0x98);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0xa0) != 0) {
      FUN_1e5dcf7aa80(*(undefined8 *)(param_1 + 0xa0));
    }
    FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(lVar1 + 0xb0));
    *(undefined8 *)(lVar1 + 0xb0) = 0;
    FUN_1e5dcf7cd10(uVar2,lVar1);
    *(undefined8 *)(param_1 + 0xd8) = 0;
  }
  return;
}

