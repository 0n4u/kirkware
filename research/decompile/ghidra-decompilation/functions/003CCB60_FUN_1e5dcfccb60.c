/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfccb60
 * RVA: 0x3CCB60
 * Ghidra symbol: FUN_1e5dcfccb60
 * Signature: undefined FUN_1e5dcfccb60(void)
 */

void FUN_1e5dcfccb60(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  
  uVar2 = *(uint *)(param_2 + 8);
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      bVar1 = *(byte *)(uVar5 + 3 + param_3);
      if (bVar1 == 0) {
        bVar7 = 0;
        bVar6 = 0;
        bVar8 = 0;
      }
      else {
        bVar6 = *(byte *)(uVar5 + param_3);
        bVar7 = *(byte *)(uVar5 + 1 + param_3);
        bVar8 = *(byte *)(uVar5 + 2 + param_3);
        if (bVar1 != 0xff) {
          uVar4 = (uint)bVar1 * (uint)bVar6 + 0x80;
          bVar6 = (byte)((uVar4 >> 8) + uVar4 >> 8);
          uVar3 = (uint)bVar1 * (uint)bVar7 + 0x80;
          uVar4 = (uint)bVar1 * (uint)bVar8 + 0x80;
          bVar7 = (byte)((uVar3 >> 8) + uVar3 >> 8);
          bVar8 = (byte)((uVar4 >> 8) + uVar4 >> 8);
        }
      }
      *(byte *)(uVar5 + param_3) = bVar8;
      *(byte *)(uVar5 + 3 + param_3) = bVar1;
      *(byte *)(uVar5 + 2 + param_3) = bVar6;
      *(byte *)(uVar5 + 1 + param_3) = bVar7;
      uVar4 = (int)uVar5 + 4;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < uVar2);
  }
  return;
}

