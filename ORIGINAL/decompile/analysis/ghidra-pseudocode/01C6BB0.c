/* Ghidra decompilation of payload RVA 0x1C6BB0.
   Recorded boundary 574 bytes; Ghidra body 574 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_001c6bb0(undefined2 *param_1,int param_2,byte *param_3,byte *param_4,
                      undefined8 *param_5)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  undefined3 uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  undefined2 *puVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  
  uVar14 = 0;
  puVar11 = param_1;
  if (param_1 < param_1 + (longlong)param_2 + -1) {
    do {
      if (((param_4 != (byte *)0x0) && (param_4 <= param_3)) || (bVar12 = *param_3, bVar12 == 0))
      break;
      cVar2 = *(char *)((ulonglong)(bVar12 >> 3) + 0x66f620);
      iVar15 = CONCAT31((int3)(uVar14 >> 8),cVar2 == '\0') + (int)cVar2;
      pbVar8 = param_4;
      if (param_4 == (byte *)0x0) {
        pbVar8 = param_3 + iVar15;
      }
      if (param_3 < pbVar8) {
        uVar14 = (uint)bVar12;
      }
      if (param_3 + 1 < pbVar8) {
        bVar12 = param_3[1];
      }
      else {
        bVar12 = 0;
      }
      if (param_3 + 2 < pbVar8) {
        bVar9 = param_3[2];
      }
      else {
        bVar9 = 0;
      }
      if (param_3 + 3 < pbVar8) {
        bVar6 = param_3[3];
      }
      else {
        bVar6 = 0;
      }
      lVar1 = (longlong)cVar2 * 4;
      uVar13 = ((((*(uint *)(lVar1 + 0x66f658) & uVar14 & 0xff) << 6 | bVar12 & 0x3f) << 6 |
                bVar9 & 0x3f) << 6 | bVar6 & 0x3f) >>
               ((byte)*(undefined4 *)(lVar1 + 0x66f608) & 0x1f);
      uVar10 = 0;
      if ((uVar13 & 0xfffff800) == 0xd800) {
        uVar10 = 0x80;
      }
      uVar5 = 0;
      if (0xffff < uVar13) {
        uVar5 = 0x100;
      }
      bVar3 = (byte)*(undefined4 *)(lVar1 + 0x66f640) & 0x1f;
      iVar7 = iVar15;
      if ((int)((((bVar9 & 0xc0 | (uint)(bVar6 >> 2)) >> 2 | bVar12 & 0xc0) >> 2 |
                 -(uint)(uVar13 < *(uint *)(lVar1 + 0x66f5f0)) & 0x40 | uVar10 | uVar5) ^ 0x2a) >>
          bVar3 != 0) {
        uVar13 = 0xfffd;
        uVar4 = (undefined3)((uint)(0 >> bVar3) >> 8);
        iVar7 = CONCAT31(uVar4,bVar12 != 0) + CONCAT31(uVar4,bVar9 != 0) +
                CONCAT31(uVar4,bVar6 != 0) + CONCAT31(uVar4,(uVar14 & 0xff) != 0);
        if (iVar15 < iVar7) {
          iVar7 = iVar15;
        }
      }
      uVar14 = 0 >> bVar3;
      *puVar11 = (short)uVar13;
      param_3 = param_3 + iVar7;
      puVar11 = puVar11 + 1;
    } while (puVar11 < param_1 + (longlong)param_2 + -1);
  }
  *puVar11 = (short)uVar14;
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = param_3;
  }
  return (longlong)puVar11 - (longlong)param_1 >> 1 & 0xffffffff;
}

