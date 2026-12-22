/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6cfe0
 * RVA: 0x26CFE0
 * Ghidra symbol: FUN_1e5dce6cfe0
 * Signature: undefined FUN_1e5dce6cfe0(void)
 */

ulonglong FUN_1e5dce6cfe0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  byte *pbVar3;
  undefined8 uVar4;
  byte *in_RAX;
  byte bVar5;
  uint uVar6;
  ulonglong uVar7;
  
  lVar2 = *(longlong *)(param_1 + 0x58);
  uVar7 = 0;
  uVar1 = *(uint *)(lVar2 + 0x10);
  if (uVar1 != 0) {
    do {
      pbVar3 = *(byte **)(param_1 + 0x28);
      if (pbVar3 == *(byte **)(param_1 + 0x20)) {
LAB_1e5dce6d052:
        return (ulonglong)in_RAX & 0xffffffffffffff00;
      }
      bVar5 = *pbVar3;
      if (*(char *)(param_1 + 0x78) != '\0') {
        in_RAX = *(byte **)(param_1 + 0x50);
        bVar5 = *(byte *)((ulonglong)bVar5 + 0x104 + *(longlong *)in_RAX);
      }
      if (bVar5 != *(byte *)(uVar7 + 0x18 + lVar2)) goto LAB_1e5dce6d052;
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      in_RAX = pbVar3 + 1;
      *(byte **)(param_1 + 0x28) = in_RAX;
    } while (uVar6 < uVar1);
  }
  uVar4 = *(undefined8 *)(lVar2 + 8);
  *(undefined8 *)(param_1 + 0x58) = uVar4;
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}

