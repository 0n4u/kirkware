/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd90ac0
 * RVA: 0x190AC0
 * Ghidra symbol: FUN_1e5dcd90ac0
 * Signature: undefined FUN_1e5dcd90ac0(void)
 */

void FUN_1e5dcd90ac0(undefined8 param_1,longlong param_2,longlong param_3)

{
  FUN_1e5dcc0f400(param_2,param_3);
  FUN_1e5dcc0f400(param_2 + 0x20,param_3 + 0x20);
  FUN_1e5dcc0f400(param_2 + 0x40,param_3 + 0x40);
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_3 + 0x60);
  FUN_1e5dcc0f400(param_2 + 0x68,param_3 + 0x68);
  return;
}

