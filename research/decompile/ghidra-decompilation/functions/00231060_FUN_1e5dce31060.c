/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce31060
 * RVA: 0x231060
 * Ghidra symbol: FUN_1e5dce31060
 * Signature: undefined FUN_1e5dce31060(void)
 */

undefined8 FUN_1e5dce31060(longlong param_1,float *param_2,char param_3)

{
  int *piVar1;
  undefined8 uVar2;
  float local_res8;
  float local_resc;
  float local_res20;
  float local_res24;
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined8 local_78;
  float local_70;
  float local_6c;
  undefined8 local_68 [5];
  undefined1 local_40 [40];
  
  if (*(char *)(param_1 + 0x10) == '\0') {
LAB_1e5dce3122d:
    uVar2 = 0;
  }
  else {
    FUN_1e5dce31250(param_1,&local_78);
    if (((((float)local_78 < *param_2) || (local_78._4_4_ < param_2[1])) || (param_2[2] < local_70))
       || (param_2[3] < local_6c)) {
      if (((param_3 == '\0') || (param_2[3] <= local_78._4_4_)) ||
         ((local_6c < param_2[1] || local_6c == param_2[1] ||
          ((param_2[2] <= (float)local_78 || (local_70 <= *param_2)))))) goto LAB_1e5dce3122d;
      FUN_1e5dce30e20(param_1,local_98);
      local_78 = *(undefined8 *)param_2;
      local_res8 = param_2[2];
      local_68[0] = *(undefined8 *)(param_2 + 2);
      local_resc = param_2[1];
      local_res20 = *param_2;
      local_res24 = param_2[3];
      piVar1 = (int *)FUN_1e5dce2dd10(local_40,local_98,local_90,local_88,local_80,&local_78,
                                      &local_res8);
      if (*piVar1 < 1) {
        piVar1 = (int *)FUN_1e5dce2dd10(local_40,local_98,local_90,local_88,local_80,&local_res8,
                                        local_68);
        if (*piVar1 < 1) {
          piVar1 = (int *)FUN_1e5dce2dd10(local_40,local_98,local_90,local_88,local_80,local_68,
                                          &local_res20);
          if (*piVar1 < 1) {
            piVar1 = (int *)FUN_1e5dce2dd10(local_40,local_98,local_90,local_88,local_80,
                                            &local_res20,&local_78);
            if (*piVar1 < 1) goto LAB_1e5dce3122d;
          }
        }
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

