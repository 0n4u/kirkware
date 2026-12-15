/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ac1c0
 * RVA: 0x4AC1C0
 * Ghidra symbol: FUN_1e5dd0ac1c0
 * Signature: undefined FUN_1e5dd0ac1c0(void)
 */

byte * FUN_1e5dd0ac1c0(byte *param_1)

{
  longlong lVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  ulonglong uVar7;
  byte *pbVar8;
  
  FUN_1e5dcc0f400();
  if (*(ulonglong *)(param_1 + 0x18) < 0x10) {
    pbVar8 = param_1 + *(longlong *)(param_1 + 0x10);
    pbVar6 = param_1 + *(longlong *)(param_1 + 0x10);
    pbVar4 = param_1;
  }
  else {
    pbVar4 = *(byte **)param_1;
    pbVar8 = pbVar4 + *(longlong *)(param_1 + 0x10);
    pbVar6 = pbVar4 + *(longlong *)(param_1 + 0x10);
  }
  if (pbVar4 != pbVar8) {
    do {
      iVar3 = isspace((uint)*pbVar4);
      if (iVar3 != 0) break;
      pbVar4 = pbVar4 + 1;
    } while (pbVar4 != pbVar8);
    pbVar2 = pbVar4;
    if (pbVar4 != pbVar8) {
      while (pbVar2 = pbVar2 + 1, pbVar2 != pbVar8) {
        iVar3 = isspace((uint)*pbVar2);
        if (iVar3 == 0) {
          *pbVar4 = *pbVar2;
          pbVar4 = pbVar4 + 1;
        }
      }
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x10);
  uVar7 = (longlong)pbVar6 - (longlong)pbVar4;
  if (*(ulonglong *)(param_1 + 0x18) < 0x10) {
    lVar5 = (longlong)pbVar4 - (longlong)param_1;
    pbVar8 = param_1;
    if ((ulonglong)(lVar1 - lVar5) < uVar7) {
      uVar7 = lVar1 - lVar5;
    }
  }
  else {
    lVar5 = (longlong)pbVar4 - *(longlong *)param_1;
    if ((ulonglong)(lVar1 - lVar5) < uVar7) {
      uVar7 = lVar1 - lVar5;
    }
    pbVar8 = *(byte **)param_1;
  }
  FUN_1e5dd16b4d0(pbVar8 + lVar5,pbVar8 + lVar5 + uVar7,((lVar1 - uVar7) - lVar5) + 1);
  *(ulonglong *)(param_1 + 0x10) = lVar1 - uVar7;
  return param_1;
}

