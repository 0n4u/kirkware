/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf76640
 * RVA: 0x376640
 * Ghidra symbol: FUN_1e5dcf76640
 * Signature: undefined FUN_1e5dcf76640(void)
 */

void FUN_1e5dcf76640(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((param_1 != (undefined8 *)0x0) && (param_2 != (longlong *)0x0)) {
    lVar1 = param_1[1];
    param_2[1] = 0;
    *param_2 = lVar1;
    if (lVar1 != 0) {
      *(longlong **)(lVar1 + 8) = param_2;
      param_1[1] = param_2;
      return;
    }
    *param_1 = param_2;
    param_1[1] = param_2;
  }
  return;
}

