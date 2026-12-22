/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfbd20
 * RVA: 0x1FBD20
 * Ghidra symbol: FUN_1e5dcdfbd20
 * Signature: undefined FUN_1e5dcdfbd20(void)
 */

void FUN_1e5dcdfbd20(longlong param_1,undefined8 param_2,uint param_3,longlong param_4,
                    longlong param_5)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((param_3 & 0xff000000) != 0) {
    if (param_5 == 0) {
      param_5 = -1;
      do {
        param_5 = param_5 + 1;
      } while (*(char *)(param_4 + param_5) != '\0');
      param_5 = param_5 + param_4;
    }
    if (param_4 != param_5) {
      local_18 = *(undefined4 *)(param_1 + 0x88);
      uStack_14 = *(undefined4 *)(param_1 + 0x8c);
      uStack_10 = *(undefined4 *)(param_1 + 0x90);
      uStack_c = *(undefined4 *)(param_1 + 0x94);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(param_1 + 0x38) + 8),param_1,
                      *(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x10),param_2,param_3,
                      &local_18,param_4,param_5,0,0);
    }
  }
  return;
}

