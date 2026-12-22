/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002350
 * RVA: 0x402350
 * Ghidra symbol: FUN_1e5dd002350
 * Signature: undefined FUN_1e5dd002350(void)
 */

void FUN_1e5dd002350(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(longlong *)(param_1 + 8) = param_2;
  do {
    *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    puVar1 = (undefined8 *)(param_2 + 8);
    param_2 = *(longlong *)(param_2 + 8);
  } while (param_2 != 0);
  *puVar1 = uVar2;
  return;
}

