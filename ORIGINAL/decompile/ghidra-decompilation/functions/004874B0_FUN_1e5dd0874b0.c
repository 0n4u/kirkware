/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0874b0
 * RVA: 0x4874B0
 * Ghidra symbol: FUN_1e5dd0874b0
 * Signature: undefined FUN_1e5dd0874b0(void)
 */

longlong FUN_1e5dd0874b0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 1;
  if (param_1 != 0) {
    lVar2 = param_1;
  }
  if ((param_2 != (undefined8 *)0x0) && ((code *)*param_2 != (code *)0x0)) {
    lVar1 = (*(code *)*param_2)(param_2[2],1,lVar2);
    if (lVar1 != 0) {
      FUN_1e5dd16b110(lVar1,0,lVar2);
    }
    return lVar1;
  }
  lVar2 = _calloc_base(1,lVar2);
  return lVar2;
}

