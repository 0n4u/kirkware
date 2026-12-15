/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc4330
 * RVA: 0x1C4330
 * Ghidra symbol: FUN_1e5dcdc4330
 * Signature: undefined FUN_1e5dcdc4330(void)
 */

longlong FUN_1e5dcdc4330(undefined8 *param_1,undefined1 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  plVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  if (*plVar1 == 0) {
    return -1;
  }
  lVar2 = *plVar1 + -1;
  lVar3 = -1;
  if (lVar2 != -1) {
    lVar3 = lVar2;
  }
  lVar4 = lVar3 + 1 + (longlong)param_1;
  lVar2 = thunk_FUN_1e5dd09e520(param_1,lVar4,param_2);
  lVar3 = -1;
  if (lVar2 != lVar4) {
    lVar3 = lVar2 - (longlong)param_1;
  }
  return lVar3;
}

