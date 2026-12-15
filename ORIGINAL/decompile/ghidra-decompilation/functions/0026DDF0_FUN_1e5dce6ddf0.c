/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6ddf0
 * RVA: 0x26DDF0
 * Ghidra symbol: FUN_1e5dce6ddf0
 * Signature: undefined FUN_1e5dce6ddf0(void)
 */

ulonglong FUN_1e5dce6ddf0(longlong param_1)

{
  longlong *plVar1;
  byte bVar2;
  longlong lVar3;
  byte *pbVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  byte bVar8;
  byte *pbVar9;
  ulonglong uVar10;
  char cVar11;
  byte *pbVar12;
  
  lVar3 = *(longlong *)(param_1 + 0x58);
  bVar2 = *(byte *)(*(longlong *)(lVar3 + 8) + 0x18);
  if ((*(char *)(lVar3 + 0x135) == '\0') ||
     (((*(uint *)(param_1 + 0x60) & 0x400) != 0 && (*(char *)(param_1 + 0x7b) == '\0')))) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  pbVar4 = *(byte **)(param_1 + 0x28);
  cVar11 = (char)uVar7;
  plVar1 = (longlong *)(param_1 + 0x20);
  uVar10 = *(ulonglong *)(lVar3 + 0x120 + uVar7 * 8);
  if ((uVar10 == 0xffffffffffffffff) || (uVar7 = *plVar1 - (longlong)pbVar4, uVar7 <= uVar10)) {
    pbVar12 = (byte *)*plVar1;
  }
  else {
    pbVar12 = pbVar4 + uVar10;
  }
  pbVar9 = pbVar4;
  if (pbVar4 != pbVar12) {
    do {
      bVar8 = *pbVar9;
      if (*(char *)(param_1 + 0x78) != '\0') {
        uVar7 = **(ulonglong **)(param_1 + 0x50);
        bVar8 = *(byte *)(uVar7 + 0x104 + (ulonglong)bVar8);
      }
      if (bVar8 != bVar2) break;
      pbVar9 = pbVar9 + 1;
      *(byte **)(param_1 + 0x28) = pbVar9;
    } while (pbVar9 != pbVar12);
  }
  uVar10 = (ulonglong)(uint)((int)pbVar9 - (int)pbVar4);
  if (uVar10 < *(ulonglong *)(lVar3 + 0x120)) {
    uVar7 = uVar7 & 0xffffffffffffff00;
  }
  else if (cVar11 == '\0') {
    if (uVar10 < *(ulonglong *)(lVar3 + 0x128)) {
      FUN_1e5dce6fe50(param_1,uVar10,lVar3,pbVar9,10);
    }
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar3 + 0x10);
    if (*(byte **)(param_1 + 0x28) == (byte *)*plVar1) {
      uVar6 = *(uint *)(lVar3 + 0x118) & 2;
    }
    else {
      uVar6 = *(byte *)((ulonglong)**(byte **)(param_1 + 0x28) + 0x18 + lVar3) >> 1 & 1;
    }
    uVar7 = (ulonglong)(uVar6 != 0);
  }
  else {
    if ((*(char *)(lVar3 + 0x134) != '\0') && (uVar10 < *(ulonglong *)(lVar3 + 0x128))) {
      *(byte **)(param_1 + 0x30) = pbVar9;
    }
    if (uVar10 != *(ulonglong *)(lVar3 + 0x120)) {
      FUN_1e5dce6fe50(param_1,uVar10,lVar3,pbVar9,7);
    }
    uVar5 = *(undefined8 *)(lVar3 + 0x10);
    *(undefined8 *)(param_1 + 0x58) = uVar5;
    uVar7 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar7;
}

