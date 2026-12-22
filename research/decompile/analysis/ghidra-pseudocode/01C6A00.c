/* Ghidra decompilation of payload RVA 0x1C6A00.
   Recorded boundary 428 bytes; Ghidra body 428 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


int FUN_001c6a00(uint *param_1,byte *param_2,byte *param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  
  uVar6 = 0;
  cVar2 = *(char *)((ulonglong)(*param_2 >> 3) + 0x66f620);
  iVar11 = (uint)(cVar2 == '\0') + (int)cVar2;
  if (param_3 == (byte *)0x0) {
    param_3 = param_2 + iVar11;
  }
  uVar4 = (uint)*param_2;
  if (param_3 <= param_2) {
    uVar4 = uVar6;
  }
  if (param_2 + 1 < param_3) {
    bVar7 = param_2[1];
  }
  else {
    bVar7 = 0;
  }
  if (param_2 + 2 < param_3) {
    bVar9 = param_2[2];
  }
  else {
    bVar9 = 0;
  }
  if (param_2 + 3 < param_3) {
    bVar8 = param_2[3];
  }
  else {
    bVar8 = 0;
  }
  lVar1 = (longlong)cVar2 * 4;
  uVar10 = ((((*(uint *)(lVar1 + 0x66f658) & uVar4) << 6 | bVar7 & 0x3f) << 6 | bVar9 & 0x3f) << 6 |
           bVar8 & 0x3f) >> ((byte)*(undefined4 *)(lVar1 + 0x66f608) & 0x1f);
  *param_1 = uVar10;
  uVar5 = uVar6;
  if ((uVar10 & 0xfffff800) == 0xd800) {
    uVar5 = 0x80;
  }
  if (0xffff < uVar10) {
    uVar6 = 0x100;
  }
  iVar3 = iVar11;
  if ((int)((((bVar9 & 0xc0 | (uint)(bVar8 >> 2)) >> 2 | bVar7 & 0xc0) >> 2 |
             -(uint)(uVar10 < *(uint *)(lVar1 + 0x66f5f0)) & 0x40 | uVar5 | uVar6) ^ 0x2a) >>
      ((byte)*(undefined4 *)(lVar1 + 0x66f640) & 0x1f) != 0) {
    *param_1 = 0xfffd;
    iVar3 = (uint)(bVar8 != 0) + (uint)(bVar9 != 0) + (uint)(bVar7 != 0) + (uint)(uVar4 != 0);
    if (iVar11 < iVar3) {
      iVar3 = iVar11;
    }
  }
  return iVar3;
}

