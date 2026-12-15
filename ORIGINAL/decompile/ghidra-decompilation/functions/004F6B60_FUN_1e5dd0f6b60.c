/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f6b60
 * RVA: 0x4F6B60
 * Ghidra symbol: FUN_1e5dd0f6b60
 * Signature: undefined FUN_1e5dd0f6b60(void)
 */

undefined8 FUN_1e5dd0f6b60(char *param_1,ulonglong *param_2,ulonglong *param_3)

{
  byte bVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  byte *pbVar5;
  
  uVar2 = param_2[1];
  if (uVar2 == 0) {
    if (*param_1 == '\0') {
      *param_3 = (ulonglong)*(ushort *)(param_1 + 2);
      return 1;
    }
  }
  else {
    uVar3 = *param_2;
    pbVar5 = (byte *)(param_1 + (uVar3 & 0xff) * 4);
    bVar1 = param_1[(uVar3 & 0xff) * 4];
    if (bVar1 < 9) {
      uVar4 = (ulonglong)bVar1;
      if (bVar1 <= uVar2) {
LAB_1e5dd0f6b97:
        param_2[1] = uVar2 - uVar4;
        *param_2 = uVar3 >> ((byte)uVar4 & 0x3f);
        *param_3 = (ulonglong)*(ushort *)(pbVar5 + 2);
        return 1;
      }
    }
    else if (8 < uVar2) {
      pbVar5 = pbVar5 + (((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)bVar1 * 8) & uVar3) >> 8) +
                        (ulonglong)*(ushort *)(pbVar5 + 2)) * 4;
      if ((ulonglong)*pbVar5 <= uVar2 - 8) {
        uVar4 = (ulonglong)*pbVar5 + 8;
        goto LAB_1e5dd0f6b97;
      }
    }
  }
  return 0;
}

