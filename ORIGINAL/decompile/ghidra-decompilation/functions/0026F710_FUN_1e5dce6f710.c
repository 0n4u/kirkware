/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6f710
 * RVA: 0x26F710
 * Ghidra symbol: FUN_1e5dce6f710
 * Signature: undefined FUN_1e5dce6f710(void)
 */

void FUN_1e5dce6f710(longlong param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != *(undefined4 **)(param_1 + 0x10)) {
    *puVar1 = *param_2;
    *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(param_2 + 2);
    FUN_1e5dce7aab0(puVar1 + 4,param_2 + 4);
    *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(puVar1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x70;
    return;
  }
  FUN_1e5dce73d70(param_1,puVar1,param_2);
  return;
}

