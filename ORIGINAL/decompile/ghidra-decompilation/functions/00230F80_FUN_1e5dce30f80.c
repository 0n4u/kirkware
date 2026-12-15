/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce30f80
 * RVA: 0x230F80
 * Ghidra symbol: FUN_1e5dce30f80
 * Signature: undefined FUN_1e5dce30f80(void)
 */

bool FUN_1e5dce30f80(longlong param_1,float *param_2,float param_3)

{
  longlong lVar1;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [24];
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_1e5dce31250(param_1,&local_48);
    if (0.0 < param_3) {
      local_48 = local_48 - param_3;
      local_44 = local_44 - param_3;
      local_40 = local_40 + param_3;
      local_3c = local_3c + param_3;
    }
    if ((((local_48 <= *param_2) && (local_44 <= param_2[1])) && (*param_2 < local_40)) &&
       (param_2[1] < local_3c)) {
      FUN_1e5dce30e20(param_1,local_38);
      lVar1 = FUN_1e5dce2d510(&local_48,param_2,local_38,local_30,local_28,local_20);
      return *(float *)(lVar1 + 0xc) <= param_3 + *(float *)(param_1 + 0x38);
    }
  }
  return false;
}

