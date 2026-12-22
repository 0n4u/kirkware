/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb36d0
 * RVA: 0x3B36D0
 * Ghidra symbol: FUN_1e5dcfb36d0
 * Signature: undefined FUN_1e5dcfb36d0(void)
 */

void FUN_1e5dcfb36d0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)param_1[2];
  for (pbVar3 = (byte *)*param_1; pbVar3 < pbVar2; pbVar3 = pbVar3 + 1) {
    bVar1 = *pbVar3;
    if ((bVar1 != 0x20) && ((0xd < bVar1 || ((0x3601U >> (bVar1 & 0x1f) & 1) == 0)))) {
      if (bVar1 != 0x25) break;
      do {
        if ((*pbVar3 == 0xd) || (*pbVar3 == 10)) break;
        pbVar3 = pbVar3 + 1;
      } while (pbVar3 < pbVar2);
    }
  }
  *param_1 = pbVar3;
  FUN_1e5dcfbe6f0(param_1,pbVar2,param_2,param_3,param_4);
  return;
}

