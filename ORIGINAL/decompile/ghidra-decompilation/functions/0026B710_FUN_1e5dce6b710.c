/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6b710
 * RVA: 0x26B710
 * Ghidra symbol: FUN_1e5dce6b710
 * Signature: undefined FUN_1e5dce6b710(void)
 */

undefined8 FUN_1e5dce6b710(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  byte *pbVar4;
  ulonglong uVar5;
  byte *pbVar6;
  
  lVar1 = *(longlong *)(param_1 + 0xd8);
  if (param_2 != '\0') {
    *(longlong *)(param_1 + 0xd8) = lVar1 + 0x20;
    return 1;
  }
  uVar5 = *(ulonglong *)(lVar1 + 8);
  lVar2 = *(longlong *)(lVar1 + 0x10);
  uVar3 = *(undefined8 *)(lVar2 + 8);
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  pbVar6 = *(byte **)(lVar1 + 0x18);
  *(byte **)(param_1 + 0x28) = pbVar6;
  pbVar4 = *(byte **)(param_1 + 0x20);
  if (pbVar6 != pbVar4) {
    do {
      pbVar4 = (byte *)FUN_1e5dce6c660(pbVar6,pbVar4,uVar3,**(undefined8 **)(param_1 + 0x48),
                                       *(undefined1 *)(param_1 + 0x78));
      if (pbVar6 == pbVar4) {
        *(longlong *)(param_1 + 0xd8) = *(longlong *)(param_1 + 0xd8) + 0x20;
        return 1;
      }
      *(longlong *)(param_1 + 0x68) = *(longlong *)(param_1 + 0x68) + 1;
      pbVar6 = pbVar6 + 1;
      *(byte **)(param_1 + 0x28) = pbVar6;
      uVar5 = uVar5 + 1;
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar2 + 8);
    } while (((uVar5 < *(ulonglong *)(lVar2 + 0x128)) &&
             (pbVar4 = *(byte **)(param_1 + 0x20), pbVar6 != pbVar4)) &&
            ((*(byte *)((ulonglong)*pbVar6 + 0x18 + lVar2) & 2) == 0));
    pbVar4 = *(byte **)(param_1 + 0x20);
  }
  if ((*(char *)(lVar2 + 0x134) != '\0') && (uVar5 < *(ulonglong *)(lVar2 + 0x128))) {
    *(byte **)(param_1 + 0x30) = pbVar6;
  }
  if (pbVar6 == pbVar4) {
    *(longlong *)(param_1 + 0xd8) = *(longlong *)(param_1 + 0xd8) + 0x20;
    if (((*(uint *)(param_1 + 0x60) & 0x2000) != 0) && (pbVar6 != *(byte **)(param_1 + 0x38))) {
      *(undefined1 *)(param_1 + 0x79) = 1;
    }
    if ((*(uint *)(lVar2 + 0x118) & 2) == 0) {
      return 1;
    }
  }
  else if (uVar5 == *(ulonglong *)(lVar2 + 0x128)) {
    *(longlong *)(param_1 + 0xd8) = *(longlong *)(param_1 + 0xd8) + 0x20;
    if ((*(byte *)((ulonglong)*pbVar6 + 0x18 + lVar2) & 2) == 0) {
      return 1;
    }
  }
  else {
    *(ulonglong *)(lVar1 + 8) = uVar5;
    *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x28);
  }
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar2 + 0x10);
  return 0;
}

