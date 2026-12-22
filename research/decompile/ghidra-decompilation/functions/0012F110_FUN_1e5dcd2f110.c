/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2f110
 * RVA: 0x12F110
 * Ghidra symbol: FUN_1e5dcd2f110
 * Signature: undefined FUN_1e5dcd2f110(void)
 */

int FUN_1e5dcd2f110(longlong param_1)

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
      goto LAB_1e5dcd2f19b;
    }
    FUN_1e5dcd2ef60(param_1,param_1);
    pbVar1 = *(byte **)(param_1 + 0xc0);
  }
  bVar2 = *pbVar1;
  *(byte **)(param_1 + 0xc0) = pbVar1 + 1;
LAB_1e5dcd2f19b:
  return (uint)bVar3 * 0x100 + (uint)bVar2;
}

