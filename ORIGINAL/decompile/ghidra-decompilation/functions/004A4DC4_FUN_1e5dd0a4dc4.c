/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a4dc4
 * RVA: 0x4A4DC4
 * Ghidra symbol: FUN_1e5dd0a4dc4
 * Signature: undefined FUN_1e5dd0a4dc4(void)
 */

undefined8 *
FUN_1e5dd0a4dc4(undefined8 param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined8 param_5,undefined8 param_6,undefined4 *param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 local_res10 [6];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  local_38 = *param_4;
  uStack_34 = param_4[1];
  uStack_30 = param_4[2];
  uStack_2c = param_4[3];
  local_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  uStack_1c = param_3[3];
  puVar3 = (undefined8 *)
           FUN_1e5dd0a4f64(local_38,local_18,&local_28,&local_38,param_5,param_6,local_res10);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  *param_7 = local_res10[0];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}

