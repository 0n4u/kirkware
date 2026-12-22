/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6dc60
 * RVA: 0x26DC60
 * Ghidra symbol: FUN_1e5dce6dc60
 * Signature: undefined FUN_1e5dce6dc60(void)
 */

ulonglong FUN_1e5dce6dc60(longlong param_1)

{
  longlong *plVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  char cVar12;
  
  lVar3 = *(longlong *)(param_1 + 0x58);
  lVar4 = *(longlong *)(lVar3 + 8);
  if ((*(char *)(lVar3 + 0x135) == '\0') ||
     (((*(uint *)(param_1 + 0x60) & 0x400) != 0 && (*(char *)(param_1 + 0x7b) == '\0')))) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  pbVar5 = *(byte **)(param_1 + 0x28);
  cVar12 = (char)uVar8;
  plVar1 = (longlong *)(param_1 + 0x20);
  uVar9 = *(ulonglong *)(lVar3 + 0x120 + uVar8 * 8);
  if ((uVar9 == 0xffffffffffffffff) || (uVar8 = *plVar1 - (longlong)pbVar5, uVar8 <= uVar9)) {
    pbVar11 = (byte *)*plVar1;
  }
  else {
    pbVar11 = pbVar5 + uVar9;
  }
  pbVar10 = pbVar5;
  if (pbVar5 != pbVar11) {
    do {
      bVar2 = *pbVar10;
      if (*(char *)(param_1 + 0x78) != '\0') {
        bVar2 = *(byte *)((ulonglong)bVar2 + 0x104 + **(longlong **)(param_1 + 0x50));
      }
      uVar8 = (ulonglong)bVar2;
      if (*(char *)(uVar8 + 0x10 + lVar4) == '\0') break;
      pbVar10 = pbVar10 + 1;
      *(byte **)(param_1 + 0x28) = pbVar10;
    } while (pbVar10 != pbVar11);
  }
  uVar9 = (ulonglong)(uint)((int)pbVar10 - (int)pbVar5);
  if (uVar9 < *(ulonglong *)(lVar3 + 0x120)) {
    return uVar8 & 0xffffffffffffff00;
  }
  if (cVar12 == '\0') {
    if (uVar9 < *(ulonglong *)(lVar3 + 0x128)) {
      FUN_1e5dce6fe50(param_1,uVar9,lVar3,pbVar10,0xb);
    }
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar3 + 0x10);
    if (*(byte **)(param_1 + 0x28) == (byte *)*plVar1) {
      uVar7 = *(uint *)(lVar3 + 0x118) & 2;
    }
    else {
      uVar7 = *(byte *)((ulonglong)**(byte **)(param_1 + 0x28) + 0x18 + lVar3) >> 1 & 1;
    }
    return (ulonglong)(uVar7 != 0);
  }
  if ((*(char *)(lVar3 + 0x134) != '\0') && (uVar9 < *(ulonglong *)(lVar3 + 0x128))) {
    *(byte **)(param_1 + 0x30) = pbVar10;
  }
  if (uVar9 != *(ulonglong *)(lVar3 + 0x120)) {
    FUN_1e5dce6fe50(param_1,uVar9,lVar3,pbVar10,7);
  }
  uVar6 = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(param_1 + 0x58) = uVar6;
  return CONCAT71((int7)((ulonglong)uVar6 >> 8),1);
}

