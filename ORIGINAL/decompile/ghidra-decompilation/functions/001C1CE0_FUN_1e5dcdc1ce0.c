/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc1ce0
 * RVA: 0x1C1CE0
 * Ghidra symbol: FUN_1e5dcdc1ce0
 * Signature: undefined FUN_1e5dcdc1ce0(void)
 */

void FUN_1e5dcdc1ce0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    FUN_1e5dcc525a0(lVar1 + 0x18);
    uVar2 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined8 *)(lVar1 + 0x18) = 0;
    thunk_FUN_1e5dcd2e250(uVar2,0x10);
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_1e5dcd2e250(*(longlong *)(param_1 + 8),0x40);
  }
  return;
}

