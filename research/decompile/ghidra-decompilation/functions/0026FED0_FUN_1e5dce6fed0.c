/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6fed0
 * RVA: 0x26FED0
 * Ghidra symbol: FUN_1e5dce6fed0
 * Signature: undefined FUN_1e5dce6fed0(void)
 */

void FUN_1e5dce6fed0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0xb8);
  if (puVar1 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0();
    puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0xb8);
  }
  *puVar1 = 0xe;
  puVar1[2] = param_2;
  *(undefined8 *)(puVar1 + 4) = param_3;
  FUN_1e5dce7aab0(puVar1 + 6,param_4);
  FUN_1e5dce7aab0(puVar1 + 0x1a,param_5);
  *(undefined4 **)(param_1 + 0xd8) = puVar1;
  return;
}

