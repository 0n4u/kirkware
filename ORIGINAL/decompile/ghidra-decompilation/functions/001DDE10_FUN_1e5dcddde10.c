/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddde10
 * RVA: 0x1DDE10
 * Ghidra symbol: FUN_1e5dcddde10
 * Signature: undefined FUN_1e5dcddde10(void)
 */

void FUN_1e5dcddde10(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = 0xffffffff;
  bVar1 = *param_3;
  pbVar2 = param_3;
  while (bVar1 != 0) {
    pbVar4 = pbVar2 + 1;
    if (((bVar1 == 0x23) && (*pbVar4 == 0x23)) && (pbVar2[2] == 0x23)) {
      uVar5 = 0xffffffff;
    }
    uVar5 = uVar5 >> 8 ^
            *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar5 & 0xff) ^ (ulonglong)bVar1) * 4);
    pbVar2 = pbVar4;
    bVar1 = *pbVar4;
  }
  uVar5 = ~uVar5;
  puVar3 = (uint *)FUN_1e5dcdddd40(uVar5);
  if (puVar3 != (uint *)0x0) {
    puVar3[0] = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = uVar5;
    *(undefined1 *)((longlong)puVar3 + 0xd) = 1;
    return;
  }
  puVar3 = (uint *)FUN_1e5dcdddc50(param_3);
  *puVar3 = uVar5;
  *(undefined1 *)((longlong)puVar3 + 0xd) = 1;
  return;
}

