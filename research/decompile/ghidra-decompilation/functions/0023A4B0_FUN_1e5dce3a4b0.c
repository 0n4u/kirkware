/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3a4b0
 * RVA: 0x23A4B0
 * Ghidra symbol: FUN_1e5dce3a4b0
 * Signature: undefined FUN_1e5dce3a4b0(void)
 */

void FUN_1e5dce3a4b0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (*(longlong *)(param_1 + 0x10) != *(longlong *)(param_1 + 0x18)) {
    FUN_1e5dcdfc560(param_2 + 0xa8,param_2,8);
    puVar1 = *(undefined8 **)(param_1 + 0x18);
    for (puVar2 = *(undefined8 **)(param_1 + 0x10); puVar2 != puVar1; puVar2 = puVar2 + 1) {
      FUN_1e5dce39ee0(*puVar2,param_2);
    }
  }
  return;
}

