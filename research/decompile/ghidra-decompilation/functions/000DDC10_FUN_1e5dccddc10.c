/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccddc10
 * RVA: 0xDDC10
 * Ghidra symbol: FUN_1e5dccddc10
 * Signature: undefined FUN_1e5dccddc10(void)
 */

void FUN_1e5dccddc10(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  if (*(longlong *)(param_1 + 0x10) == *(longlong *)(param_1 + 0x18)) {
    FUN_1e5dcd08fa0(param_1 + 8,*(longlong *)(param_1 + 0x10),param_2,param_3);
  }
  else {
    FUN_1e5dcd0e3f0();
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + 0x48;
  }
  FUN_1e5dcc10ce0(param_2);
  FUN_1e5dcc10ce0(param_3);
  return;
}

