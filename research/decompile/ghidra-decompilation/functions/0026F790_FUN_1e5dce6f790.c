/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6f790
 * RVA: 0x26F790
 * Ghidra symbol: FUN_1e5dce6f790
 * Signature: undefined FUN_1e5dce6f790(void)
 */

ulonglong FUN_1e5dce6f790(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  if ((char)*(uint *)(param_1 + 0x60) < '\0') {
    uVar4 = FUN_1e5dce6f980();
    return uVar4;
  }
  lVar2 = *(longlong *)(param_1 + 0x58);
  if ((*(byte *)(param_1 + 0xb4) & *(byte *)(*(longlong *)(lVar2 + 8) + 0x10)) == 0) {
    uVar4 = FUN_1e5dce6f980(param_1);
    return uVar4;
  }
  if ((*(char *)(lVar2 + 0x135) == '\0') ||
     (((*(uint *)(param_1 + 0x60) >> 10 & 1) != 0 && (*(char *)(param_1 + 0x7b) == '\0')))) {
    lVar6 = 0;
  }
  else {
    lVar6 = 1;
  }
  uVar5 = *(longlong *)(param_1 + 0x20) - *(longlong *)(param_1 + 0x28);
  uVar4 = *(ulonglong *)(lVar2 + 0x120 + lVar6 * 8);
  if (uVar4 < uVar5) {
    uVar5 = uVar4;
  }
  if (uVar5 < *(ulonglong *)(lVar2 + 0x120)) {
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x20);
    return 0;
  }
  lVar1 = *(longlong *)(param_1 + 0x28) + uVar5;
  *(longlong *)(param_1 + 0x28) = lVar1;
  if ((char)lVar6 != '\0') {
    if ((*(char *)(lVar2 + 0x134) != '\0') && (uVar5 < *(ulonglong *)(lVar2 + 0x128))) {
      *(longlong *)(param_1 + 0x30) = lVar1;
    }
    if (uVar5 != *(ulonglong *)(lVar2 + 0x120)) {
      FUN_1e5dce6fe50(param_1,uVar5,lVar2,lVar1,7);
    }
    uVar3 = *(undefined8 *)(lVar2 + 0x10);
    *(undefined8 *)(param_1 + 0x58) = uVar3;
    return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
  }
  if (uVar5 < *(ulonglong *)(lVar2 + 0x128)) {
    FUN_1e5dce6fe50(param_1,uVar5,lVar2,lVar1,9);
  }
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar2 + 0x10);
  if (*(byte **)(param_1 + 0x28) == *(byte **)(param_1 + 0x20)) {
    return (ulonglong)((*(uint *)(lVar2 + 0x118) & 2) != 0);
  }
  return (ulonglong)
         ((*(byte *)((ulonglong)**(byte **)(param_1 + 0x28) + 0x18 + lVar2) >> 1 & 1) != 0);
}

