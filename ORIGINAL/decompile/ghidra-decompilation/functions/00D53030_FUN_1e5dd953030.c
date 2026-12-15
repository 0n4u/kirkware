/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953030
 * RVA: 0xD53030
 * Ghidra symbol: FUN_1e5dd953030
 * Signature: undefined FUN_1e5dd953030(void)
 */

void FUN_1e5dd953030(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 unaff_retaddr;
  
  uVar1 = param_3 - 0x2b80862aU ^ 0x7f5fe59f;
  if ((POPCOUNT(uVar1 & 0xff) & 1U) != 0) {
    FUN_1e5dd9534d0();
    return;
  }
  if (!SBORROW8(uVar1,0x33ed2294)) {
    FUN_1e5dd952ab1();
    return;
  }
  FUN_1e5dd9532c4(param_1,param_2,unaff_retaddr);
  return;
}

