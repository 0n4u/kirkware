/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1273a0
 * RVA: 0x5273A0
 * Ghidra symbol: FUN_1e5dd1273a0
 * Signature: undefined FUN_1e5dd1273a0(void)
 */

undefined8 FUN_1e5dd1273a0(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  if (param_3 != 0) {
    uVar4 = *param_1;
    *param_1 = *param_1 + param_3;
    uVar5 = (uint)uVar4 & 0x7f;
    uVar4 = (ulonglong)(0x80 - uVar5);
    if (*param_1 < param_3) {
      param_1[1] = param_1[1] + 1;
    }
    if ((uVar5 != 0) && (uVar4 <= param_3)) {
      FUN_1e5dd16b4d0((ulonglong)uVar5 + 0x50 + (longlong)param_1,param_2,uVar4);
      uVar2 = FUN_1e5dd126630(param_1,param_1 + 10);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      param_2 = param_2 + uVar4;
      param_3 = param_3 - uVar4;
      uVar5 = 0;
    }
    for (; 0x7f < param_3; param_3 = param_3 - uVar3) {
      uVar3 = 0;
      uVar4 = param_3;
      do {
        iVar1 = FUN_1e5dd126630(param_1,uVar3 + param_2);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        uVar4 = uVar4 - 0x80;
        uVar3 = uVar3 + 0x80;
      } while (0x7f < uVar4);
      if (uVar3 < 0x80) {
        return 0xffffffff;
      }
      param_2 = param_2 + uVar3;
    }
    if (param_3 != 0) {
      FUN_1e5dd16b4d0((ulonglong)uVar5 + 0x50 + (longlong)param_1,param_2,param_3);
    }
  }
  return 0;
}

