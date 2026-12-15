/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6e180
 * RVA: 0x26E180
 * Ghidra symbol: FUN_1e5dce6e180
 * Signature: undefined FUN_1e5dce6e180(void)
 */

undefined8 FUN_1e5dce6e180(longlong param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  
  uVar1 = *(undefined1 *)(param_1 + 0x78);
  puVar3 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x10);
  if (puVar3 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0();
    puVar3 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x10);
  }
  *puVar3 = 0x12;
  *(undefined1 *)(puVar3 + 2) = uVar1;
  *(undefined4 **)(param_1 + 0xd8) = puVar3;
  *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)(*(longlong *)(param_1 + 0x58) + 0x10);
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8);
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}

