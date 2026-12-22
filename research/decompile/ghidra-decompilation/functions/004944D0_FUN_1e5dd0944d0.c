/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0944d0
 * RVA: 0x4944D0
 * Ghidra symbol: FUN_1e5dd0944d0
 * Signature: undefined FUN_1e5dd0944d0(void)
 */

undefined8 FUN_1e5dd0944d0(int *param_1)

{
  undefined8 uVar1;
  
  if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
    uVar1 = 0xffffffffffffffff;
    if (param_1[1] - 1U < 0x100) {
      uVar1 = 0x160;
    }
    return uVar1;
  }
  return 0xffffffffffffffff;
}

