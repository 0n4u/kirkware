/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2f1f0
 * RVA: 0x12F1F0
 * Ghidra symbol: FUN_1e5dcd2f1f0
 * Signature: undefined FUN_1e5dcd2f1f0(void)
 */

int FUN_1e5dcd2f1f0(longlong param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  
  pbVar1 = *(byte **)(param_1 + 0xc0);
  if (pbVar1 < *(byte **)(param_1 + 200)) {
    bVar3 = *pbVar1;
    pbVar1 = pbVar1 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar1;
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    bVar3 = 0;
  }
  else {
    FUN_1e5dcd2ef60();
    bVar3 = **(byte **)(param_1 + 0xc0);
    pbVar1 = *(byte **)(param_1 + 0xc0) + 1;
    *(byte **)(param_1 + 0xc0) = pbVar1;
  }
  if (*(byte **)(param_1 + 200) <= pbVar1) {
    if (*(int *)(param_1 + 0x30) == 0) {
      bVar2 = 0;
      goto LAB_1e5dcd2f27b;
    }
    FUN_1e5dcd2ef60(param_1,param_1);
    pbVar1 = *(byte **)(param_1 + 0xc0);
  }
  bVar2 = *pbVar1;
  *(byte **)(param_1 + 0xc0) = pbVar1 + 1;
LAB_1e5dcd2f27b:
  return (uint)bVar2 * 0x100 + (uint)bVar3;
}

