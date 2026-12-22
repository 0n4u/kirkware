/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a8d0
 * RVA: 0x52A8D0
 * Ghidra symbol: FUN_1e5dd12a8d0
 * Signature: undefined FUN_1e5dd12a8d0(void)
 */

int FUN_1e5dd12a8d0(longlong param_1,ulonglong param_2,ulonglong *param_3)

{
  uint uVar1;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar2;
  
  if ((param_1 != 0) && (param_3 != (ulonglong *)0x0)) {
    uVar5 = ~DAT_1e5dd3e8ab8;
    uVar2 = ~DAT_1e5dd3e8ab8;
    uVar1 = (uint)uVar2;
    *param_3 = 0;
    while (param_2 = param_2 - 1, -1 < (longlong)param_2) {
      uVar3 = DAT_1e5dd3e8ab8 ^ *(byte *)(param_1 + param_2);
      uVar3 = (longlong)(-(uVar3 >> 1) | -uVar3) >> 0x3f;
      uVar4 = uVar3 & uVar5;
      uVar5 = uVar5 & ~uVar3;
      *param_3 = *param_3 & ~(DAT_1e5dd3e8ab8 ^ uVar4) | uVar4 & param_2;
      uVar3 = DAT_1e5dd3e8ab8 ^ *(byte *)(param_1 + param_2) ^ 0x80;
      uVar2 = (longlong)(-(uVar3 >> 1) | -uVar3) >> 0x3f & uVar4 |
              ~(DAT_1e5dd3e8ab8 ^ uVar4) & uVar2;
      uVar1 = (uint)uVar2;
    }
    return -(uVar1 & 0x6200);
  }
  return -0x6100;
}

