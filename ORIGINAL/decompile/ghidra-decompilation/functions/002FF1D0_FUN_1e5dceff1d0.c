/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceff1d0
 * RVA: 0x2FF1D0
 * Ghidra symbol: FUN_1e5dceff1d0
 * Signature: undefined FUN_1e5dceff1d0(void)
 */

uint FUN_1e5dceff1d0(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar4 = *param_1 ^ 0x80000000;
  iVar2 = (param_1[1] ^ 0x80000000) - uVar4;
  if (iVar2 != -1) {
    uVar1 = iVar2 + 1;
    uVar3 = FUN_1e5dcc12200(param_2);
    lVar5 = (ulonglong)uVar3 * (ulonglong)uVar1;
    uVar3 = (uint)lVar5;
    if (uVar3 < uVar1) {
      while (uVar3 < -uVar1 % uVar1) {
        uVar3 = FUN_1e5dcc12200(param_2);
        lVar5 = (ulonglong)uVar3 * (ulonglong)uVar1;
        uVar3 = (uint)lVar5;
      }
    }
    return (int)((ulonglong)lVar5 >> 0x20) + uVar4 ^ 0x80000000;
  }
  iVar2 = FUN_1e5dcc12200(param_2);
  return iVar2 + uVar4 ^ 0x80000000;
}

