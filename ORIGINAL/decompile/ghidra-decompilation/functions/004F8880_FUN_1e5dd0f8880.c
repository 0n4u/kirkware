/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f8880
 * RVA: 0x4F8880
 * Ghidra symbol: FUN_1e5dd0f8880
 * Signature: undefined FUN_1e5dd0f8880(void)
 */

bool FUN_1e5dd0f8880(longlong param_1,longlong *param_2,undefined2 param_3,longlong param_4,
                    longlong param_5)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(param_1 + 0x30))
                    (*(undefined8 *)(param_1 + 0x40),(param_4 + 0x17a) * param_5 * 4);
  *param_2 = lVar1;
  *(undefined2 *)(param_2 + 2) = param_3;
  *(short *)((longlong)param_2 + 0x12) = (short)param_4;
  *(short *)((longlong)param_2 + 0x14) = (short)param_5;
  param_2[1] = lVar1 + param_5 * 8;
  return lVar1 != 0;
}

