/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce18560
 * RVA: 0x218560
 * Ghidra symbol: FUN_1e5dce18560
 * Signature: undefined FUN_1e5dce18560(void)
 */

void FUN_1e5dce18560(undefined4 *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x5df4) == *(int *)(DAT_1e5dd3ea8c8 + 0x5df0)) {
    local_28 = *param_1;
    local_24 = param_1[1];
    local_20 = param_1[2];
    local_1c = 0;
    lVar2 = DAT_1e5dd3ea8c8;
    iVar1 = FUN_1e5dcdc7170(&local_28);
    if (*(int *)(lVar2 + 0x5e00) == iVar1) {
      if ((*param_3 == 0.0) || ((*param_2 == 0.0 && (*(float *)(lVar2 + 0x5df8) == 1.0)))) {
        *param_2 = *(float *)(lVar2 + 0x5df8);
      }
      if (*param_4 == 0.0) {
        *param_3 = *(float *)(lVar2 + 0x5dfc);
      }
    }
  }
  return;
}

