/* Ghidra decompilation of payload RVA 0x79F90.
   Recorded boundary 432 bytes; Ghidra body 432 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00079f90(undefined1 (*param_1) [32],undefined1 (*param_2) [32],ulonglong param_3)

{
  ushort uVar1;
  undefined1 auVar2 [32];
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined8 uVar8;
  undefined1 (*pauVar9) [32];
  undefined1 (*pauVar10) [32];
  ulonglong uVar11;
  undefined1 auVar12 [16];
  
  uVar3 = 0;
  pauVar9 = param_1;
  pauVar10 = param_2;
  uVar4 = uVar3;
  if ((_DAT_00b6bc08 != 0) && (0xf < param_3)) {
    uVar11 = 0x10;
    do {
      auVar2 = vpcmpeqw_avx2(*pauVar9,*pauVar10);
      uVar5 = (uint)(SUB321(auVar2 >> 7,0) & 1) | (uint)(SUB321(auVar2 >> 0xf,0) & 1) << 1 |
              (uint)(SUB321(auVar2 >> 0x17,0) & 1) << 2 | (uint)(SUB321(auVar2 >> 0x1f,0) & 1) << 3
              | (uint)(SUB321(auVar2 >> 0x27,0) & 1) << 4 |
              (uint)(SUB321(auVar2 >> 0x2f,0) & 1) << 5 | (uint)(SUB321(auVar2 >> 0x37,0) & 1) << 6
              | (uint)(SUB321(auVar2 >> 0x3f,0) & 1) << 7 |
              (uint)(SUB321(auVar2 >> 0x47,0) & 1) << 8 | (uint)(SUB321(auVar2 >> 0x4f,0) & 1) << 9
              | (uint)(SUB321(auVar2 >> 0x57,0) & 1) << 10 |
              (uint)(SUB321(auVar2 >> 0x5f,0) & 1) << 0xb |
              (uint)(SUB321(auVar2 >> 0x67,0) & 1) << 0xc |
              (uint)(SUB321(auVar2 >> 0x6f,0) & 1) << 0xd |
              (uint)(SUB321(auVar2 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar2 >> 0x7f,0) << 0xf |
              (uint)(SUB321(auVar2 >> 0x87,0) & 1) << 0x10 |
              (uint)(SUB321(auVar2 >> 0x8f,0) & 1) << 0x11 |
              (uint)(SUB321(auVar2 >> 0x97,0) & 1) << 0x12 |
              (uint)(SUB321(auVar2 >> 0x9f,0) & 1) << 0x13 |
              (uint)(SUB321(auVar2 >> 0xa7,0) & 1) << 0x14 |
              (uint)(SUB321(auVar2 >> 0xaf,0) & 1) << 0x15 |
              (uint)(SUB321(auVar2 >> 0xb7,0) & 1) << 0x16 | (uint)SUB321(auVar2 >> 0xbf,0) << 0x17
              | (uint)(SUB321(auVar2 >> 199,0) & 1) << 0x18 |
              (uint)(SUB321(auVar2 >> 0xcf,0) & 1) << 0x19 |
              (uint)(SUB321(auVar2 >> 0xd7,0) & 1) << 0x1a |
              (uint)(SUB321(auVar2 >> 0xdf,0) & 1) << 0x1b |
              (uint)(SUB321(auVar2 >> 0xe7,0) & 1) << 0x1c |
              (uint)(SUB321(auVar2 >> 0xef,0) & 1) << 0x1d |
              (uint)(SUB321(auVar2 >> 0xf7,0) & 1) << 0x1e | (uint)(byte)(auVar2[0x1f] >> 7) << 0x1f
      ;
      if (uVar5 != 0xffffffff) {
        uVar5 = ~uVar5;
        uVar6 = 0;
        if (uVar5 != 0) {
          for (; (uVar5 >> uVar6 & 1) == 0; uVar6 = uVar6 + 1) {
          }
        }
        uVar8 = 1;
        if (*(ushort *)(*param_1 + ((uVar6 >> 1) + uVar3) * 2) <
            *(ushort *)(*param_2 + (uVar3 + (uVar6 >> 1)) * 2)) {
          uVar8 = 0xffffffff;
        }
        return uVar8;
      }
      uVar3 = uVar3 + 0x10;
      uVar11 = uVar11 + 0x10;
      pauVar9 = pauVar9 + 1;
      pauVar10 = pauVar10 + 1;
      uVar4 = uVar3;
    } while (uVar11 <= param_3);
  }
  while (uVar4 + 8 <= param_3) {
    auVar12._0_2_ = -(ushort)(*(short *)*pauVar10 == *(short *)*pauVar9);
    auVar12._2_2_ = -(ushort)(*(short *)(*pauVar10 + 2) == *(short *)(*pauVar9 + 2));
    auVar12._4_2_ = -(ushort)(*(short *)(*pauVar10 + 4) == *(short *)(*pauVar9 + 4));
    auVar12._6_2_ = -(ushort)(*(short *)(*pauVar10 + 6) == *(short *)(*pauVar9 + 6));
    auVar12._8_2_ = -(ushort)(*(short *)(*pauVar10 + 8) == *(short *)(*pauVar9 + 8));
    auVar12._10_2_ = -(ushort)(*(short *)(*pauVar10 + 10) == *(short *)(*pauVar9 + 10));
    auVar12._12_2_ = -(ushort)(*(short *)(*pauVar10 + 0xc) == *(short *)(*pauVar9 + 0xc));
    auVar12._14_2_ = -(ushort)(*(short *)(*pauVar10 + 0xe) == *(short *)(*pauVar9 + 0xe));
    uVar1 = (ushort)(SUB161(auVar12 >> 7,0) & 1) | (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
            (ushort)((byte)(auVar12._14_2_ >> 7) & 1) << 0xe | auVar12._14_2_ & 0x8000;
    if (uVar1 != 0xffff) {
      uVar6 = ~(uint)uVar1;
      uVar5 = 0;
      if (uVar6 != 0) {
        for (; (uVar6 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      uVar8 = 1;
      if (*(ushort *)(*param_1 + ((uVar5 >> 1) + uVar3) * 2) <
          *(ushort *)(*param_2 + (uVar3 + (uVar5 >> 1)) * 2)) {
        uVar8 = 0xffffffff;
      }
      return uVar8;
    }
    uVar3 = uVar3 + 8;
    pauVar9 = (undefined1 (*) [32])(*pauVar9 + 0x10);
    pauVar10 = (undefined1 (*) [32])(*pauVar10 + 0x10);
    uVar4 = uVar4 + 8;
  }
  uVar4 = uVar3;
  if (uVar3 + 4 <= param_3) {
    uVar4 = uVar3 + 4;
    if (*(ulonglong *)*pauVar9 != *(ulonglong *)*pauVar10) {
      uVar11 = *(ulonglong *)*pauVar10 ^ *(ulonglong *)*pauVar9;
      uVar4 = 0;
      if (uVar11 != 0) {
        for (; (uVar11 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      uVar8 = 1;
      if (*(ushort *)(*param_1 + ((uVar4 >> 4) + uVar3) * 2) <
          *(ushort *)(*param_2 + (uVar3 + (uVar4 >> 4)) * 2)) {
        uVar8 = 0xffffffff;
      }
      return uVar8;
    }
  }
  if (uVar4 < param_3) {
    puVar7 = (ushort *)(*param_2 + uVar4 * 2);
    do {
      uVar1 = *(ushort *)(((longlong)param_1 - (longlong)param_2) + (longlong)puVar7);
      if (uVar1 != *puVar7) {
        uVar8 = 1;
        if (uVar1 < *puVar7) {
          uVar8 = 0xffffffff;
        }
        return uVar8;
      }
      uVar4 = uVar4 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar4 < param_3);
  }
  return 0;
}

