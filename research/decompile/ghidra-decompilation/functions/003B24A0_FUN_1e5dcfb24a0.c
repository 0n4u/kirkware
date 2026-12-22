/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb24a0
 * RVA: 0x3B24A0
 * Ghidra symbol: FUN_1e5dcfb24a0
 * Signature: undefined FUN_1e5dcfb24a0(void)
 */

void FUN_1e5dcfb24a0(undefined8 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)param_1[2];
  pbVar3 = (byte *)*param_1;
  if (pbVar2 <= pbVar3) {
    *param_1 = pbVar3;
    return;
  }
  do {
    bVar1 = *pbVar3;
    if ((bVar1 != 0x20) && ((0xd < bVar1 || ((0x3601U >> (bVar1 & 0x1f) & 1) == 0)))) {
      if (bVar1 != 0x25) break;
      do {
        if ((*pbVar3 == 0xd) || (*pbVar3 == 10)) break;
        pbVar3 = pbVar3 + 1;
      } while (pbVar3 < pbVar2);
    }
    pbVar3 = pbVar3 + 1;
  } while (pbVar3 < pbVar2);
  *param_1 = pbVar3;
  return;
}

