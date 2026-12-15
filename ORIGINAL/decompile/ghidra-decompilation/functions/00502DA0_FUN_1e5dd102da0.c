/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd102da0
 * RVA: 0x502DA0
 * Ghidra symbol: FUN_1e5dd102da0
 * Signature: undefined FUN_1e5dd102da0(void)
 */

undefined8 FUN_1e5dd102da0(int *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  
  if (param_2 < 2) {
    iVar1 = FUN_1e5dd128b60(0x2000000);
    if ((iVar1 == 0) || (((ulonglong)param_1 >> 2 & 3) == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 4 - ((uint)((ulonglong)param_1 >> 2) & 3);
    }
    uVar4 = (ulonglong)uVar2;
    if (uVar4 != *(ulonglong *)(param_1 + 2)) {
      FUN_1e5dd16b4d0(param_1 + uVar4 + 4,param_1 + *(ulonglong *)(param_1 + 2) + 4,
                      (longlong)((*param_1 + 1) * 0x10));
      *(ulonglong *)(param_1 + 2) = uVar4;
    }
    iVar1 = FUN_1e5dd128b60(0x2000000);
    if (iVar1 == 0) {
      if (param_2 == 0) {
        uVar3 = FUN_1e5dd104090();
      }
      else {
        uVar3 = FUN_1e5dd1046e0(param_1,param_3,param_4);
      }
    }
    else {
      uVar3 = FUN_1e5dd1287e0(param_1,param_2,param_3,param_4);
    }
  }
  else {
    uVar3 = 0xffffffdf;
  }
  return uVar3;
}

