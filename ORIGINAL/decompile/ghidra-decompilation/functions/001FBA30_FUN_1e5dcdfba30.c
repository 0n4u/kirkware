/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfba30
 * RVA: 0x1FBA30
 * Ghidra symbol: FUN_1e5dcdfba30
 * Signature: undefined FUN_1e5dcdfba30(void)
 */

void FUN_1e5dcdfba30(longlong param_1,undefined8 param_2,float param_3,uint param_4,int param_5)

{
  undefined8 in_R8;
  float fVar1;
  
  if (((param_4 & 0xff000000) != 0) && (0.5 <= param_3)) {
    if (param_5 < 1) {
      FUN_1e5dcdf8fb0(param_1,param_2,in_R8,0,0x30);
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
    }
    else {
      if (param_5 < 3) {
        param_5 = 3;
      }
      else if (0x200 < param_5) {
        param_5 = 0x200;
      }
      fVar1 = (((float)param_5 - 1.0) * 6.2831855) / (float)param_5;
      FUN_1e5dcdf93d0(param_1,fVar1,in_R8,0,fVar1,param_5 + -1);
    }
    FUN_1e5dcdf8a20(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_4)
    ;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

