/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02590
 * RVA: 0x102590
 * Ghidra symbol: FUN_1e5dcd02590
 * Signature: undefined FUN_1e5dcd02590(void)
 */

void FUN_1e5dcd02590(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 != *(undefined8 **)(param_1 + 0x10)) {
    uVar2 = param_2[1];
    *puVar1 = *param_2;
    puVar1[1] = uVar2;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x10;
    return;
  }
  FUN_1e5dcd0ac80();
  return;
}

