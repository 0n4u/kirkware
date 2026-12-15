/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1117e0
 * RVA: 0x5117E0
 * Ghidra symbol: FUN_1e5dd1117e0
 * Signature: undefined FUN_1e5dd1117e0(void)
 */

ulonglong FUN_1e5dd1117e0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = FUN_1e5dd10b510(param_2,param_3,param_4);
  uVar3 = uVar2;
  if (((int)uVar2 == 0) && (uVar3 = uVar2 & 0xffffffff, *(short *)(param_2 + 8) < (short)uVar2)) {
    while (iVar1 = FUN_1e5dd105390(param_2,0), iVar1 != 0) {
      uVar2 = FUN_1e5dd1052d0(param_2,param_2,param_1 + 8);
      uVar3 = uVar2 & 0xffffffff;
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      if ((short)uVar2 <= *(short *)(param_2 + 8)) {
        return uVar3;
      }
    }
  }
  return uVar3;
}

