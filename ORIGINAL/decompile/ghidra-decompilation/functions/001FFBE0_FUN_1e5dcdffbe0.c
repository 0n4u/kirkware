/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdffbe0
 * RVA: 0x1FFBE0
 * Ghidra symbol: FUN_1e5dcdffbe0
 * Signature: undefined FUN_1e5dcdffbe0(void)
 */

void FUN_1e5dcdffbe0(longlong param_1,undefined8 param_2,uint param_3)

{
  float fVar1;
  undefined8 local_18 [2];
  
  if (((param_3 & 0xff000000) != 0) &&
     (fVar1 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x10) * 0.2, 0.5 <= fVar1)) {
    local_18[0] = param_2;
    FUN_1e5dcdf9250(0x40afede0,local_18,fVar1,0,0x40afede0,7);
    FUN_1e5dcdf8a20(param_1,*(undefined8 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x78),param_3)
    ;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return;
}

