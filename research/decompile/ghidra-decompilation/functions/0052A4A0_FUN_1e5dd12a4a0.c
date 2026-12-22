/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a4a0
 * RVA: 0x52A4A0
 * Ghidra symbol: FUN_1e5dd12a4a0
 * Signature: undefined FUN_1e5dd12a4a0(void)
 */

void FUN_1e5dd12a4a0(undefined8 *param_1,ulonglong param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  
  uVar7 = param_3 >> 6;
  bVar2 = (byte)param_3 & 0x3f;
  uVar5 = 0;
  if ((param_2 < uVar7) || ((uVar7 == param_2 && ((param_3 & 0x3f) != 0)))) {
    FUN_1e5dd16b110(param_1,0,param_2 * 8);
  }
  else {
    if (uVar7 != 0) {
      uVar3 = uVar5;
      puVar1 = param_1;
      for (uVar4 = param_2 - uVar7; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar1 = puVar1[uVar7];
        puVar1 = puVar1 + 1;
        uVar3 = param_2 - uVar7;
      }
      if (uVar3 < param_2) {
        FUN_1e5dd16b110(param_1 + uVar3,0,(param_2 - uVar3) * 8);
      }
    }
    if (((param_3 & 0x3f) != 0) && (param_2 != 0)) {
      puVar6 = param_1 + (param_2 - 1);
      do {
        uVar7 = *puVar6 >> bVar2 | uVar5;
        uVar5 = *puVar6 << (0x40 - bVar2 & 0x3f);
        *puVar6 = uVar7;
        param_2 = param_2 - 1;
        puVar6 = puVar6 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}

