/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087af0
 * RVA: 0x487AF0
 * Ghidra symbol: FUN_1e5dd087af0
 * Signature: undefined FUN_1e5dd087af0(void)
 */

undefined8 FUN_1e5dd087af0(undefined8 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if ((param_3[1] != param_1[2]) && (param_1[2] != 0)) {
    if ((code *)param_1[4] == (code *)0x0) {
      if ((param_2 == 0) || (*(code **)(param_2 + 8) == (code *)0x0)) {
        thunk_FUN_1e5dd0e06e0();
      }
      else {
        (**(code **)(param_2 + 8))(*(undefined8 *)(param_2 + 0x10),*param_1);
      }
    }
    else {
      (*(code *)param_1[4])();
    }
    *param_1 = 0;
    param_1[1] = 0xffffffffffffffff;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  param_1[2] = param_3[1];
  param_1[1] = *param_3;
  if ((code *)param_3[1] != (code *)0x0) {
    uVar1 = (*(code *)param_3[1])(param_1,param_2,param_3);
  }
  return uVar1;
}

