/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6fc50
 * RVA: 0x26FC50
 * Ghidra symbol: FUN_1e5dce6fc50
 * Signature: undefined FUN_1e5dce6fc50(void)
 */

void FUN_1e5dce6fc50(longlong param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x28);
  if (puVar2 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0();
    puVar2 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -0x28);
  }
  puVar2[2] = param_2;
  *puVar2 = 1;
  uVar1 = param_3[1];
  *(undefined8 *)(puVar2 + 4) = *param_3;
  *(undefined8 *)(puVar2 + 6) = uVar1;
  *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(param_3 + 2);
  *(undefined4 **)(param_1 + 0xd8) = puVar2;
  return;
}

