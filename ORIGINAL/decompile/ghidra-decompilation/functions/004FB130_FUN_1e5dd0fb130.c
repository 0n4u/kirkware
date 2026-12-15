/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fb130
 * RVA: 0x4FB130
 * Ghidra symbol: FUN_1e5dd0fb130
 * Signature: undefined FUN_1e5dd0fb130(void)
 */

undefined8 FUN_1e5dd0fb130(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    return 0;
  }
  if (*param_1 != 1) {
    *param_1 = 0;
    return 0xffffff77;
  }
  uVar1 = FUN_1e5dd113fa0(param_1 + 2);
  *param_1 = 0;
  return uVar1;
}

