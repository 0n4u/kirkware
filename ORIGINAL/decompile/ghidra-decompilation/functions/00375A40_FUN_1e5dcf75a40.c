/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf75a40
 * RVA: 0x375A40
 * Ghidra symbol: FUN_1e5dcf75a40
 * Signature: undefined FUN_1e5dcf75a40(void)
 */

uint FUN_1e5dcf75a40(longlong param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0x88) != 0)) {
    uVar1 = (**(code **)(*(longlong *)(*(longlong *)(param_1 + 0x88) + 0x10) + 0x18))();
    if (*(uint *)(param_1 + 0x10) <= uVar1) {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0;
}

