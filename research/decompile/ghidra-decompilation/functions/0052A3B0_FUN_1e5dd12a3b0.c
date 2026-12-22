/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a3b0
 * RVA: 0x52A3B0
 * Ghidra symbol: FUN_1e5dd12a3b0
 * Signature: undefined FUN_1e5dd12a3b0(void)
 */

void FUN_1e5dd12a3b0(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  byte bVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = param_3 >> 6;
  bVar2 = (byte)param_3 & 0x3f;
  if (uVar5 != 0) {
    uVar6 = param_2;
    if (uVar5 < param_2) {
      puVar3 = (undefined8 *)(param_1 + (param_2 - 1) * 8);
      lVar4 = param_2 - uVar5;
      do {
        uVar6 = uVar6 - 1;
        *puVar3 = puVar3[-uVar5];
        puVar3 = puVar3 + -1;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    if (uVar6 != 0) {
      FUN_1e5dd16b110(param_1,0,uVar6 * 8);
    }
  }
  if (((param_3 & 0x3f) != 0) && (uVar5 < param_2)) {
    uVar6 = 0;
    do {
      uVar1 = *(ulonglong *)(param_1 + uVar5 * 8);
      *(ulonglong *)(param_1 + uVar5 * 8) = uVar1 << bVar2 | uVar6;
      uVar5 = uVar5 + 1;
      uVar6 = uVar1 >> (0x40 - bVar2 & 0x3f);
    } while (uVar5 < param_2);
  }
  return;
}

