/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04d800
 * RVA: 0x44D800
 * Ghidra symbol: FUN_1e5dd04d800
 * Signature: undefined FUN_1e5dd04d800(void)
 */

void FUN_1e5dd04d800(longlong param_1,byte *param_2)

{
  byte bVar1;
  undefined *puVar2;
  byte *pbVar3;
  
  bVar1 = *(byte *)(param_1 + 0x11);
  if (bVar1 < 8) {
    pbVar3 = param_2 + *(longlong *)(param_1 + 8);
    if (bVar1 == 1) {
      puVar2 = &DAT_1e5dd1c0240;
    }
    else if (bVar1 == 2) {
      puVar2 = &DAT_1e5dd1c0340;
    }
    else {
      if (bVar1 != 4) {
        return;
      }
      puVar2 = &DAT_1e5dd1c0440;
    }
    for (; param_2 < pbVar3; param_2 = param_2 + 1) {
      *param_2 = puVar2[*param_2];
    }
  }
  return;
}

