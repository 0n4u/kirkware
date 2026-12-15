/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce83d20
 * RVA: 0x283D20
 * Ghidra symbol: FUN_1e5dce83d20
 * Signature: undefined FUN_1e5dce83d20(void)
 */

longlong * FUN_1e5dce83d20(undefined8 param_1,ulonglong param_2,longlong param_3,longlong *param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = *(undefined8 **)(param_3 + 8);
  DAT_1e5dd76b190 = DAT_1e5dd76b190 + 1;
  *param_4 = param_3;
  param_4[1] = (longlong)puVar1;
  *puVar1 = param_4;
  *(longlong **)(param_3 + 8) = param_4;
  plVar2 = (longlong *)((param_2 & DAT_1e5dd76b1b0) * 0x10 + DAT_1e5dd76b198);
  if (*plVar2 == DAT_1e5dd76b188) {
    *plVar2 = (longlong)param_4;
    plVar2[1] = (longlong)param_4;
    return param_4;
  }
  if (*plVar2 == param_3) {
    *plVar2 = (longlong)param_4;
    return param_4;
  }
  if ((undefined8 *)plVar2[1] == puVar1) {
    plVar2[1] = (longlong)param_4;
  }
  return param_4;
}

