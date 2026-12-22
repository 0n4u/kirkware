/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd037080
 * RVA: 0x437080
 * Ghidra symbol: FUN_1e5dd037080
 * Signature: undefined FUN_1e5dd037080(void)
 */

longlong FUN_1e5dd037080(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_1e5dd0c5a18(0,0,param_1,param_2,0,0);
  if (lVar1 != 0) {
    lVar2 = 0;
    if (lVar1 != -1) {
      lVar2 = lVar1;
    }
    return lVar2;
  }
  return 0;
}

