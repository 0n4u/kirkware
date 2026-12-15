/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6fe50
 * RVA: 0x26FE50
 * Ghidra symbol: FUN_1e5dce6fe50
 * Signature: undefined FUN_1e5dce6fe50(void)
 */

void FUN_1e5dce6fe50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined4 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) - 0x20);
  if (puVar1 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0();
    puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) - 0x20);
  }
  *(undefined8 *)(puVar1 + 2) = param_2;
  *(undefined8 *)(puVar1 + 4) = param_3;
  *puVar1 = param_5;
  *(undefined8 *)(puVar1 + 6) = param_4;
  *(undefined4 **)(param_1 + 0xd8) = puVar1;
  return;
}

