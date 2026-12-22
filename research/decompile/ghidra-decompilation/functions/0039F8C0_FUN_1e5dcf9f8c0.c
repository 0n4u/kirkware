/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9f8c0
 * RVA: 0x39F8C0
 * Ghidra symbol: FUN_1e5dcf9f8c0
 * Signature: undefined FUN_1e5dcf9f8c0(void)
 */

undefined8 FUN_1e5dcf9f8c0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 == 0) {
    return 3;
  }
  uVar2 = FUN_1e5dcfa1b80(param_1,*(undefined8 *)(param_1 + 0x20));
  *(uint *)(lVar1 + 0xb8) = uVar2;
  if ((0x201 < uVar2) || (uVar2 < 0x201)) {
    *(undefined4 *)(lVar1 + 0xb8) = 0x201;
  }
  return 0;
}

