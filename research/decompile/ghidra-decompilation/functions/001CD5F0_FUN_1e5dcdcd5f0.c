/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcd5f0
 * RVA: 0x1CD5F0
 * Ghidra symbol: FUN_1e5dcdcd5f0
 * Signature: undefined FUN_1e5dcdcd5f0(void)
 */

undefined8 *
FUN_1e5dcdcd5f0(undefined8 *param_1,char *param_2,char *param_3,char param_4,undefined4 param_5)

{
  char *pcVar1;
  char *pcVar2;
  float local_res10;
  undefined4 uStackX_14;
  
  if (param_4 != '\0') {
    pcVar2 = &DAT_ffffffffffffffff;
    if (param_3 != (char *)0x0) {
      pcVar2 = param_3;
    }
    param_3 = param_2;
    if (param_2 < pcVar2) {
      while (*param_3 != '\0') {
        pcVar1 = param_3 + 1;
        if (((*param_3 == '#') && (*pcVar1 == '#')) || (param_3 = pcVar1, pcVar2 <= pcVar1)) break;
      }
    }
  }
  if (param_2 != param_3) {
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res10,
                    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,param_5,param_2,param_3,0);
    *param_1 = CONCAT44(uStackX_14,(float)(int)(local_res10 + 0.99999));
    return param_1;
  }
  *(undefined4 *)((longlong)param_1 + 4) = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80);
  *(undefined4 *)param_1 = 0;
  return param_1;
}

