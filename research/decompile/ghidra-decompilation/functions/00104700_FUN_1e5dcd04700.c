/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04700
 * RVA: 0x104700
 * Ghidra symbol: FUN_1e5dcd04700
 * Signature: undefined FUN_1e5dcd04700(void)
 */

longlong FUN_1e5dcd04700(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x20) == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    (**(code **)(*(longlong *)(param_1 + 0x18) + 0x10))();
    *(undefined8 *)(param_2 + 0x20) = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined ***)(param_2 + 0x30) = &PTR_FUN_1e5dd266df0;
  return param_1;
}

