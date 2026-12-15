/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc063d0
 * RVA: 0x63D0
 * Ghidra symbol: FUN_1e5dcc063d0
 * Signature: undefined FUN_1e5dcc063d0(void)
 */

float FUN_1e5dcc063d0(undefined8 param_1,undefined8 param_2)

{
  float fVar1;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  local_38 = 0;
  local_30 = 0.0;
  local_48 = 0;
  local_40 = 0.0;
  local_18 = 0;
  local_10 = 0;
  local_28 = 0;
  local_20 = 0;
  FUN_1e5dcc06020(param_1,&local_48,&local_18,&local_28);
  FUN_1e5dcc06020(param_2,&local_38,&local_18,&local_28);
  fVar1 = (float)FUN_1e5dd166180((local_48._4_4_ * local_38._4_4_ +
                                  (float)local_48 * (float)local_38 + local_40 * local_30) /
                                 (local_48._4_4_ * local_48._4_4_ +
                                  (float)local_48 * (float)local_48 + local_40 * local_40));
  return fVar1 * 57.295776;
}

