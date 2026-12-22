/* Ghidra decompilation of payload RVA 0x321E20.
   Recorded boundary 300 bytes; Ghidra body 300 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_00321e20(undefined8 param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  longlong lVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  pbVar3 = (byte *)(*_DAT_0058f610)();
  if ((((pbVar3 == (byte *)0x0) || (*(short *)pbVar3 != 0x5a4d)) ||
      (*(int *)(pbVar3 + *(int *)(pbVar3 + 0x3c)) != 0x4550)) ||
     (pbVar6 = pbVar3 + *(uint *)(pbVar3 + (longlong)*(int *)(pbVar3 + 0x3c) + 0x50),
     pbVar6 <= pbVar3)) {
    return (byte *)0x0;
  }
  bVar1 = *param_2;
  pbVar8 = pbVar3;
  pbVar7 = param_2;
  do {
    if (bVar1 == 0) {
      return pbVar8;
    }
    while (bVar1 != 0x20) {
      if (bVar1 == 0x3f) {
LAB_00321f00:
        lVar4 = 2;
        pbVar3 = pbVar3 + 1;
        goto LAB_00321f08;
      }
      bVar1 = *pbVar7;
      if ((byte)((bVar1 & 0xdf) + 0xbf) < 6) {
        iVar2 = ((int)(char)bVar1 & 0xffffffdfU) - 0x37;
      }
      else if ((byte)(bVar1 - 0x30) < 10) {
        iVar2 = (int)(char)bVar1 - 0x30;
      }
      else {
        iVar2 = 0;
      }
      bVar1 = pbVar7[1];
      if ((byte)((bVar1 & 0xdf) + 0xbf) < 6) {
        uVar5 = ((int)(char)bVar1 & 0xffffffdfU) - 0x37;
      }
      else if ((byte)(bVar1 - 0x30) < 10) {
        uVar5 = (int)(char)bVar1 - 0x30;
      }
      else {
        uVar5 = 0;
      }
      if ((uint)*pbVar3 == (iVar2 << 4 | uVar5)) goto LAB_00321f00;
      pbVar3 = pbVar8 + 1;
      pbVar7 = param_2;
      bVar1 = *param_2;
      pbVar8 = pbVar3;
      if (pbVar6 <= pbVar3) {
        return (byte *)0x0;
      }
    }
    lVar4 = 1;
LAB_00321f08:
    pbVar7 = pbVar7 + lVar4;
    bVar1 = *pbVar7;
  } while( true );
}

