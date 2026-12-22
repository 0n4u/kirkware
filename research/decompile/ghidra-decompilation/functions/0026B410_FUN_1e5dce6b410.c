/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6b410
 * RVA: 0x26B410
 * Ghidra symbol: FUN_1e5dce6b410
 * Signature: undefined FUN_1e5dce6b410(void)
 */

ulonglong FUN_1e5dce6b410(longlong param_1,char param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  byte *pbVar4;
  longlong lVar5;
  char cVar6;
  ulonglong uVar7;
  byte *pbVar8;
  ulonglong uVar9;
  
  lVar2 = *(longlong *)(param_1 + 0xd8);
  if (param_2 != '\0') {
    *(longlong *)(param_1 + 0xd8) = lVar2 + 0x20;
    return CONCAT71((int7)((ulonglong)(lVar2 + 0x20) >> 8),1);
  }
  lVar3 = *(longlong *)(lVar2 + 0x10);
  uVar9 = *(ulonglong *)(lVar2 + 8);
  pbVar4 = *(byte **)(param_1 + 0x20);
  lVar5 = *(longlong *)(lVar3 + 8);
  *(longlong *)(param_1 + 0x58) = lVar5;
  pbVar8 = *(byte **)(lVar2 + 0x18);
  cVar1 = *(char *)(lVar5 + 0x18);
  *(byte **)(param_1 + 0x28) = pbVar8;
  if (pbVar8 != pbVar4) {
    uVar7 = (ulonglong)*pbVar8;
    do {
      cVar6 = (char)uVar7;
      if (*(char *)(param_1 + 0x78) != '\0') {
        cVar6 = *(char *)(**(longlong **)(param_1 + 0x50) + 0x104 + uVar7);
      }
      if (cVar6 != cVar1) {
        *(longlong *)(param_1 + 0xd8) = lVar2 + 0x20;
        return CONCAT71((int7)((ulonglong)(lVar2 + 0x20) >> 8),1);
      }
      *(longlong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + 1;
      uVar9 = uVar9 + 1;
      pbVar8 = pbVar8 + 1;
      *(byte **)(param_1 + 0x28) = pbVar8;
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar3 + 8);
    } while (((uVar9 < *(ulonglong *)(lVar3 + 0x128)) && (pbVar8 != pbVar4)) &&
            (uVar7 = (ulonglong)*pbVar8, (*(byte *)(uVar7 + 0x18 + lVar3) & 2) == 0));
  }
  if ((*(char *)(lVar3 + 0x134) != '\0') && (uVar9 < *(ulonglong *)(lVar3 + 0x128))) {
    *(byte **)(param_1 + 0x30) = pbVar8;
  }
  if (pbVar8 == pbVar4) {
    *(longlong *)(param_1 + 0xd8) = lVar2 + 0x20;
    if (((*(uint *)(param_1 + 0x60) & 0x2000) != 0) && (pbVar8 != *(byte **)(param_1 + 0x38))) {
      *(undefined1 *)(param_1 + 0x79) = 1;
    }
    uVar9 = (ulonglong)*(uint *)(lVar3 + 0x118);
    if ((*(uint *)(lVar3 + 0x118) & 2) == 0) {
LAB_1e5dce6b543:
      return CONCAT71((int7)(uVar9 >> 8),1);
    }
  }
  else if (uVar9 == *(ulonglong *)(lVar3 + 0x128)) {
    *(longlong *)(param_1 + 0xd8) = lVar2 + 0x20;
    uVar9 = (ulonglong)*pbVar8;
    if ((*(byte *)(uVar9 + 0x18 + lVar3) & 2) == 0) goto LAB_1e5dce6b543;
  }
  else {
    *(ulonglong *)(lVar2 + 8) = uVar9;
    *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(param_1 + 0x28);
  }
  uVar9 = *(ulonglong *)(lVar3 + 0x10);
  *(ulonglong *)(param_1 + 0x58) = uVar9;
  return uVar9 & 0xffffffffffffff00;
}

