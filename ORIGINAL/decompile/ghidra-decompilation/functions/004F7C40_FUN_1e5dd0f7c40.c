/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f7c40
 * RVA: 0x4F7C40
 * Ghidra symbol: FUN_1e5dd0f7c40
 * Signature: undefined FUN_1e5dd0f7c40(void)
 */

undefined8 FUN_1e5dd0f7c40(longlong param_1,int param_2,longlong param_3)

{
  *(longlong *)(param_1 + 0x2e8) = *(longlong *)(param_1 + 0x2e8) + param_3;
  *(int *)(param_1 + 0x80) = param_2;
  if ((*(longlong *)(param_1 + 0x50) != 0) &&
     (*(longlong *)(param_1 + 0x18) == *(longlong *)(param_1 + 0x28))) {
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 == 2) {
    return 2;
  }
  if (param_2 != 3) {
    return 0;
  }
  return 3;
}

