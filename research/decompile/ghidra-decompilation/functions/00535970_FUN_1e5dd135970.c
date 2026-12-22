/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd135970
 * RVA: 0x535970
 * Ghidra symbol: FUN_1e5dd135970
 * Signature: undefined FUN_1e5dd135970(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd1359a3) */

void FUN_1e5dd135970(uint *param_1,longlong param_2,longlong param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  byte bVar6;
  longlong lVar7;
  
  bVar6 = param_4 & 0x1f;
  bVar1 = param_4 >> 5 & 3;
  uVar3 = *(uint *)(param_3 + (ulonglong)bVar1 * 4);
  bVar2 = 0x20 - bVar6;
  if (bVar6 == 0) {
    bVar2 = 0;
  }
  lVar7 = 4;
  puVar5 = param_1;
  uVar3 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  do {
    bVar1 = bVar1 + 1 & 3;
    uVar4 = *(uint *)(param_3 + (ulonglong)bVar1 * 4);
    uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
    uVar3 = uVar4 >> (bVar2 & 0x1f) | uVar3 << bVar6;
    *puVar5 = (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18) ^
              *(uint *)((longlong)puVar5 + (param_2 - (longlong)param_1));
    lVar7 = lVar7 + -1;
    puVar5 = puVar5 + 1;
    uVar3 = uVar4;
  } while (lVar7 != 0);
  return;
}

