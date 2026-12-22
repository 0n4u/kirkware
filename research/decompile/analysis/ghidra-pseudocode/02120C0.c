/* Ghidra decompilation of payload RVA 0x2120C0.
   Recorded boundary 238 bytes; Ghidra body 238 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_002120c0(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  
  bVar5 = *param_1;
  while (bVar5 != 0) {
    if (bVar5 == 0x25) {
      if (param_1[1] != 0x25) break;
      param_1 = param_1 + 1;
    }
    pbVar4 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar5 = *pbVar4;
  }
  if (*param_1 == 0x25) {
    bVar5 = param_1[1];
    while ((pbVar4 = param_1 + 1, '/' < (char)bVar5 && (bVar5 < 0x3a))) {
      bVar5 = param_1[2];
      param_1 = pbVar4;
    }
    iVar1 = 0x7fffffff;
    if (*pbVar4 == 0x2e) {
      bVar5 = param_1[2];
      pbVar2 = param_1 + 2;
      iVar3 = 0;
      bVar6 = bVar5 == 0x2d;
      if (bVar6) {
        bVar5 = param_1[3];
        pbVar2 = param_1 + 3;
      }
      pbVar4 = pbVar2 + 1;
      if (bVar5 != 0x2b) {
        pbVar4 = pbVar2;
      }
      bVar5 = *pbVar4;
      while (('/' < (char)bVar5 && (bVar5 < 0x3a))) {
        pbVar4 = pbVar4 + 1;
        iVar3 = (uint)bVar5 + (iVar3 * 5 + -0x18) * 2;
        bVar5 = *pbVar4;
      }
      iVar1 = -iVar3;
      if (!bVar6) {
        iVar1 = iVar3;
      }
      if ((iVar1 < 0) || (99 < iVar1)) {
        iVar1 = 3;
      }
    }
    bVar5 = *pbVar4;
    if ((bVar5 == 0x65) || (bVar5 == 0x45)) {
      iVar1 = -1;
    }
    if (((bVar5 + 0xb9 & 0xdf) == 0) && (iVar1 == 0x7fffffff)) {
      iVar1 = -1;
    }
    if (iVar1 == 0x7fffffff) {
      iVar1 = 3;
    }
    return iVar1;
  }
  return 3;
}

