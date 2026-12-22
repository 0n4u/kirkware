/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd114a30
 * RVA: 0x514A30
 * Ghidra symbol: FUN_1e5dd114a30
 * Signature: undefined FUN_1e5dd114a30(void)
 */

undefined8 FUN_1e5dd114a30(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    return 0xffffff77;
  }
  uVar1 = FUN_1e5dd114f50();
  if ((int)uVar1 == 0) {
    *param_4 = param_3;
  }
  return uVar1;
}

