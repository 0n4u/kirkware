/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0981d0
 * RVA: 0x4981D0
 * Ghidra symbol: FUN_1e5dd0981d0
 * Signature: undefined FUN_1e5dd0981d0(void)
 */

void FUN_1e5dd0981d0(undefined8 *param_1,undefined8 param_2)

{
  FUN_1e5dd087a70(param_1 + 0x14);
  FUN_1e5dd087a50(param_1[0xe],param_2);
  FUN_1e5dd087a50(param_1[0xd],param_2);
  FUN_1e5dd087a50(param_1[5],param_2);
  if ((code *)param_1[2] == (code *)0x0) {
    FUN_1e5dd087a50(*param_1,param_2);
  }
  else {
    (*(code *)param_1[2])();
  }
  FUN_1e5dd087a50(param_1,param_2);
  return;
}

