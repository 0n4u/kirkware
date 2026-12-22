/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e5d0
 * RVA: 0x51E5D0
 * Ghidra symbol: FUN_1e5dd11e5d0
 * Signature: undefined FUN_1e5dd11e5d0(void)
 */

uint FUN_1e5dd11e5d0(longlong *param_1,longlong param_2,ulonglong *param_3)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  uint uVar4;
  
  lVar3 = param_2 - *param_1;
  if (0 < lVar3) {
    bVar1 = *(byte *)*param_1;
    if (-1 < (char)bVar1) {
      *param_3 = (ulonglong)bVar1;
      *param_1 = *param_1 + 1;
      return -(uint)((ulonglong)(param_2 - *param_1) < *param_3) & 0xffffffa0;
    }
    uVar4 = bVar1 & 0x7f;
    if (3 < uVar4 - 1) {
      return 0xffffff9c;
    }
    if ((longlong)(ulonglong)uVar4 < lVar3) {
      *param_3 = 0;
      *param_1 = *param_1 + 1;
      pbVar2 = (byte *)*param_1;
      do {
        *param_3 = *param_3 << 8 | (ulonglong)*pbVar2;
        pbVar2 = (byte *)(*param_1 + 1);
        *param_1 = (longlong)pbVar2;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      return -(uint)((ulonglong)(param_2 - (longlong)pbVar2) < *param_3) & 0xffffffa0;
    }
  }
  return 0xffffffa0;
}

