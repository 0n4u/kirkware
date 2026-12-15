/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6dac0
 * RVA: 0x26DAC0
 * Ghidra symbol: FUN_1e5dce6dac0
 * Signature: undefined FUN_1e5dce6dac0(void)
 */

ulonglong FUN_1e5dce6dac0(longlong param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar9;
  
  lVar2 = *(longlong *)(param_1 + 0x58);
  uVar3 = *(undefined8 *)(lVar2 + 8);
  if ((*(char *)(lVar2 + 0x135) == '\0') ||
     (((*(uint *)(param_1 + 0x60) & 0x400) != 0 && (*(char *)(param_1 + 0x7b) == '\0')))) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  uVar7 = *(ulonglong *)(param_1 + 0x28);
  cVar9 = (char)uVar6;
  puVar1 = (ulonglong *)(param_1 + 0x20);
  uVar8 = *(ulonglong *)(lVar2 + 0x120 + uVar6 * 8);
  uVar4 = uVar7;
  if ((uVar8 == 0xffffffffffffffff) || (uVar6 = *puVar1 - uVar7, uVar6 <= uVar8)) {
    uVar8 = *puVar1;
  }
  else {
    uVar8 = uVar7 + uVar8;
  }
  while ((uVar4 != uVar8 &&
         (uVar6 = FUN_1e5dce6c660(uVar4,*puVar1,uVar3,**(undefined8 **)(param_1 + 0x48),
                                  *(undefined1 *)(param_1 + 0x78)), uVar4 != uVar6))) {
    *(ulonglong *)(param_1 + 0x28) = uVar4 + 1;
    uVar4 = uVar4 + 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = (ulonglong)(uint)((int)uVar3 - (int)uVar7);
  if (uVar7 < *(ulonglong *)(lVar2 + 0x120)) {
    return uVar6 & 0xffffffffffffff00;
  }
  if (cVar9 == '\0') {
    if (uVar7 < *(ulonglong *)(lVar2 + 0x128)) {
      FUN_1e5dce6fe50(param_1,uVar7,lVar2,uVar3,0xc);
    }
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar2 + 0x10);
    if (*(byte **)(param_1 + 0x28) == (byte *)*puVar1) {
      uVar5 = *(uint *)(lVar2 + 0x118) & 2;
    }
    else {
      uVar5 = *(byte *)((ulonglong)**(byte **)(param_1 + 0x28) + 0x18 + lVar2) >> 1 & 1;
    }
    return (ulonglong)(uVar5 != 0);
  }
  if ((*(char *)(lVar2 + 0x134) != '\0') && (uVar7 < *(ulonglong *)(lVar2 + 0x128))) {
    *(undefined8 *)(param_1 + 0x30) = uVar3;
  }
  if (uVar7 != *(ulonglong *)(lVar2 + 0x120)) {
    FUN_1e5dce6fe50(param_1,uVar7,lVar2,uVar3,7);
  }
  uVar3 = *(undefined8 *)(lVar2 + 0x10);
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}

