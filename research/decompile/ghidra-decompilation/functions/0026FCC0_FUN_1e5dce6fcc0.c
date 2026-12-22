/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6fcc0
 * RVA: 0x26FCC0
 * Ghidra symbol: FUN_1e5dce6fcc0
 * Signature: undefined FUN_1e5dce6fcc0(void)
 */

void FUN_1e5dce6fcc0(longlong param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x18);
  if (puVar1 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0();
    puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x18);
  }
  *(undefined8 *)(puVar1 + 4) = *(undefined8 *)(param_1 + 0x28);
  *puVar1 = 4;
  *(undefined8 *)(puVar1 + 2) = param_2;
  *(undefined4 **)(param_1 + 0xd8) = puVar1;
  return;
}

