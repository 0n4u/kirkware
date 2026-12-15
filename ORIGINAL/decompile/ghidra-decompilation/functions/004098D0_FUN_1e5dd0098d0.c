/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0098d0
 * RVA: 0x4098D0
 * Ghidra symbol: FUN_1e5dd0098d0
 * Signature: undefined FUN_1e5dd0098d0(void)
 */

longlong FUN_1e5dd0098d0(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = thunk_FUN_1e5dcfe86d0(param_4,param_1,param_2 * param_3);
  lVar2 = param_2 * param_3;
  if (iVar1 != 0) {
    lVar2 = 0;
  }
  return lVar2;
}

