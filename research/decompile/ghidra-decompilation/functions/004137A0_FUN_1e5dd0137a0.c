/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0137a0
 * RVA: 0x4137A0
 * Ghidra symbol: FUN_1e5dd0137a0
 * Signature: undefined FUN_1e5dd0137a0(void)
 */

void FUN_1e5dd0137a0(longlong param_1,undefined8 param_2)

{
  if ((param_1 == 0) || (*(longlong *)(param_1 + 0xf8) == 0)) {
    FUN_1e5dd0360e0(param_2);
    if (param_1 == 0) {
      return;
    }
  }
  else {
    FUN_1e5dcff7940(param_1,3,2);
    FUN_1e5dd0360e0(param_2);
  }
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    FUN_1e5dcff7980(param_1,3);
  }
  return;
}

