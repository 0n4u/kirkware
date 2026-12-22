/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7c4a0
 * RVA: 0x37C4A0
 * Ghidra symbol: FUN_1e5dcf7c4a0
 * Signature: undefined FUN_1e5dcf7c4a0(void)
 */

void FUN_1e5dcf7c4a0(longlong param_1,undefined8 param_2)

{
  uint *puVar1;
  
  if ((*(longlong *)(param_1 + 0xf0) != 0) &&
     ((*(byte *)(*(longlong *)(param_1 + 0xf0) + 8) & 1) != 0)) {
    if (*(longlong *)(param_1 + 0x78) != 0) {
      (**(code **)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x98) + 0x10))();
    }
    *(undefined8 *)(param_1 + 0x78) = 0;
    puVar1 = (uint *)(*(longlong *)(param_1 + 0xf0) + 8);
    *puVar1 = *puVar1 & 0xfffffffe;
    *(undefined8 *)(param_1 + 0x78) = param_2;
    return;
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x78) = param_2;
  return;
}

