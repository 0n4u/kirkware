/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2b00
 * RVA: 0xE2B00
 * Ghidra symbol: FUN_1e5dcce2b00
 * Signature: undefined FUN_1e5dcce2b00(void)
 */

undefined8 FUN_1e5dcce2b00(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  *(undefined1 *)(lVar1 + 0xc0) = 1;
  uVar2 = *(ulonglong *)(param_1 + 0x40);
  if ((uVar2 != 0xffffffffffffffff) && (uVar2 != 0)) {
    if (*(ulonglong *)(lVar1 + 0x140) < uVar2) {
      return 0xffffffff;
    }
    FUN_1e5dcc1e9f0(lVar1 + 0x78);
  }
  return 0;
}

