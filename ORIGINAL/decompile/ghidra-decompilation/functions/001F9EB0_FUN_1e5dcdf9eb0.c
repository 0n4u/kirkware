/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf9eb0
 * RVA: 0x1F9EB0
 * Ghidra symbol: FUN_1e5dcdf9eb0
 * Signature: undefined FUN_1e5dcdf9eb0(void)
 */

void FUN_1e5dcdf9eb0(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5,
                    undefined4 param_6,undefined4 param_7)

{
  float *pfVar1;
  float *pfVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((param_4 & 0xff000000) != 0) {
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
      local_10 = *param_3 - 0.49;
      local_c = param_3[1] - 0.49;
      pfVar2 = &local_10;
      pfVar1 = &local_18;
      local_18 = *param_2 + 0.5;
      local_14 = param_2[1] + 0.5;
    }
    else {
      pfVar2 = &local_18;
      pfVar1 = &local_10;
      local_18 = *param_3 - 0.5;
      local_14 = param_3[1] - 0.5;
      local_10 = *param_2 + 0.5;
      local_c = param_2[1] + 0.5;
    }
    FUN_1e5dcdf9a50(0x3f000000,pfVar1,pfVar2,param_5,param_6);
    FUN_1e5dcdf7b00(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_4,
                    1,param_7);
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

