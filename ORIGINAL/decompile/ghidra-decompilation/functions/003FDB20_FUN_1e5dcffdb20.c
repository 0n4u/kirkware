/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffdb20
 * RVA: 0x3FDB20
 * Ghidra symbol: FUN_1e5dcffdb20
 * Signature: undefined FUN_1e5dcffdb20(void)
 */

void FUN_1e5dcffdb20(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  lVar1 = param_1[1];
  param_3[1] = param_2;
  *param_3 = param_1;
  if (param_1[3] == 0) {
    *param_1 = (longlong)param_3;
    param_3[2] = 0;
    *(undefined8 *)(*param_1 + 0x18) = 0;
    param_1[3] = param_1[3] + 1;
    param_1[1] = (longlong)param_3;
    return;
  }
  if (lVar1 != 0) {
    param_3[3] = *(undefined8 *)(lVar1 + 0x18);
    param_3[2] = lVar1;
    if (*(longlong *)(lVar1 + 0x18) != 0) {
      *(undefined8 **)(*(longlong *)(lVar1 + 0x18) + 0x10) = param_3;
      *(undefined8 **)(lVar1 + 0x18) = param_3;
      param_1[3] = param_1[3] + 1;
      return;
    }
    param_1[1] = (longlong)param_3;
    *(undefined8 **)(lVar1 + 0x18) = param_3;
    param_1[3] = param_1[3] + 1;
    return;
  }
  param_3[3] = *param_1;
  param_3[2] = 0;
  *(undefined8 **)(*param_1 + 0x10) = param_3;
  param_1[3] = param_1[3] + 1;
  *param_1 = (longlong)param_3;
  return;
}

