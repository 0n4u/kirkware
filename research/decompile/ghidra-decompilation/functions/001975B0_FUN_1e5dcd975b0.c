/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd975b0
 * RVA: 0x1975B0
 * Ghidra symbol: FUN_1e5dcd975b0
 * Signature: undefined FUN_1e5dcd975b0(void)
 */

void FUN_1e5dcd975b0(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  puVar2 = DAT_1e5dd76b658;
  uVar5 = 0;
  puVar4 = DAT_1e5dd76b650;
  if (DAT_1e5dd76b650 != DAT_1e5dd76b658) {
    do {
      uVar3 = puVar4[0x67];
      if (puVar4[0x67] <= uVar5) {
        uVar3 = uVar5;
      }
      uVar5 = uVar3;
      puVar4 = puVar4 + 0x68;
    } while (puVar4 != DAT_1e5dd76b658);
    if (DAT_1e5dd76b650 != DAT_1e5dd76b658) {
      puVar4 = DAT_1e5dd76b650 + 0x67;
      do {
        if (*puVar4 == 0) {
          uVar5 = uVar5 + 1;
          *puVar4 = uVar5;
        }
        puVar1 = puVar4 + 1;
        puVar4 = puVar4 + 0x68;
      } while (puVar1 != puVar2);
    }
  }
  return;
}

