/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf99fd0
 * RVA: 0x399FD0
 * Ghidra symbol: FUN_1e5dcf99fd0
 * Signature: undefined FUN_1e5dcf99fd0(void)
 */

void FUN_1e5dcf99fd0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(param_2 + 0x68))(param_2,0,0,0);
  *(undefined4 *)(param_1 + 0x2f0) = uVar1;
  return;
}

