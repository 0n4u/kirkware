/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfbc00
 * RVA: 0x1FBC00
 * Ghidra symbol: FUN_1e5dcdfbc00
 * Signature: undefined FUN_1e5dcdfbc00(void)
 */

void FUN_1e5dcdfbc00(longlong param_1,longlong param_2,float param_3,undefined8 param_4,uint param_5
                    ,longlong param_6,longlong param_7,undefined4 param_8,float *param_9)

{
  char *pcVar1;
  float fVar2;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if ((param_5 & 0xff000000) != 0) {
    if (param_7 == 0) {
      param_7 = -1;
      do {
        pcVar1 = (char *)(param_6 + 1 + param_7);
        param_7 = param_7 + 1;
      } while (*pcVar1 != '\0');
      param_7 = param_7 + param_6;
    }
    if (param_6 != param_7) {
      if (param_2 == 0) {
        param_2 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 8);
      }
      if (param_3 == 0.0) {
        param_3 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x10);
      }
      local_18 = *(undefined8 *)(param_1 + 0x88);
      uStack_10 = *(undefined8 *)(param_1 + 0x90);
      if (param_9 != (float *)0x0) {
        local_18._4_4_ = (float)((ulonglong)local_18 >> 0x20);
        if ((float)local_18 <= *param_9) {
          local_18._0_4_ = *param_9;
        }
        if (local_18._4_4_ <= param_9[1]) {
          local_18._4_4_ = param_9[1];
        }
        fVar2 = (float)uStack_10;
        if (param_9[2] <= (float)uStack_10) {
          fVar2 = param_9[2];
        }
        uStack_10._4_4_ = (float)((ulonglong)uStack_10 >> 0x20);
        if (param_9[3] <= uStack_10._4_4_) {
          uStack_10._4_4_ = param_9[3];
        }
        uStack_10 = CONCAT44(uStack_10._4_4_,fVar2);
      }
      FUN_1e5dcdff2d0(param_2,param_1,param_3,param_4,param_5,&local_18,param_6,param_7,param_8,
                      param_9 != (float *)0x0);
    }
  }
  return;
}

