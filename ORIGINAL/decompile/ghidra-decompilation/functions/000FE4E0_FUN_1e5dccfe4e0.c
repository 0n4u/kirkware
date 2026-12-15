/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfe4e0
 * RVA: 0xFE4E0
 * Ghidra symbol: FUN_1e5dccfe4e0
 * Signature: undefined FUN_1e5dccfe4e0(void)
 */

undefined8 FUN_1e5dccfe4e0(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined8 local_38;
  undefined8 *puStack_30;
  undefined8 local_28 [2];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_38 = CONCAT44(local_38._4_4_,*param_3);
  puStack_30 = local_28;
  local_28[0] = local_38;
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  local_38 = 2;
  FUN_1e5dcf74090(local_18,&local_18,&local_38);
  return param_1;
}

