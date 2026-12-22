/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd00db0
 * RVA: 0x100DB0
 * Ghidra symbol: FUN_1e5dcd00db0
 * Signature: undefined FUN_1e5dcd00db0(void)
 */

void FUN_1e5dcd00db0(longlong param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != *(undefined4 **)(param_1 + 0x10)) {
    *puVar1 = *param_2;
    *(undefined8 *)(puVar1 + 2) = 0;
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 0;
    *(undefined8 *)(puVar1 + 8) = 0;
    uVar2 = param_3[1];
    *(undefined8 *)(puVar1 + 2) = *param_3;
    *(undefined8 *)(puVar1 + 4) = uVar2;
    uVar2 = param_3[3];
    *(undefined8 *)(puVar1 + 6) = param_3[2];
    *(undefined8 *)(puVar1 + 8) = uVar2;
    *(undefined1 *)param_3 = 0;
    param_3[2] = 0;
    param_3[3] = 0xf;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x28;
    return;
  }
  FUN_1e5dcd0a7b0(param_1,puVar1,param_2,param_3);
  return;
}

