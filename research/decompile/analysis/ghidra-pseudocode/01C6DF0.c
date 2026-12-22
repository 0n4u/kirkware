/* Ghidra decompilation of payload RVA 0x1C6DF0.
   Recorded boundary 477 bytes; Ghidra body 477 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_001c6df0(byte *param_1,byte *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  
  iVar8 = 0;
  for (; ((param_2 == (byte *)0x0 || (param_1 < param_2)) && (bVar13 = *param_1, bVar13 != 0));
      param_1 = param_1 + iVar5) {
    cVar2 = *(char *)((ulonglong)(bVar13 >> 3) + 0x66f620);
    iVar7 = (uint)(cVar2 == '\0') + (int)cVar2;
    pbVar6 = param_2;
    if (param_2 == (byte *)0x0) {
      pbVar6 = param_1 + iVar7;
    }
    uVar11 = 0;
    if (param_1 < pbVar6) {
      uVar11 = (uint)bVar13;
    }
    if (param_1 + 1 < pbVar6) {
      bVar13 = param_1[1];
    }
    else {
      bVar13 = 0;
    }
    if (param_1 + 2 < pbVar6) {
      uVar9 = (uint)param_1[2];
    }
    else {
      uVar9 = 0;
    }
    if (param_1 + 3 < pbVar6) {
      bVar4 = param_1[3];
    }
    else {
      bVar4 = 0;
    }
    lVar1 = (longlong)cVar2 * 4;
    uVar12 = ((((*(uint *)(lVar1 + 0x66f658) & uVar11) << 6 | bVar13 & 0x3f) << 6 | uVar9 & 0x3f) <<
              6 | bVar4 & 0x3f) >> ((byte)*(undefined4 *)(lVar1 + 0x66f608) & 0x1f);
    uVar10 = 0;
    if ((uVar12 & 0xfffff800) == 0xd800) {
      uVar10 = 0x80;
    }
    uVar3 = 0;
    if (0xffff < uVar12) {
      uVar3 = 0x100;
    }
    iVar5 = iVar7;
    if (((int)((((uVar9 & 0xc0 | (uint)(bVar4 >> 2)) >> 2 | bVar13 & 0xc0) >> 2 |
                -(uint)(uVar12 < *(uint *)(lVar1 + 0x66f5f0)) & 0x40 | uVar10 | uVar3) ^ 0x2a) >>
         ((byte)*(undefined4 *)(lVar1 + 0x66f640) & 0x1f) != 0) &&
       (iVar5 = (uint)(bVar13 != 0) + (uint)(uVar9 != 0) + (uint)(bVar4 != 0) + (uint)(uVar11 != 0),
       iVar7 < iVar5)) {
      iVar5 = iVar7;
    }
    iVar8 = iVar8 + 1;
  }
  return iVar8;
}

