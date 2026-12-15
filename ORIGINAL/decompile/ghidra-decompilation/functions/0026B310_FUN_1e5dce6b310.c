/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6b310
 * RVA: 0x26B310
 * Ghidra symbol: FUN_1e5dce6b310
 * Signature: undefined FUN_1e5dce6b310(void)
 */

ulonglong FUN_1e5dce6b310(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulonglong uVar5;
  
  lVar1 = *(longlong *)(param_1 + 0xd8);
  if (param_2 != '\0') {
    *(longlong *)(param_1 + 0xd8) = lVar1 + 0x20;
    return CONCAT71((int7)((ulonglong)(lVar1 + 0x20) >> 8),1);
  }
  pbVar4 = *(byte **)(lVar1 + 0x18);
  lVar2 = *(longlong *)(lVar1 + 0x10);
  uVar5 = *(ulonglong *)(lVar1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x20);
  *(byte **)(param_1 + 0x28) = pbVar4;
  if (pbVar4 != pbVar3) {
    do {
      *(longlong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + 1;
      pbVar4 = pbVar4 + 1;
      uVar5 = uVar5 + 1;
      *(byte **)(param_1 + 0x28) = pbVar4;
      if ((*(ulonglong *)(lVar2 + 0x128) <= uVar5) || (pbVar4 == pbVar3)) break;
    } while ((*(byte *)((ulonglong)*pbVar4 + 0x18 + lVar2) & 2) == 0);
  }
  if ((*(char *)(lVar2 + 0x134) != '\0') && (uVar5 < *(ulonglong *)(lVar2 + 0x128))) {
    *(byte **)(param_1 + 0x30) = pbVar4;
  }
  if (pbVar4 == pbVar3) {
    *(longlong *)(param_1 + 0xd8) = lVar1 + 0x20;
    if (((*(uint *)(param_1 + 0x60) & 0x2000) != 0) && (pbVar4 != *(byte **)(param_1 + 0x38))) {
      *(undefined1 *)(param_1 + 0x79) = 1;
    }
    uVar5 = (ulonglong)*(uint *)(lVar2 + 0x118);
    if ((*(uint *)(lVar2 + 0x118) & 2) != 0) {
      uVar5 = *(ulonglong *)(lVar2 + 0x10);
      *(ulonglong *)(param_1 + 0x58) = uVar5;
      return uVar5 & 0xffffffffffffff00;
    }
LAB_1e5dce6b3ee:
    return CONCAT71((int7)(uVar5 >> 8),1);
  }
  if (uVar5 == *(ulonglong *)(lVar2 + 0x128)) {
    *(longlong *)(param_1 + 0xd8) = lVar1 + 0x20;
    uVar5 = (ulonglong)*pbVar4;
    if ((*(byte *)(uVar5 + 0x18 + lVar2) & 2) == 0) goto LAB_1e5dce6b3ee;
  }
  else {
    *(ulonglong *)(lVar1 + 8) = uVar5;
    *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
  }
  uVar5 = *(ulonglong *)(lVar2 + 0x10);
  *(ulonglong *)(param_1 + 0x58) = uVar5;
  return uVar5 & 0xffffffffffffff00;
}

