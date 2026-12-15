/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f4860
 * RVA: 0x4F4860
 * Ghidra symbol: FUN_1e5dd0f4860
 * Signature: undefined FUN_1e5dd0f4860(void)
 */

undefined8 FUN_1e5dd0f4860(longlong param_1,ulonglong *param_2,ulonglong *param_3)

{
  int iVar1;
  byte *pbVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  byte bVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  iVar1 = *(int *)(param_1 + 0x2f8);
  if (iVar1 == 0) {
    uVar7 = param_2[1];
    if (uVar7 == 0) {
      pbVar2 = (byte *)param_2[2];
      if (pbVar2 == (byte *)param_2[4]) {
        return 2;
      }
      uVar7 = 8;
      *param_2 = *param_2 | (ulonglong)*pbVar2;
      param_2[2] = (ulonglong)(pbVar2 + 1);
      param_2[1] = 8;
    }
    uVar6 = *param_2;
    param_2[1] = uVar7 - 1;
    *param_2 = uVar6 >> 1;
    if ((uVar6 & 1) == 0) {
      *param_3 = 0;
      return 1;
    }
  }
  else if (iVar1 != 1) {
    if (iVar1 != 2) {
      return 0xffffffe1;
    }
    goto LAB_1e5dd0f49a5;
  }
  uVar7 = param_2[1];
  if (uVar7 < 3) {
    do {
      pbVar2 = (byte *)param_2[2];
      if (pbVar2 == (byte *)param_2[4]) {
        *(undefined4 *)(param_1 + 0x2f8) = 1;
        return 2;
      }
      bVar5 = (byte)uVar7;
      uVar7 = uVar7 + 8;
      *param_2 = *param_2 | (ulonglong)*pbVar2 << (bVar5 & 0x3f);
      param_2[2] = (ulonglong)(pbVar2 + 1);
      param_2[1] = uVar7;
    } while (uVar7 < 3);
  }
  uVar6 = *param_2 & 7;
  param_2[1] = uVar7 - 3;
  *param_2 = *param_2 >> 3;
  if (uVar6 == 0) {
    *param_3 = 1;
    *(undefined4 *)(param_1 + 0x2f8) = 0;
    return 1;
  }
  *param_3 = uVar6;
LAB_1e5dd0f49a5:
  uVar7 = *param_3;
  uVar6 = param_2[1];
  if (uVar6 < uVar7) {
    do {
      pbVar2 = (byte *)param_2[2];
      if (pbVar2 == (byte *)param_2[4]) {
        *(undefined4 *)(param_1 + 0x2f8) = 2;
        return 2;
      }
      bVar5 = (byte)uVar6;
      uVar6 = uVar6 + 8;
      *param_2 = *param_2 | (ulonglong)*pbVar2 << (bVar5 & 0x3f);
      param_2[2] = (ulonglong)(pbVar2 + 1);
      param_2[1] = uVar6;
    } while (uVar6 < uVar7);
  }
  uVar3 = *param_2;
  uVar4 = *(ulonglong *)(&DAT_1e5dd201f50 + uVar7 * 8);
  param_2[1] = uVar6 - uVar7;
  *param_2 = uVar3 >> ((byte)uVar7 & 0x3f);
  *param_3 = (ulonglong)(uint)(1 << ((byte)*param_3 & 0x1f)) + (uVar4 & uVar3);
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  return 1;
}

