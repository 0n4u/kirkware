/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffdc90
 * RVA: 0x3FDC90
 * Ghidra symbol: FUN_1e5dcffdc90
 * Signature: undefined FUN_1e5dcffdc90(void)
 */

void FUN_1e5dcffdc90(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 *param_4)

{
  param_4[1] = param_3;
  *param_4 = param_1;
  if (param_1[3] == 0) {
    *param_1 = (longlong)param_4;
    param_4[2] = 0;
    *(undefined8 *)(*param_1 + 0x18) = 0;
    param_1[3] = param_1[3] + 1;
    param_1[1] = (longlong)param_4;
    return;
  }
  if (param_2 != 0) {
    param_4[3] = *(undefined8 *)(param_2 + 0x18);
    param_4[2] = param_2;
    if (*(longlong *)(param_2 + 0x18) != 0) {
      *(undefined8 **)(*(longlong *)(param_2 + 0x18) + 0x10) = param_4;
      *(undefined8 **)(param_2 + 0x18) = param_4;
      param_1[3] = param_1[3] + 1;
      return;
    }
    param_1[1] = (longlong)param_4;
    *(undefined8 **)(param_2 + 0x18) = param_4;
    param_1[3] = param_1[3] + 1;
    return;
  }
  param_4[3] = *param_1;
  param_4[2] = 0;
  *(undefined8 **)(*param_1 + 0x10) = param_4;
  param_1[3] = param_1[3] + 1;
  *param_1 = (longlong)param_4;
  return;
}

