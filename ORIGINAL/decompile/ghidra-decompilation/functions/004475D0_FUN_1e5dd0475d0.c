/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0475d0
 * RVA: 0x4475D0
 * Ghidra symbol: FUN_1e5dd0475d0
 * Signature: undefined FUN_1e5dd0475d0(void)
 */

void FUN_1e5dd0475d0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if (((param_1 != 0) && (param_2 != (longlong *)0x0)) && (lVar1 = *param_2, lVar1 != 0)) {
    *param_2 = 0;
    FUN_1e5dd047630(param_1,lVar1,0xffff,0xffffffff);
    FUN_1e5dd16b110(lVar1,0,0x170);
    FUN_1e5dd04de40(param_1,lVar1);
  }
  return;
}

