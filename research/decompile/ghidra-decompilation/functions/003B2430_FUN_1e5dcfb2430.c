/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb2430
 * RVA: 0x3B2430
 * Ghidra symbol: FUN_1e5dcfb2430
 * Signature: undefined FUN_1e5dcfb2430(void)
 */

void FUN_1e5dcfb2430(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = param_1[6];
  if (*(int *)(param_1 + 3) == -0x21524111) {
    FUN_1e5dcf7cd10(uVar1,*param_1);
    *param_1 = 0;
    FUN_1e5dcf7cd10(uVar1,param_1[4]);
    param_1[4] = 0;
    FUN_1e5dcf7cd10(uVar1,param_1[5]);
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 3) = 0;
  }
  return;
}

