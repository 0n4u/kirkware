/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd811bff
 * RVA: 0xC11BFF
 * Ghidra symbol: FUN_1e5dd811bff
 * Signature: undefined FUN_1e5dd811bff(void)
 */

void FUN_1e5dd811bff(undefined8 param_1)

{
  ulonglong in_R10;
  ulonglong uVar1;
  undefined8 uStackX_8;
  
  if ((POPCOUNT(~in_R10 >> 2 & 0xff) & 1U) == 0) {
    FUN_1e5dd811af9();
    return;
  }
  uVar1 = -~(~in_R10 >> 2);
  if (uVar1 == 0) {
    FUN_1e5dd811b5f();
    return;
  }
  FUN_1e5dd811a42(param_1,uStackX_8 + (uVar1 ^ 0x4dc7cf68));
  return;
}

