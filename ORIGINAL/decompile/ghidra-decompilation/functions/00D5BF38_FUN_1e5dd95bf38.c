/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95bf38
 * RVA: 0xD5BF38
 * Ghidra symbol: FUN_1e5dd95bf38
 * Signature: undefined FUN_1e5dd95bf38(void)
 */

void FUN_1e5dd95bf38(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 unaff_retaddr;
  undefined8 uStackX_8;
  
  puVar1 = (undefined8 *)(uStackX_8 + param_3 + -0x7fffc771);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 0x5d3e31cb;
    FUN_1e5dd95bc68();
    return;
  }
  FUN_1e5dd95b653(0,param_2,unaff_retaddr,0x47736690);
  return;
}

