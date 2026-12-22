/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04df60
 * RVA: 0x44DF60
 * Ghidra symbol: FUN_1e5dd04df60
 * Signature: undefined FUN_1e5dd04df60(void)
 */

longlong FUN_1e5dd04df60(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    if (param_2 != 0) {
      if (*(code **)(param_1 + 0x410) == (code *)0x0) {
        lVar1 = _malloc_base(param_2);
      }
      else {
        lVar1 = (**(code **)(param_1 + 0x410))();
      }
      if (lVar1 != 0) {
        return lVar1;
      }
    }
    FUN_1e5dd045270(param_1,"Out of memory");
  }
  return 0;
}

