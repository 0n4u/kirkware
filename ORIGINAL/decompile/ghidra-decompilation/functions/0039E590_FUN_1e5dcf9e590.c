/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9e590
 * RVA: 0x39E590
 * Ghidra symbol: FUN_1e5dcf9e590
 * Signature: undefined FUN_1e5dcf9e590(void)
 */

void FUN_1e5dcf9e590(longlong param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    if (*(longlong *)(param_1 + 0x2d0) != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x18))();
    }
    if (*(longlong *)(param_1 + 1000) != 0) {
      FUN_1e5dcfa04e0();
      FUN_1e5dcf7cd10(uVar1,*(undefined8 *)(param_1 + 1000));
      *(undefined8 *)(param_1 + 1000) = 0;
    }
    if (*(longlong *)(param_1 + 0x2e0) != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x2e0) + 0x90))(param_1);
    }
    *(undefined8 *)(param_1 + 0x410) = 0;
  }
  return;
}

