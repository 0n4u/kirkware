/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fb390
 * RVA: 0x4FB390
 * Ghidra symbol: FUN_1e5dd0fb390
 * Signature: undefined FUN_1e5dd0fb390(void)
 */

undefined4 FUN_1e5dd0fb390(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  
  *param_4 = 0;
  if (*param_1 == 0) {
    return 0xffffff77;
  }
  if (*param_1 == 1) {
    uVar1 = FUN_1e5dd114320(param_1 + 2);
  }
  else {
    uVar1 = 0xffffff77;
  }
  if (*param_1 != 0) {
    if (*param_1 == 1) {
      FUN_1e5dd113fa0(param_1 + 2);
    }
    *param_1 = 0;
  }
  return uVar1;
}

