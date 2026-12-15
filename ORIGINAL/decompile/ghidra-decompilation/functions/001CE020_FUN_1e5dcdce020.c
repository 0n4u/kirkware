/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdce020
 * RVA: 0x1CE020
 * Ghidra symbol: FUN_1e5dcdce020
 * Signature: undefined FUN_1e5dcdce020(void)
 */

void FUN_1e5dcdce020(longlong param_1,longlong param_2)

{
  short sVar1;
  float fVar2;
  float fVar3;
  
  sVar1 = *(short *)(param_2 + 4);
  *(float *)(param_1 + 0x24) = (float)(int)*(short *)(param_2 + 6);
  *(float *)(param_1 + 0x20) = (float)(int)sVar1;
  if ((0 < *(short *)(param_2 + 8)) && (0 < *(short *)(param_2 + 10))) {
    fVar3 = (float)(int)*(short *)(param_2 + 8);
    fVar2 = (float)(int)*(short *)(param_2 + 10);
    *(float *)(param_1 + 0x30) = fVar3;
    *(float *)(param_1 + 0x34) = fVar2;
    *(float *)(param_1 + 0x28) = fVar3;
    *(float *)(param_1 + 0x2c) = fVar2;
  }
  *(undefined1 *)(param_1 + 0xb9) = *(undefined1 *)(param_2 + 0xc);
  return;
}

