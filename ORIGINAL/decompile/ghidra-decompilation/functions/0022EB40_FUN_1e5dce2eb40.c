/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2eb40
 * RVA: 0x22EB40
 * Ghidra symbol: FUN_1e5dce2eb40
 * Signature: undefined FUN_1e5dce2eb40(void)
 */

undefined8 FUN_1e5dce2eb40(longlong *param_1)

{
  longlong lVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((char)param_1[2] != '\0') {
    (**(code **)(*param_1 + 0x60))(param_1,&local_18);
    lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if ((((local_14 < *(float *)(lVar1 + 0x244)) &&
         (*(float *)(lVar1 + 0x23c) <= local_c && local_c != *(float *)(lVar1 + 0x23c))) &&
        (local_18 < *(float *)(lVar1 + 0x240))) &&
       (*(float *)(lVar1 + 0x238) <= local_10 && local_10 != *(float *)(lVar1 + 0x238))) {
      return 1;
    }
  }
  return 0;
}

