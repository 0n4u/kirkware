/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2ec20
 * RVA: 0x22EC20
 * Ghidra symbol: FUN_1e5dce2ec20
 * Signature: undefined FUN_1e5dce2ec20(void)
 */

undefined8 FUN_1e5dce2ec20(longlong *param_1,float *param_2,float param_3)

{
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  if ((char)param_1[2] != '\0') {
    (**(code **)(*param_1 + 0x60))(param_1,&local_28);
    if (0.0 < param_3) {
      local_28 = local_28 - param_3;
      local_24 = local_24 - param_3;
      local_20 = local_20 + param_3;
      local_1c = local_1c + param_3;
    }
    if ((((local_28 <= *param_2) && (local_24 <= param_2[1])) && (*param_2 < local_20)) &&
       (param_2[1] < local_1c)) {
      return 1;
    }
  }
  return 0;
}

