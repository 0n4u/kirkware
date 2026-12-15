/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6e550
 * RVA: 0x26E550
 * Ghidra symbol: FUN_1e5dce6e550
 * Signature: undefined FUN_1e5dce6e550(void)
 */

undefined8 FUN_1e5dce6e550(longlong param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
  if (puVar2 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0();
    puVar2 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
  }
  *puVar2 = 0x11;
  *(undefined4 **)(param_1 + 0xd8) = puVar2;
  lVar1 = *(longlong *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar1 + 8);
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}

