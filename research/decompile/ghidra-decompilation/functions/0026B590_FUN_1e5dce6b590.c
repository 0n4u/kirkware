/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6b590
 * RVA: 0x26B590
 * Ghidra symbol: FUN_1e5dce6b590
 * Signature: undefined FUN_1e5dce6b590(void)
 */

ulonglong FUN_1e5dce6b590(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  longlong lVar4;
  ulonglong uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  
  lVar1 = *(longlong *)(param_1 + 0xd8);
  if (param_2 != '\0') {
    *(longlong *)(param_1 + 0xd8) = lVar1 + 0x20;
    return CONCAT71((int7)((ulonglong)(lVar1 + 0x20) >> 8),1);
  }
  lVar2 = *(longlong *)(lVar1 + 0x10);
  uVar7 = *(ulonglong *)(lVar1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar2 + 8);
  pbVar6 = *(byte **)(lVar1 + 0x18);
  lVar4 = *(longlong *)(lVar2 + 8);
  *(byte **)(param_1 + 0x28) = pbVar6;
  if (pbVar6 != pbVar3) {
    uVar5 = (ulonglong)*pbVar6;
    do {
      if (*(char *)(param_1 + 0x78) != '\0') {
        uVar5 = (ulonglong)*(byte *)(**(longlong **)(param_1 + 0x50) + 0x104 + uVar5);
      }
      if (*(char *)(uVar5 + 0x10 + lVar4) == '\0') {
        *(longlong *)(param_1 + 0xd8) = lVar1 + 0x20;
        return CONCAT71((int7)((ulonglong)(lVar1 + 0x20) >> 8),1);
      }
      *(longlong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + 1;
      uVar7 = uVar7 + 1;
      pbVar6 = pbVar6 + 1;
      *(byte **)(param_1 + 0x28) = pbVar6;
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar2 + 8);
    } while (((uVar7 < *(ulonglong *)(lVar2 + 0x128)) && (pbVar6 != pbVar3)) &&
            (uVar5 = (ulonglong)*pbVar6, (*(byte *)(uVar5 + 0x18 + lVar2) & 2) == 0));
  }
  if ((*(char *)(lVar2 + 0x134) != '\0') && (uVar7 < *(ulonglong *)(lVar2 + 0x128))) {
    *(byte **)(param_1 + 0x30) = pbVar6;
  }
  if (pbVar6 == pbVar3) {
    *(longlong *)(param_1 + 0xd8) = lVar1 + 0x20;
    if (((*(uint *)(param_1 + 0x60) & 0x2000) != 0) && (pbVar6 != *(byte **)(param_1 + 0x38))) {
      *(undefined1 *)(param_1 + 0x79) = 1;
    }
    uVar7 = (ulonglong)*(uint *)(lVar2 + 0x118);
    if ((*(uint *)(lVar2 + 0x118) & 2) == 0) {
LAB_1e5dce6b6c8:
      return CONCAT71((int7)(uVar7 >> 8),1);
    }
  }
  else if (uVar7 == *(ulonglong *)(lVar2 + 0x128)) {
    *(longlong *)(param_1 + 0xd8) = lVar1 + 0x20;
    uVar7 = (ulonglong)*pbVar6;
    if ((*(byte *)(uVar7 + 0x18 + lVar2) & 2) == 0) goto LAB_1e5dce6b6c8;
  }
  else {
    *(ulonglong *)(lVar1 + 8) = uVar7;
    *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
  }
  uVar7 = *(ulonglong *)(lVar2 + 0x10);
  *(ulonglong *)(param_1 + 0x58) = uVar7;
  return uVar7 & 0xffffffffffffff00;
}

