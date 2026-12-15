/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd102e80
 * RVA: 0x502E80
 * Ghidra symbol: FUN_1e5dd102e80
 * Signature: undefined FUN_1e5dd102e80(void)
 */

int FUN_1e5dd102e80(int *param_1,longlong param_2,ulonglong *param_3,longlong param_4,
                   longlong param_5,byte *param_6)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = *param_3;
  iVar1 = 0;
  if (0xf < uVar3) {
    return -0x21;
  }
  if (param_2 != 0) {
    param_5 = param_5 - (longlong)param_6;
    do {
      param_2 = param_2 + -1;
      if (uVar3 == 0) {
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
          iVar1 = FUN_1e5dd1046e0(param_1,param_4,param_4);
        }
        else {
          iVar1 = FUN_1e5dd1287e0(param_1,1,param_4,param_4);
        }
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      *param_6 = param_6[param_5] ^ *(byte *)(uVar3 + param_4);
      param_6 = param_6 + 1;
      uVar3 = (ulonglong)((int)uVar3 + 1U & 0xf);
    } while (param_2 != 0);
  }
  *param_3 = uVar3;
  return iVar1;
}

