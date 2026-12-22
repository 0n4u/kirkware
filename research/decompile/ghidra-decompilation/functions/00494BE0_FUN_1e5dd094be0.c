/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd094be0
 * RVA: 0x494BE0
 * Ghidra symbol: FUN_1e5dd094be0
 * Signature: undefined FUN_1e5dd094be0(void)
 */

void FUN_1e5dd094be0(undefined8 *param_1,undefined8 param_2)

{
  FUN_1e5dd087a70(param_1 + 0xb);
  FUN_1e5dd087a50(*param_1,param_2);
  if ((code *)param_1[10] == (code *)0x0) {
    FUN_1e5dd087a50(param_1[6],param_2);
  }
  else {
    (*(code *)param_1[10])();
  }
  FUN_1e5dd087a50(param_1,param_2);
  return;
}

